typedef struct Functor_826A5570 {
    int words[7];
} Functor_826A5570;

typedef struct Vec_826A5570 {
    char *data;
    unsigned int size;
} Vec_826A5570;

typedef struct Obj_826A5570 {
    char pad0[0x34];
    Vec_826A5570 items; /* 0x34 */
} Obj_826A5570;

extern Functor_826A5570 *fn_826A3E68(Functor_826A5570 *dst, const Functor_826A5570 *src);
extern int fn_826A5280(Vec_826A5570 *items, Functor_826A5570 *pred);

int fn_826A5570(Obj_826A5570 *self, const Functor_826A5570 *pred)
{
    Functor_826A5570 copy;

    if (self->items.size != 0) {
        Vec_826A5570 items;
        items.data = self->items.data;
        items.size = self->items.size;
        return fn_826A5280(&items, fn_826A3E68(&copy, pred));
    }
    return 1;
}
