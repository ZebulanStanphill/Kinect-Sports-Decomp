/* Visits every value of two hash tables (Scaleform-style iterators), then releases the owner reference. */
typedef struct EndMark_826BE530 {
    int table;
    int index;
} EndMark_826BE530;

typedef struct Iter_826BE530 {
    char **table;
    int index;
} Iter_826BE530;

typedef struct FirstLoop_826BE530 {
    EndMark_826BE530 zero;
    Iter_826BE530 it;
    EndMark_826BE530 end;
    Iter_826BE530 begin;
} FirstLoop_826BE530;

typedef struct SecondLoop_826BE530 {
    Iter_826BE530 it;
    EndMark_826BE530 end;
    Iter_826BE530 begin;
} SecondLoop_826BE530;

typedef struct GC_826BE530 GC_826BE530;

typedef struct GCVtbl_826BE530 {
    void (*finalize)(GC_826BE530 *self, int mode);
} GCVtbl_826BE530;

struct GC_826BE530 {
    GCVtbl_826BE530 *vtbl;
    int pad4;
    unsigned int refCount; /* 0x08 */
};

typedef struct Self_826BE530 {
    char pad0[0x14];
    GC_826BE530 *owner; /* 0x14 */
    char values[4];     /* 0x18 */
    char keys[0xc];     /* 0x1c */
    void *members;      /* 0x28 */
} Self_826BE530;

extern Iter_826BE530 *fn_826A9420(Iter_826BE530 *out, void *hash);
extern unsigned char fn_826A8E58(Iter_826BE530 *it, EndMark_826BE530 *end);
extern void fn_826A93B0(Iter_826BE530 *it);
extern void fn_826958C8(void *value);
extern void fn_826C31F0(void *value);
extern Iter_826BE530 *fn_826BE090(Iter_826BE530 *out, void *hash);
extern void fn_826BE020(Iter_826BE530 *it);

void fn_826BE530(Self_826BE530 *self)
{
    {
        FirstLoop_826BE530 l;
        Iter_826BE530 *first;

        first = fn_826A9420(&l.begin, self->values);
        l.zero.table = 0;
        l.zero.index = 0;
        l.end = l.zero;
        l.it = *first;
        if (fn_826A8E58(&l.it, &l.end) == 0) {
            l.zero.table = 0;
            l.zero.index = 0;
            l.end = l.zero;
            do {
                fn_826958C8(*l.it.table + l.it.index * 32 + 0x18);
                fn_826A93B0(&l.it);
            } while (fn_826A8E58(&l.it, &l.end) == 0);
        }
    }
    fn_826C31F0(self->keys);
    if (self->members != 0) {
        SecondLoop_826BE530 m;

        fn_826BE090(&m.begin, self->members);
        m.end.table = 0;
        m.end.index = 0;
        m.it = m.begin;
        if (fn_826A8E58(&m.it, &m.end) == 0) {
            m.end.table = 0;
            m.end.index = 0;
            do {
                char *entry = *m.it.table + m.it.index * 0x30 + 0x18;

                fn_826C31F0(entry);
                fn_826958C8(entry + 0x10);
                fn_826BE020(&m.it);
            } while (fn_826A8E58(&m.it, &m.end) == 0);
        }
    }
    if ((int)self->owner != 0) {
        GC_826BE530 *owner = self->owner;
        unsigned int refCount = owner->refCount - 1;

        owner->refCount = refCount;
        if ((refCount & 0x70000000) != 0x10000000) {
            owner->refCount = (refCount & 0x8fffffff) | 0x10000000;
            owner->vtbl->finalize(owner, 1);
        }
    }
}
