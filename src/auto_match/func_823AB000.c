typedef struct Elem_823AB000 {
    char pad[0x20];
    float x;
} Elem_823AB000;

typedef struct List_823AB000 {
    Elem_823AB000 **items;
    int pad[3];
    int index;
} List_823AB000;

typedef struct Pair_823AB000 {
    List_823AB000 *a;
    List_823AB000 *b;
} Pair_823AB000;

typedef struct Arg_823AB000 {
    int pad[2];
    Pair_823AB000 **pair;
} Arg_823AB000;

typedef struct Self_823AB000 Self_823AB000;

typedef struct VT_823AB000 {
    void *s0;
    int (*f4)(Self_823AB000 *self);
    int (*f8)(Self_823AB000 *self);
    int (*fc)(Self_823AB000 *self, int a, int b);
    unsigned int (*f10)(Self_823AB000 *self);
    unsigned int (*f14)(Self_823AB000 *self);
} VT_823AB000;

struct Self_823AB000 {
    VT_823AB000 *vt;
    int pad[24];
    int flags[2];
    int state[2];
};

extern void fn_823AA990(Self_823AB000 *self, Arg_823AB000 *arg, int index, int mode);

void fn_823AB000(Self_823AB000 *self, Arg_823AB000 *arg, int index, int mode)
{
    Pair_823AB000 *pair;
    List_823AB000 *a;
    List_823AB000 *b;
    int r;
    Elem_823AB000 *ea;
    Elem_823AB000 *eb;

    pair = *arg->pair;
    a = pair->a;
    b = pair->b;
    ea = a->items[a->index];
    eb = b->items[b->index];
    r = self->vt->fc(self, (int)ea->x, (int)eb->x);
    if (r != self->vt->f4(self)) {
        self->state[self->vt->f4(self)] = self->vt->f10(self) ^ 1;
        self->flags[self->vt->f4(self)] = self->vt->f10(self) ^ 1;
    } else {
        self->state[self->vt->f8(self)] = self->vt->f14(self);
    }
    fn_823AA990(self, arg, index, mode);
}
