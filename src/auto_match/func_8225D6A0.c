extern void *memmove(void *, const void *, unsigned);
extern unsigned char fn_828EA608(void *item);
extern int fn_823AB478(void *item);

typedef struct Item_8225D6A0 {
    char pad[0xd8];
    unsigned char active;
} Item_8225D6A0;

typedef struct Vec_8225D6A0 {
    Item_8225D6A0 **first;
    Item_8225D6A0 **last;
} Vec_8225D6A0;

typedef struct Obj_8225D6A0 {
    char pad0[0x10];
    Vec_8225D6A0 items;     /* 0x10 */
    char pad18[0x18];
    int count;              /* 0x30 */
    char pad34[0x30];
    int busy;               /* 0x64 */
} Obj_8225D6A0;

extern void fn_8225D388(Obj_8225D6A0 *self, int id);

static __forceinline void Clear(Vec_8225D6A0 *v)
{
    Item_8225D6A0 **f = v->first;
    if (f != v->last) {
        Item_8225D6A0 **l = v->last;
        unsigned n = (v->last - l) * 4;
        memmove(f, l, n);
        v->last = f + (n >> 2);
    }
}

void fn_8225D6A0(Obj_8225D6A0 *self, int flush)
{
    Item_8225D6A0 **it;
    Vec_8225D6A0 *v;
    Item_8225D6A0 **f;

    if (self->busy == 0) {
        self->busy = 1;
        if (flush != 0) {
            for (it = self->items.first; it != self->items.last; it++) {
                Item_8225D6A0 *item = *it;
                if (item->active != 0 && fn_828EA608(item)) {
                    fn_8225D388(self, fn_823AB478(item));
                }
            }
        }
        self->count = 0;
        Clear(&self->items);
        self->busy = 0;
    }
}
