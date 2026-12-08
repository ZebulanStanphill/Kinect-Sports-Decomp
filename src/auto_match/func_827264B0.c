typedef struct Value_827264B0 {
    unsigned Data;
    int Other;
} Value_827264B0;

typedef struct Entry_827264B0 {
    int Next;
    unsigned Hash;
    Value_827264B0 Value;
} Entry_827264B0;

typedef struct Table_827264B0 {
    int EntryCount;
    unsigned SizeMask;
    Entry_827264B0 E[1];
} Table_827264B0;

typedef struct Set_827264B0 {
    Table_827264B0 *pTable;
} Set_827264B0;

typedef struct Key_827264B0 {
    unsigned Bits;
} Key_827264B0;

extern unsigned fn_8268AF70(const char *data, unsigned size, unsigned seed);
extern void fn_827246F8(Value_827264B0 *v);
extern void fn_82724770(Value_827264B0 *d, const Value_827264B0 *s);

static __forceinline int Compare_827264B0(const unsigned char *a, const unsigned char *b)
{
    int c;
    int d;
    do {
        c = *a;
        d = c - *b;
        if (c == 0)
            break;
        a++;
        b++;
    } while (d == 0);
    return d;
}

void fn_827264B0(Set_827264B0 *self, Key_827264B0 *key)
{
    Table_827264B0 *t;
    unsigned hash;
    int index;
    int naturalIndex;
    int prevIndex;
    Entry_827264B0 *e;

    if (self->pTable == 0)
        return;
    hash = fn_8268AF70((const char *)((key->Bits & ~3u) + 8),
                       *(unsigned *)(key->Bits & ~3u) & 0x7fffffff, 0x1505);
    t = self->pTable;
    index = hash & t->SizeMask;
    e = &t->E[index];
    if (e->Next == -2)
        return;
    if (e->Hash != (unsigned)index)
        return;
    naturalIndex = index;
    prevIndex = -1;
    for (;;) {
        if (e->Hash == (unsigned)naturalIndex) {
            const unsigned char *b = (const unsigned char *)((key->Bits & ~3u) + 8);
            const unsigned char *a = (const unsigned char *)((e->Value.Data & ~3u) + 8);
            if (Compare_827264B0(a, b) == 0) {
                if (naturalIndex == index) {
                    if (e->Next != -1) {
                        Entry_827264B0 *en = &t->E[e->Next];
                        fn_827246F8(&e->Value);
                        e->Next = -2;
                        e->Next = en->Next;
                        e->Hash = en->Hash;
                        fn_82724770(&e->Value, &en->Value);
                        e = en;
                    }
                } else {
                    t->E[prevIndex].Next = e->Next;
                }
                fn_827246F8(&e->Value);
                e->Next = -2;
                self->pTable->EntryCount--;
                return;
            }
        }
        prevIndex = index;
        index = e->Next;
        if (index == -1)
            return;
        e = &t->E[index];
    }
}
