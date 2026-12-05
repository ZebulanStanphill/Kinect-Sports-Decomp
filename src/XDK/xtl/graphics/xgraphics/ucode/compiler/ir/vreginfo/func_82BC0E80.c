typedef struct {
    int p0;
    unsigned size;
    unsigned *data;
} Vec_82BC0E80;

typedef struct {
    char pad[0x24];
    Vec_82BC0E80 *v;
} Self_82BC0E80;

extern unsigned *fn_82BC0088(Vec_82BC0E80 *v, unsigned i);
extern void fn_82BBFFC8(Vec_82BC0E80 *v, unsigned i);

static __forceinline unsigned *At(Vec_82BC0E80 *v, unsigned i)
{
    if (i < v->size)
        return v->data + i;
    return fn_82BC0088(v, i);
}

void fn_82BC0E80(Self_82BC0E80 *self, unsigned key)
{
    unsigned i;
    for (i = 0; i < self->v->size; i++) {
        if (*At(self->v, i) == key) {
            fn_82BBFFC8(self->v, i);
            return;
        }
    }
}
