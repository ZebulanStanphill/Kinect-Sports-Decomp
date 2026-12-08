typedef struct Heap_82D8A2F0 {
    struct HeapVt_82D8A2F0 *vt;
} Heap_82D8A2F0;

struct HeapVt_82D8A2F0 {
    void *f0;
    void *(*alloc)(Heap_82D8A2F0 *heap, int size);
};

typedef struct Glob_82D8A2F0 {
    Heap_82D8A2F0 *pad[4];
    Heap_82D8A2F0 *heap;
} Glob_82D8A2F0;

typedef struct Part_82D8A2F0 {
    unsigned int *a;
    unsigned short b;
    unsigned short c;
} Part_82D8A2F0;

typedef struct Set_82D8A2F0 {
    Part_82D8A2F0 p0;
    Part_82D8A2F0 p1;
} Set_82D8A2F0;

typedef struct Obj_82D8A2F0 {
    char pad[0x214];
    Set_82D8A2F0 *set;
} Obj_82D8A2F0;

extern Glob_82D8A2F0 *fn_82CE5410(void);
extern void fn_83081A78(Part_82D8A2F0 *part, int grow);

static __forceinline void Init(Part_82D8A2F0 *p)
{
    p->a = 0;
    p->b = 0;
    p->c = 0x8000;
}

static __forceinline int Count(Part_82D8A2F0 *p)
{
    return p->b;
}

static __forceinline int Find(Part_82D8A2F0 *part, unsigned int x)
{
    int i;

    for (i = 0; i < part->b; i++) {
        if (part->a[i] == x)
            return i;
    }
    return -1;
}

static __forceinline void Add(Part_82D8A2F0 *part, unsigned int x)
{
    if (part->b == (part->c & 0x3FFF))
        fn_83081A78(part, 4);
    part->a[part->b] = x;
    part->b++;
}

void fn_82D8A2F0(Obj_82D8A2F0 *o, unsigned int x)
{
    Set_82D8A2F0 *s;
    int i;

    if (o->set == 0) {
        Glob_82D8A2F0 *g = fn_82CE5410();
        Set_82D8A2F0 *m = (Set_82D8A2F0 *)g->heap->vt->alloc(g->heap, 0x10);
        Set_82D8A2F0 *r;
        if (m != 0) {
            Init(&m->p0);
            Init(&m->p1);
            r = m;
        } else
            r = 0;
        o->set = r;
    }
    s = o->set;
    i = Find(&s->p0, 0);
    if (i >= 0) {
        s->p0.a[i] = x;
        return;
    }
    Add(&s->p0, x);
}
