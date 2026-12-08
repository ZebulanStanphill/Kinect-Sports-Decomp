typedef struct Rect_825611A8 {
    unsigned int x;
    unsigned int y;
    unsigned int width;
    unsigned int height;
} Rect_825611A8;

typedef struct View_825611A8 {
    char pad00[0x4];
    struct View_825611A8 *next; /* 0x04 */
    char pad08[0x58];
    float aspect;               /* 0x60 */
    char pad64[0x44];
    unsigned int flags;         /* 0xa8 */
    char padac[0x8];
    Rect_825611A8 rect;         /* 0xb4 */
    char padc4[0xc];
    int dirty;                  /* 0xd0 */
} View_825611A8;

typedef struct Slot_825611A8 {
    int id;
    View_825611A8 *views; /* 0x4 */
} Slot_825611A8;

typedef struct Registry_825611A8 {
    Slot_825611A8 slots[2]; /* 0x00 */
} Registry_825611A8;

typedef struct Resolution_825611A8 {
    char pad00[0x40];
    int width;      /* 0x40 */
    int height;     /* 0x44 */
    char pad48[0x4];
    int wideWidth;  /* 0x4c */
    int wideHeight; /* 0x50 */
} Resolution_825611A8;

typedef struct Screen_825611A8 {
    char pad000[0xc0];
    int width;  /* 0x0c0 */
    int height; /* 0x0c4 */
    char pad0c8[0x30];
    int changed;         /* 0x0f8 */
} Screen_825611A8;

extern Resolution_825611A8 lbl_831C1DE0;
extern Screen_825611A8 lbl_8326B370;
extern Registry_825611A8 lbl_83280B88;

extern int fn_82560690(int type);
extern int fn_82560708(void);
extern int fn_825602B8(unsigned int index);
extern void fn_825612B8(unsigned int index, int players, Rect_825611A8 *rect, float *aspect);

void fn_825611A8(void)
{
    int players = fn_82560690(0);
    int height = lbl_831C1DE0.height;
    int width = lbl_831C1DE0.width;
    unsigned int i;

    if (fn_82560708()) {
        height = lbl_831C1DE0.wideHeight;
        width = lbl_831C1DE0.wideWidth;
    }
    if (height != lbl_8326B370.height || width != lbl_8326B370.width) {
        lbl_8326B370.width = width;
        lbl_8326B370.height = height;
        lbl_8326B370.changed = 1;
    }
    for (i = 0; i < 2; i++) {
        if (fn_825602B8(i) != 0) {
            View_825611A8 *view = lbl_83280B88.slots[i].views;
            float aspect = 0.0f;

            for (; view != 0; view = view->next) {
                Rect_825611A8 *rect = &view->rect;

                fn_825612B8(i, players, rect, &aspect);
                if (view->flags & 0x200) {
                    rect->x = 0;
                    rect->y = 0;
                    rect->width = 0x500;
                    rect->height = 0x2d0;
                }
                view->aspect = aspect;
                view->dirty = 1;
            }
        }
    }
}
