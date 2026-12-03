typedef struct Functor_826A6098 {
    int words[7];
} Functor_826A6098;

typedef struct Vec_826A6098 {
    char *data;
    unsigned int size;
} Vec_826A6098;

typedef struct Obj_826A6098 {
    char pad0[0x34];
    Vec_826A6098 items; /* 0x34 */
} Obj_826A6098;

extern Functor_826A6098 *fn_826A5E90(Functor_826A6098 *dst, const Functor_826A6098 *src);
extern int fn_826A5F00(Vec_826A6098 *items, Functor_826A6098 *pred);

int fn_826A6098(Obj_826A6098 *self, const Functor_826A6098 *pred)
{
    Functor_826A6098 copy;

    if (self->items.size != 0) {
        Vec_826A6098 items;
        items.data = self->items.data;
        items.size = self->items.size;
        return fn_826A5F00(&items, fn_826A5E90(&copy, pred));
    }
    return 1;
}
