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

extern "C" void fn_8267C498(RC_826FB410 *p);

// Reference-counted pointer: the copy that hashing the key makes.
struct Ptr_826FB410 {
    RC_826FB410 *p;

    Ptr_826FB410(RC_826FB410 *q)
    {
        if (q != 0)
            q->refCount++;
        p = q;
    }

    ~Ptr_826FB410()
    {
        if (p != 0)
            fn_8267C498(p);
    }
};

static __forceinline void release_826FB410(RC_826FB410 **pv)
{
    if (*pv != 0)
        fn_8267C498(*pv);
}

static unsigned int FixedSizeHash_826FB410(const void *data, unsigned int size)
{
    const unsigned char *bytes = (const unsigned char *)data;
    int i = (int)size;
    unsigned int h = 5381;
    while (i > 0) {
        i--;
        h = (h << 16) + (h << 6) - h + bytes[i];
    }
    return h;
}

extern "C" void fn_826FB410(Hash_826FB410 *self, RC_826FB410 **key)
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
        Ptr_826FB410 copy(*key);
        h = FixedSizeHash_826FB410(&copy, sizeof(copy));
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
            /* The entry's clear() and copy constructor, inlined. */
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
