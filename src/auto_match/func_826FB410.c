typedef struct RC_826FB410 {
    int vt;
    int refCount;
} RC_826FB410;

typedef struct Entry_826FB410 {
    int next;
    unsigned int hash;
    RC_826FB410 *value;
} Entry_826FB410;

typedef struct Table_826FB410 {
    int entryCount;
    unsigned int sizeMask;
    Entry_826FB410 e[1];
} Table_826FB410;

typedef struct Hash_826FB410 {
    Table_826FB410 *table;
} Hash_826FB410;

extern void fn_8267C498(RC_826FB410 *p);

static __forceinline void release_826FB410(RC_826FB410 **pv)
{
    if (*pv != 0)
        fn_8267C498(*pv);
}

void fn_826FB410(Hash_826FB410 *self, RC_826FB410 **key)
{
    Table_826FB410 *t;
    Entry_826FB410 *e;
    unsigned int h;
    int index;
    int naturalIndex;
    int prevIndex;

    if (self->table == 0)
        return;
    {
        RC_826FB410 *k = *key;
        RC_826FB410 *copy;
        const unsigned char *data;
        unsigned int size;
        if (k != 0)
            k->refCount++;
        copy = k;
        h = 0x1505;
        data = (const unsigned char *)&copy;
        size = 4;
        while (size > 0) {
            size--;
            h = h * 65599 + data[size];
        }
        if (k != 0)
            fn_8267C498(k);
    }
    t = self->table;
    index = h & t->sizeMask;
    e = &t->e[index];
    if (e->next == -2 || e->hash != (unsigned int)index)
        return;

    naturalIndex = index;
    prevIndex = -1;
    while (e->hash != (unsigned int)naturalIndex || e->value != *key) {
        prevIndex = index;
        index = e->next;
        if (index == -1)
            return;
        e = &t->e[index];
    }

    if (naturalIndex == index) {
        if (e->next != -1) {
            Entry_826FB410 *en = &t->e[e->next];
            RC_826FB410 *v;
            release_826FB410(&e->value);
            e->next = -2;
            e->next = en->next;
            e->hash = en->hash;
            v = en->value;
            if (v != 0)
                v->refCount++;
            e->value = en->value;
            e = en;
        }
    } else {
        t->e[prevIndex].next = e->next;
    }
    if (e->value != 0)
        fn_8267C498(e->value);
    e->next = -2;
    self->table->entryCount--;
}
