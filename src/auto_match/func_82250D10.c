typedef struct Set_82250D10 {
    int count;
    int items[7];
} Set_82250D10;

typedef struct Obj_82250D10 {
    Set_82250D10 a;
    Set_82250D10 b;
    int f40;
    int f44;
    unsigned int f48;
} Obj_82250D10;

static __forceinline void InitSet(Set_82250D10 *s)
{
    int *p;

    s->count = 0;
    for (p = s->items; p != s->items + 7; p++) {
        *p = -1;
    }
}

void fn_82250D10(Obj_82250D10 *self)
{
    InitSet(&self->a);
    InitSet(&self->b);
    self->f40 = -1;
    self->f44 = -1;
    self->f48 = 0xffffffff;
}
