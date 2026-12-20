typedef struct Child_82FF6828 Child_82FF6828;

typedef struct {
    void *f0;
    void *f4;
    void (*release)(Child_82FF6828 *c);
} ChildVtbl_82FF6828;

struct Child_82FF6828 {
    ChildVtbl_82FF6828 *vt;
};

typedef struct {
    unsigned int key;
    Child_82FF6828 *child;
    int f8;
    int fc;
} Item_82FF6828;

typedef struct {
    Item_82FF6828 *begin;
    Item_82FF6828 *end;
} Items_82FF6828;

typedef struct {
    int f0;
    int f4;
    int f8;
    Child_82FF6828 *cur;
    Items_82FF6828 items;
} Owner_82FF6828;

typedef struct {
    unsigned int key;
    Owner_82FF6828 *owner;
} Pair_82FF6828;

typedef struct {
    Pair_82FF6828 *begin;
    Pair_82FF6828 *end;
} List_82FF6828;

typedef struct {
    int f0;
    List_82FF6828 list;
} Mgr_82FF6828;

extern void fn_8302AE48(Child_82FF6828 *c);

static __forceinline Owner_82FF6828 **findOwner(List_82FF6828 *l, unsigned int key)
{
    Pair_82FF6828 *p = l->begin;
    int found;
    while (p != l->end && p->key != key)
        p++;
    found = p != l->end;
    return found ? &p->owner : 0;
}

static __forceinline Child_82FF6828 **findChild(Items_82FF6828 *v, unsigned int key)
{
    Item_82FF6828 *p = v->begin;
    int found;
    while (p != v->end && p->key != key)
        p++;
    found = p != v->end;
    return found ? &p->child : 0;
}

static __forceinline Item_82FF6828 *findItem(Items_82FF6828 *v, unsigned int key)
{
    Item_82FF6828 *p = v->begin;
    Item_82FF6828 *e = v->end;
    if (p != e) {
        do {
            if (p->key == key)
                break;
            p++;
        } while (p != e);
    }
    return p;
}

static __forceinline void eraseKey(Items_82FF6828 *v, unsigned int key)
{
    Item_82FF6828 *p = findItem(v, key);
    Item_82FF6828 *e = v->end;
    if (p != e) {
        for (; p < e - 1; p++)
            *p = p[1];
        v->end--;
    }
}

int fn_82FF6828(Mgr_82FF6828 *m)
{
    Pair_82FF6828 *pr;
    for (pr = m->list.begin; pr != m->list.end; pr++) {
        Owner_82FF6828 *o = pr->owner;
        int i;
        for (i = (int)(o->items.end - o->items.begin); --i >= 0;) {
            unsigned int pk = pr->key;
            unsigned int key = o->items.begin[i].key;
            Owner_82FF6828 *own = *findOwner(&m->list, pk);
            Child_82FF6828 **cp = findChild(&own->items, key);
            if (cp != 0) {
                Child_82FF6828 *c = *cp;
                if (own->cur == c)
                    own->cur = 0;
                fn_8302AE48(c);
                c->vt->release(c);
                eraseKey(&own->items, key);
            }
        }
    }
    return 1;
}
