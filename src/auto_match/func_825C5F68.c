typedef struct Matrix_825C5F68 {
    float m[16];
} Matrix_825C5F68;

typedef struct View_825C5F68 {
    Matrix_825C5F68 view;       /* 0x00 */
    Matrix_825C5F68 projection; /* 0x40 */
    Matrix_825C5F68 extra;      /* 0x80 */
} View_825C5F68;

typedef struct ViewSlot_825C5F68 {
    Matrix_825C5F68 view;       /* 0x00 */
    Matrix_825C5F68 projection; /* 0x40 */
    char pad80[0x20];
    int active;                 /* 0xa0 */
    char padA4[0xc];
} ViewSlot_825C5F68;

typedef struct Node_825C5F68 {
    void *item;                    /* 0x00 */
    struct Node_825C5F68 *next;    /* 0x04 */
} Node_825C5F68;

typedef struct Owner_825C5F68 {
    char pad[8];
    Node_825C5F68 *items; /* 0x08 */
} Owner_825C5F68;

extern ViewSlot_825C5F68 lbl_83296BE0[];
extern View_825C5F68 lbl_83296890;

extern int fn_82560690(int index);
extern unsigned char fn_826190C8(void *item, Matrix_825C5F68 *projection, Matrix_825C5F68 *view);

int fn_825C5F68(Owner_825C5F68 *self, int slot)
{
    Matrix_825C5F68 *projection;
    Matrix_825C5F68 *view;
    Node_825C5F68 *node;
    int result;

    if (fn_82560690(0) > 1)
        return 0;
    projection = lbl_83296BE0[slot].active != 0 ? &lbl_83296BE0[slot].projection : &lbl_83296890.view;
    view = lbl_83296BE0[slot].active != 0 ? &lbl_83296BE0[slot].view : &lbl_83296890.projection;
    result = 0;
    for (node = self->items; node != 0; node = node->next) {
        if (fn_826190C8(node->item, projection, view))
            result = 1;
    }
    return result;
}
