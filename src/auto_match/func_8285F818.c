#include <string.h>

typedef struct Cell_8285F818 {
    char data[0x2c];
} Cell_8285F818;

typedef struct Node_8285F818 {
    unsigned int pad00 : 1;
    unsigned int leaf : 1;
    unsigned int pad02 : 30;
    char pad04[0x18];
    union {
        unsigned short octants[8];    /* 0x1c */
        struct {
            unsigned int *items;      /* 0x1c */
            unsigned short itemCount; /* 0x20 */
        } leaf;
    } u;
} Node_8285F818;

typedef struct Stack_8285F818 {
    Node_8285F818 *items[64];
    int top; /* 0x100 */
} Stack_8285F818;

typedef struct Query_8285F818 {
    Cell_8285F818 *cells;  /* 0x00 */
    int level;             /* 0x04 */
    int lod;               /* 0x08 */
    float distance;        /* 0x0c */
    unsigned int mode;     /* 0x10 */
    char sphere[0xc];      /* 0x14 */
    float radius;          /* 0x20 */
    char box[0xc];         /* 0x24 */
    char extent[0xc];      /* 0x30 */
    void *output;          /* 0x3c */
    void *culler;          /* 0x40 */
    int occlusion;         /* 0x44 */
    char pad48[4];
    unsigned int occluded; /* 0x4c */
    unsigned char *state;  /* 0x50 */
    int depth;             /* 0x54 */
    char pad58[4];
    unsigned int stride;   /* 0x5c */
} Query_8285F818;

extern Stack_8285F818 lbl_831573A0;
extern Query_8285F818 lbl_832115D0;

extern unsigned char **fn_82859DF0(Node_8285F818 *node, int level);
extern void fn_82859EF0(Node_8285F818 *node, int lod, float distance, void *sphere);
extern void fn_82859FD8(Node_8285F818 *node, int lod, float distance, void *box);
extern int fn_8285F548(unsigned char *state, unsigned char *occlusion, unsigned char *bounds);
extern int fn_827EB2B0(void *culler, unsigned char *state, void *sphere, float radius, unsigned char *bounds);
extern int fn_827EB518(void *culler, unsigned char *state, void *box, void *extent, unsigned char *bounds);
extern void fn_828114A8(void *output, unsigned int item);
extern void fn_8285F670(Cell_8285F818 *cell);

static __forceinline int IsOccluded_8285F818(unsigned char *state, unsigned char *bounds)
{
    return lbl_832115D0.occluded != 0 && fn_8285F548(state + 1, state + lbl_832115D0.occlusion + 1, bounds + 1) != 0;
}

void fn_8285F818(Node_8285F818 *root)
{
    Node_8285F818 *node;
    unsigned char *bounds;
    unsigned char **info;
    unsigned char *state;
    unsigned char *previous;
    int visible;
    int i;

    lbl_831573A0.items[0] = root;
    lbl_831573A0.top = 0;
    do {
        node = lbl_831573A0.items[lbl_831573A0.top--];
        info = fn_82859DF0(node, lbl_832115D0.level);
        previous = lbl_832115D0.state;
        lbl_832115D0.depth++;
        lbl_832115D0.state = previous + lbl_832115D0.stride;
        memcpy(lbl_832115D0.state, previous, lbl_832115D0.stride);
        switch (lbl_832115D0.mode) {
        case 0:
            fn_82859EF0(node, lbl_832115D0.lod, lbl_832115D0.distance, lbl_832115D0.sphere);
            break;
        case 1:
            fn_82859FD8(node, lbl_832115D0.lod, lbl_832115D0.distance, lbl_832115D0.box);
            break;
        }
        bounds = *info;
        state = lbl_832115D0.state;
        if (IsOccluded_8285F818(state, bounds)) {
            goto next;
        }
        switch (lbl_832115D0.mode) {
        case 0:
            visible = fn_827EB2B0(lbl_832115D0.culler, state, lbl_832115D0.sphere, lbl_832115D0.radius, bounds);
            if (visible == 0) {
                goto next;
            }
            break;
        case 1:
            visible = fn_827EB518(lbl_832115D0.culler, state, lbl_832115D0.box, lbl_832115D0.extent, bounds);
            if (visible == 0) {
                goto next;
            }
            break;
        default:
            visible = 2;
            break;
        }
        switch (node->leaf) {
        case 1:
            for (i = 0; i < node->u.leaf.itemCount; i++) {
                fn_828114A8(lbl_832115D0.output, node->u.leaf.items[i]);
            }
            break;
        case 0:
            if (visible == 2) {
                for (i = 0; i < 8; i++) {
                    if (node->u.octants[i] != 0) {
                        fn_8285F670(&lbl_832115D0.cells[node->u.octants[i]]);
                    }
                }
            } else if (visible == 1) {
                for (i = 0; i < 8; i++) {
                    if (node->u.octants[i] != 0) {
                        lbl_831573A0.items[++lbl_831573A0.top] =
                            (Node_8285F818 *)&lbl_832115D0.cells[node->u.octants[i]];
                    }
                }
            }
            break;
        }
    next:
        lbl_832115D0.depth--;
        lbl_832115D0.state -= lbl_832115D0.stride;
    } while (lbl_831573A0.top >= 0);
}
