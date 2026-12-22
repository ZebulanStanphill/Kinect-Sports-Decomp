// Scaleform-style HashSetCachedBase::RemoveAlt for a 12-byte value looked up by an 8-byte key.
struct Key_82774DB8 {
    unsigned int w0;
    unsigned short s4;
    unsigned char b6;
    unsigned char b7;

    unsigned int Hash() const
    {
        return (unsigned short)(b7 ^ b6) ^ s4 ^ (w0 >> 6) ^ w0;
    }
};

struct Value_82774DB8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;

    Value_82774DB8(const Value_82774DB8 &o) : a(o.a), b(o.b), c(o.c)
    {
    }
};

extern "C" unsigned char fn_82773C20(Value_82774DB8 *value, const Key_82774DB8 *key);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Entry_82774DB8 {
    Entry_82774DB8(const Entry_82774DB8 &o)
        : NextInChain(o.NextInChain), HashValue(o.HashValue), Value(o.Value)
    {
    }

    int NextInChain;
    unsigned int HashValue;
    Value_82774DB8 Value;

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }

    void Clear()
    {
        NextInChain = -2;
    }
};

struct Table_82774DB8 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_82774DB8 {
    Table_82774DB8 *pTable;
};

static inline Entry_82774DB8 &E(Table_82774DB8 *t, unsigned int index)
{
    return ((Entry_82774DB8 *)(t + 1))[index];
}

extern "C" void fn_82774DB8(Hash_82774DB8 *m, const Key_82774DB8 *key)
{
    Table_82774DB8 *t = m->pTable;
    if (t == 0)
        return;
    unsigned int hashValue = key->Hash();
    int index = hashValue & t->SizeMask;
    Entry_82774DB8 *e = &E(t, index);
    if (e->IsEmpty() || e->HashValue != (unsigned int)index)
        return;
    int naturalIndex = index;
    int prevIndex = -1;
    unsigned int *ph;
    Value_82774DB8 *pv;
    for (;;) {
        ph = &e->HashValue;
        if (*ph == (unsigned int)naturalIndex) {
            pv = &e->Value;
            if (fn_82773C20(pv, key))
                break;
        }
        prevIndex = index;
        index = e->NextInChain;
        if (index == -1)
            return;
        e = &E(t, index);
    }
    if (naturalIndex == index) {
        int nx = e->NextInChain;
        if (nx != -1) {
            Entry_82774DB8 *enext = &E(t, nx);
            e->Clear();
            new (e) Entry_82774DB8(*enext);
            e = enext;
        }
    } else {
        E(t, prevIndex).NextInChain = e->NextInChain;
    }
    e->Clear();
    m->pTable->EntryCount--;
}
