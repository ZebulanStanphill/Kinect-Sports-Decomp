/* Visits every value of two hash tables (Scaleform-style iterators), then takes a reference on the owner. */
typedef struct EndMark_826BE6C0 {
    int table;
    int index;
} EndMark_826BE6C0;

typedef struct Iter_826BE6C0 {
    char **table;
    int index;
} Iter_826BE6C0;

typedef struct FirstLoop_826BE6C0 {
    EndMark_826BE6C0 zero;
    Iter_826BE6C0 it;
    EndMark_826BE6C0 end;
    Iter_826BE6C0 begin;
} FirstLoop_826BE6C0;

typedef struct SecondLoop_826BE6C0 {
    Iter_826BE6C0 it;
    EndMark_826BE6C0 end;
    Iter_826BE6C0 begin;
} SecondLoop_826BE6C0;

typedef struct GC_826BE6C0 GC_826BE6C0;

typedef struct GCVtbl_826BE6C0 {
    void (*finalize)(GC_826BE6C0 *self, int mode);
} GCVtbl_826BE6C0;

struct GC_826BE6C0 {
    GCVtbl_826BE6C0 *vtbl;
    int pad4;
    unsigned int refCount; /* 0x08 */
};

typedef struct Self_826BE6C0 {
    char pad0[0x14];
    GC_826BE6C0 *owner; /* 0x14 */
    char values[4];     /* 0x18 */
    char keys[0xc];     /* 0x1c */
    void *members;      /* 0x28 */
} Self_826BE6C0;

extern Iter_826BE6C0 *fn_826A9420(Iter_826BE6C0 *out, void *hash);
extern unsigned char fn_826A8E58(Iter_826BE6C0 *it, EndMark_826BE6C0 *end);
extern void fn_826A93B0(Iter_826BE6C0 *it);
extern void fn_82695828(void *value);
extern void fn_826C30F8(void *value);
extern Iter_826BE6C0 *fn_826BE090(Iter_826BE6C0 *out, void *hash);
extern void fn_826BE020(Iter_826BE6C0 *it);

void fn_826BE6C0(Self_826BE6C0 *self)
{
    {
        FirstLoop_826BE6C0 l;
        Iter_826BE6C0 *first;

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
                fn_82695828(*l.it.table + l.it.index * 32 + 0x18);
                fn_826A93B0(&l.it);
            } while (fn_826A8E58(&l.it, &l.end) == 0);
        }
    }
    fn_826C30F8(self->keys);
    if (self->members != 0) {
        SecondLoop_826BE6C0 m;

        fn_826BE090(&m.begin, self->members);
        m.end.table = 0;
        m.end.index = 0;
        m.it = m.begin;
        if (fn_826A8E58(&m.it, &m.end) == 0) {
            m.end.table = 0;
            m.end.index = 0;
            do {
                char *entry = *m.it.table + m.it.index * 0x30 + 0x18;

                fn_826C30F8(entry);
                fn_82695828(entry + 0x10);
                fn_826BE020(&m.it);
            } while (fn_826A8E58(&m.it, &m.end) == 0);
        }
    }
    if ((int)self->owner != 0) {
        GC_826BE6C0 *owner = self->owner;
        unsigned int refCount = ++owner->refCount;

        if (refCount & 0x70000000) {
            owner->refCount = refCount & 0x8fffffff;
            owner->vtbl->finalize(owner, 2);
        }
    }
}
