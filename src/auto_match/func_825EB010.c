#include "xdk/vectorintrinsics.h"

typedef struct Matrix_825EB010 {
    __vector4 row[4];
} Matrix_825EB010;

typedef struct Target_825EB010 {
    char pad[0x50];
    unsigned *data;
    int count;
} Target_825EB010;

typedef struct Culler_825EB010 {
    char pad[0x40];
    __vector4 position;
    char pad50[0x450];
    void *source;
    Target_825EB010 *targets[3];
} Culler_825EB010;

typedef struct Node_825EB010 {
    void *source;
    char pad04[0x74];
    unsigned flags[2];
} Node_825EB010;

typedef struct Entry_825EB010 {
    Node_825EB010 *node;
    char pad04[0x14];
} Entry_825EB010;

typedef struct List_825EB010 {
    int pad;
    int counts[2];
    Entry_825EB010 *entries[2];
} List_825EB010;

typedef struct Task_825EB010 {
    int pad00;
    char *frame;
    List_825EB010 *list;
    int pad0c;
    int index;
    char pad14[0x1c];
    Culler_825EB010 *culler;
} Task_825EB010;

extern struct {
    char pad[0x28];
    int dirty;
} lbl_831BFA7C;

extern Matrix_825EB010 lbl_83296890[];
extern void fn_825E5678(Culler_825EB010 *, void *);
extern void fn_825E57E8(Culler_825EB010 *, void *);
extern void XMemSet(void *, int, unsigned);
extern void fn_825E5218(Culler_825EB010 *, int, const void *);
extern Matrix_825EB010 *fn_8253B050(Matrix_825EB010 *, Matrix_825EB010);
extern void fn_825E52F8(Culler_825EB010 *, const Matrix_825EB010 *, const void *, const void *);

void fn_825EB010(Task_825EB010 *self)
{
    int i;
    int count = self->list->counts[self->index];
    Matrix_825EB010 matrix, temp;
    const Matrix_825EB010 *inverse;
    for (i = 0; i < count; ++i) {
        Node_825EB010 *node = self->list->entries[self->index][i].node;
        if (node->flags[self->index] & 0x4000) {
            Culler_825EB010 *grid = self->culler;
            void *source = node->source;
            if (grid->source != source || lbl_831BFA7C.dirty) {
                fn_825E5678(grid, source);
                fn_825E57E8(grid, source);
                grid->source = source;
                lbl_831BFA7C.dirty = 0;
            }
            break;
        }
    }

    {
        Target_825EB010 **targets = self->culler->targets;
        for (i = 0; i < 3; ++i) {
            Target_825EB010 *target = targets[i];
            if (target->data)
                XMemSet(target->data, 0, target->count * sizeof(unsigned));
        }
    }
    self->culler->position = *(__vector4 *)(self->frame + self->index * 0x200 + 0x40);
    fn_825E5218(self->culler, 0, self->frame + self->index * 0x280 + 0x528);
    fn_825E5218(self->culler, 1, self->frame + self->index * 0x280 + 0x668);
    fn_825E5218(self->culler, 2, self->frame + self->index * 0x200 + 0x18c);
    if (*(int *)(self->frame + 0xca0))
        fn_825E5218(self->culler, 3, self->frame + 0xd3c);

    matrix = lbl_83296890[2];
    inverse = fn_8253B050(&temp, lbl_83296890[2]);
    {
        __vector4 row0 = inverse->row[0];
        __vector4 row1 = inverse->row[1];
        __vector4 row2 = inverse->row[2];
        __vector4 row3 = inverse->row[3];
        matrix.row[0] = row0;
        matrix.row[1] = row1;
        matrix.row[3] = row3;
        matrix.row[2] = row2;
    }
    fn_825E52F8(self->culler, &matrix, self->frame + self->index * 0x200 + 0x90,
                self->frame + self->index * 0x200 + 0x40);
}
