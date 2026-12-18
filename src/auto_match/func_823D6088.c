extern void fn_822509A0(void *it);
extern void fn_82359C18(void *p);
extern void fn_823D5BA8(void *p);

typedef struct Entry_823D6088 {
    char obj[0x10];
    int f;
    int pad;
} Entry_823D6088;

typedef struct Pair_823D6088 {
    Entry_823D6088 a;
    Entry_823D6088 b;
} Pair_823D6088;
struct Node_823D6088;

typedef struct Node_823D6088 {
    struct Node_823D6088 *next;
    struct Node_823D6088 *prev;
    char pad[0x10];
    Pair_823D6088 p;
} Node_823D6088;

typedef struct List_823D6088 {
    void *f0;
    struct Node_823D6088 *head;
} List_823D6088;

typedef struct Obj_823D6088 {
    char pre[0x80];
    List_823D6088 l;
    char pad[8];
    Pair_823D6088 pairs[13];
} Obj_823D6088;

typedef struct Iter_823D6088 {
    Node_823D6088 *n;
} Iter_823D6088;

static __inline void Reset(Entry_823D6088 *e)
{
    fn_82359C18(e);
    e->f = 0;
}

static __inline void Clear(Pair_823D6088 *p)
{
    Reset(&p->a);
    Reset(&p->b);
}

void fn_823D6088(Obj_823D6088 *o)
{
    Iter_823D6088 it;
    List_823D6088 *l;
    Node_823D6088 *n;
    fn_823D5BA8(o);
    fn_823D5BA8((char *)o + 0x10);
    fn_823D5BA8((char *)o + 0x20);
    fn_823D5BA8((char *)o + 0x30);
    fn_823D5BA8((char *)o + 0x40);
    fn_823D5BA8((char *)o + 0x50);
    fn_823D5BA8((char *)o + 0x60);
    fn_823D5BA8((char *)o + 0x70);
    l = &o->l;
    n = l->head->next;
    it.n = n;
    while (n != l->head) {
        Clear(&n->p);
        fn_822509A0(&it);
        n = it.n;
    }
    Clear(&o->pairs[0]);
    Clear(&o->pairs[1]);
    Clear(&o->pairs[2]);
    Clear(&o->pairs[3]);
    Clear(&o->pairs[4]);
    Clear(&o->pairs[5]);
    Clear(&o->pairs[6]);
    Clear(&o->pairs[7]);
    Clear(&o->pairs[8]);
    Clear(&o->pairs[9]);
    Clear(&o->pairs[10]);
    Clear(&o->pairs[11]);
    Clear(&o->pairs[12]);
}
