typedef struct Vec_825E6C70 {
    int *begin;
    int *end;
    int *cap;
    unsigned int growBy; /* 0x0c */
    int count;           /* 0x10 */
} Vec_825E6C70;

extern void *lbl_832767CC;
extern void fn_82522838(void);
extern int *fn_82522BC8(void *heap, void *p, unsigned int size);
extern int *fn_82522D98(unsigned int size);

int *fn_825E6C70(Vec_825E6C70 *self)
{
    int *slot;

    if (self->end == self->cap) {
        int *data = self->begin;
        int used = self->end - data;
        unsigned int capacity = self->growBy + used;

        if (data != 0) {
            if (lbl_832767CC == 0)
                fn_82522838();
            self->begin = fn_82522BC8(lbl_832767CC, data, capacity * sizeof(int));
        } else {
            self->begin = fn_82522D98(capacity * sizeof(int));
        }
        self->end = self->begin + used;
        self->cap = self->begin + capacity;
    }
    slot = self->end++;
    self->count++;
    return slot;
}
