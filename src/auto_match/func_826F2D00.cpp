// Open-addressing hash set add (HashSetCachedBase::add with a cached hash).
extern "C" void fn_826F1BA8(void *m, void *a, unsigned int n);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Pair_826F2D00 {
    unsigned int a;
    unsigned int b;

    Pair_826F2D00()
    {
    }

    Pair_826F2D00(const Pair_826F2D00 &p) : a(p.a), b(p.b)
    {
    }
};

struct Key_826F2D00 {
    int *a;
    Pair_826F2D00 *b;
};

struct Value_826F2D00 {
    int x;
    Pair_826F2D00 p;

    Value_826F2D00()
    {
    }

    Value_826F2D00(const Key_826F2D00 &k) : x(*k.a), p(*k.b)
    {
    }

    Value_826F2D00(const Value_826F2D00 &s) : x(s.x), p(s.p)
    {
    }

    Value_826F2D00 &operator=(const Key_826F2D00 &k)
    {
        x = *k.a;
        p = *k.b;
        return *this;
    }
};

struct Entry_826F2D00 {
    int NextInChain;
    unsigned int HashValue;
    Value_826F2D00 Value;

    Entry_826F2D00(const Key_826F2D00 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_826F2D00(const Entry_826F2D00 &e)
        : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value)
    {
    }

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }

    unsigned int GetCachedHash(unsigned int mask) const
    {
        return HashValue;
    }

    void SetCachedHash(unsigned int h)
    {
        HashValue = h;
    }
};

struct Table_826F2D00 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_826F2D00 {
    Table_826F2D00 *pTable;

    Entry_826F2D00 &E(unsigned int index)
    {
        return ((Entry_826F2D00 *)(pTable + 1))[index];
    }

    void setRawCapacity(void *a, unsigned int n)
    {
        fn_826F1BA8(this, a, n);
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            setRawCapacity(a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            setRawCapacity(a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_826F2D00(Hash_826F2D00 *m, void *a, const Key_826F2D00 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_826F2D00 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_826F2D00(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_826F2D00 *blankEntry = &m->E(blankIndex);
        if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
            new (blankEntry) Entry_826F2D00(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
            for (;;) {
                Entry_826F2D00 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_826F2D00(*naturalEntry);
                    e->NextInChain = blankIndex;
                    break;
                }
                collidedIndex = e->NextInChain;
            }
            naturalEntry->Value = key;
            naturalEntry->NextInChain = -1;
        }
    }
    naturalEntry->SetCachedHash(hashValue);
}
