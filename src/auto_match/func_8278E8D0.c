typedef struct Item_8278E8D0 {
    int pad0;
    int refs;
} Item_8278E8D0;

typedef struct Entry_8278E8D0 {
    Item_8278E8D0 *value;
    int a;
    int b;
} Entry_8278E8D0;

typedef struct Table_8278E8D0 {
    unsigned count;
    int pad[3];
    Entry_8278E8D0 e[1];
} Table_8278E8D0;

typedef struct Self_8278E8D0 {
    char pad[0xc];
    Table_8278E8D0 *tab;
    char pad2[4];
    unsigned cap;
    char pad3[4];
    unsigned heap;
} Self_8278E8D0;

extern void *fn_8267B890(unsigned, int, int);
extern int fn_8278CCD8(Table_8278E8D0 **, void *);
extern Item_8278E8D0 *fn_8278BFA8(void *, void *);
extern int fn_8278E3E8(Table_8278E8D0 **, Table_8278E8D0 **, void *);
extern int fn_8278E638(void *, int);

static __forceinline void AddRef_8278E8D0(Item_8278E8D0 *p)
{
    p->refs++;
}

Item_8278E8D0 *fn_8278E8D0(Self_8278E8D0 *self, void *name)
{
    int idx;
    Item_8278E8D0 **ent;
    unsigned n;
    void *m;
    Item_8278E8D0 *r;
    void *key;
    Table_8278E8D0 **tp;
    unsigned heap;

    tp = &self->tab;
    key = name;
    idx = fn_8278CCD8(tp, &key);
    if (idx >= 0)
        ent = &(*tp)->e[idx].value;
    else
        ent = 0;
    if (ent != 0) {
        AddRef_8278E8D0(*ent);
        return *ent;
    }
    n = (unsigned)*tp;
    if (n != 0)
        n = *(unsigned *)n;
    if (n >= self->cap)
        fn_8278E638(self, 0);
    heap = self->heap;
    m = fn_8267B890(heap, 0x18, 0);
    r = m ? fn_8278BFA8(m, name) : 0;
    key = r;
    fn_8278E3E8(tp, tp, &key);
    return r;
}
