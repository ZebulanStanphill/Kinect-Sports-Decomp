typedef struct Node_825C46F8 {
    unsigned char *flags;
    int pad4;
    struct Node_825C46F8 *next;
} Node_825C46F8;

typedef struct Owner_825C46F8 {
    char pad0[0x828];
    float threshold;
    char pad82c[0xb90 - 0x82c];
    Node_825C46F8 *head;
} Owner_825C46F8;

extern void fn_825FAA80(unsigned char *obj, float threshold, int index);
extern void fn_82631C78(unsigned int a, int b, int c, int d);
extern unsigned int lbl_8320A898;

/* First node whose flag byte at `index` is set, or 0. */
static __forceinline Node_825C46F8 *FindFlagged_825C46F8(Node_825C46F8 *n, int index)
{
    while (n != 0 && (n->flags == 0 || n->flags[index] == 0)) {
        n = n->next;
    }
    return n;
}

void fn_825C46F8(Owner_825C46F8 *self, int index)
{
    float threshold = self->threshold;
    Node_825C46F8 *n;
    if (FindFlagged_825C46F8(self->head, index) != 0) {
        n = self->head;
        fn_82631C78(lbl_8320A898, 0, 0x40, 0x40);
        for (; n != 0; n = n->next) {
            if (threshold <= *(float *)(n->flags + 0x14)) {
                fn_825FAA80(n->flags, threshold, index);
            }
        }
        fn_82631C78(lbl_8320A898, 0, 0x20, 0x60);
    }
}
