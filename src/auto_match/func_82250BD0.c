typedef struct List_82250BD0 {
    int count;
    int items[7];
} List_82250BD0;

typedef struct Pair_82250BD0 {
    int id;
    int value;
} Pair_82250BD0;

typedef struct State_82250BD0 {
    unsigned int a;
    int b;
    int mode;
    unsigned char flag;
    Pair_82250BD0 p0;
    Pair_82250BD0 p1;
    List_82250BD0 list0;
    List_82250BD0 list1;
} State_82250BD0;

static __forceinline void InitList(List_82250BD0 *l)
{
    int *p = l->items;
    int *e = l->items + 7;
    l->count = 0;
    while (p != e) {
        *p = -1;
        p++;
    }
}

void fn_82250BD0(State_82250BD0 *self)
{
    self->flag = 0;
    self->p0.id = -1;
    self->p0.value = 1;
    { int *pMode = &self->mode; *pMode = 2; }
    self->a = 0xffffffff;
    { int *pValue = &self->p1.value; *pValue = 1; }
    self->b = -1;
    { int *pId = &self->p1.id; *pId = -1; }
    InitList(&self->list0);
    InitList(&self->list1);
}
