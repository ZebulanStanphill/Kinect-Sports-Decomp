// Scaleform-style HashSetCachedBase::RemoveAlt with an inline key hash.
struct Id_82773B90 {
    unsigned int data1;
    unsigned short data2;
    unsigned char data3[6];

    unsigned int Hash() const
    {
        return (unsigned short)(data3[5] ^ data3[4] ^ data3[2] ^ data3[1] ^ data3[0]) ^ data2 ^ (data1 >> 6) ^
               (data3[3] << 1) ^ data1;
    }

    bool operator==(const Id_82773B90 &other) const;
};

struct Val_827B6CF8 {
    Id_82773B90 id;
    int pad;

    Val_827B6CF8(const Val_827B6CF8 &o) : id(o.id), pad(o.pad)
    {
    }
};

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Entry_827B6CF8 {
    Entry_827B6CF8(const Entry_827B6CF8 &o)
        : NextInChain(o.NextInChain), HashValue(o.HashValue), Value(o.Value)
    {
    }

    int NextInChain;
    unsigned int HashValue;
    Val_827B6CF8 Value;

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }

    void Clear()
    {
        NextInChain = -2;
    }
};

struct Table_827B6CF8 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_827B6CF8 {
    Table_827B6CF8 *pTable;
};

static inline Entry_827B6CF8 &E(Table_827B6CF8 *t, unsigned int index)
{
    return ((Entry_827B6CF8 *)(t + 1))[index];
}

extern "C" void fn_827B6CF8(Hash_827B6CF8 *m, const Id_82773B90 *key)
{
    Table_827B6CF8 *t = m->pTable;
    if (t == 0)
        return;
    unsigned int hashValue = key->Hash();
    int index = hashValue & t->SizeMask;
    Entry_827B6CF8 *e = &E(t, index);
    if (e->IsEmpty() || e->HashValue != (unsigned int)index)
        return;
    int naturalIndex = index;
    int prevIndex = -1;
    unsigned int *ph;
    Val_827B6CF8 *pv;
    for (;;) {
        ph = &e->HashValue;
        if (*ph == (unsigned int)naturalIndex) {
            pv = &e->Value;
            if (pv->id == *key)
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
            Entry_827B6CF8 *enext = &E(t, nx);
            e->Clear();
            new (e) Entry_827B6CF8(*enext);
            e = enext;
        }
    } else {
        E(t, prevIndex).NextInChain = e->NextInChain;
    }
    e->Clear();
    m->pTable->EntryCount--;
}
