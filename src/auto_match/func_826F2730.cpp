struct Pair_826F2730 {
    unsigned int b, c;

    Pair_826F2730()
    {
    }

    Pair_826F2730(const Pair_826F2730 &p) : b(p.b), c(p.c)
    {
    }
};

struct V3_826F2730 {
    unsigned int a;
    Pair_826F2730 pair;

    V3_826F2730()
    {
    }

    V3_826F2730(const V3_826F2730 &other) : a(other.a), pair(other.pair)
    {
    }
};

extern "C" void fn_826F1BA8(void *m, void *a, unsigned int n);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Entry_826F2730 {
    int NextInChain;
    unsigned int HashValue;
    V3_826F2730 Value;

    Entry_826F2730(const V3_826F2730 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_826F2730(const Entry_826F2730 &e)
        : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value)
    {
    }

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }
};

struct Table_826F2730 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_826F2730 {
    Table_826F2730 *pTable;

    Entry_826F2730 &E(unsigned int index)
    {
        return ((Entry_826F2730 *)(pTable + 1))[index];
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

extern "C" void fn_826F2730(Hash_826F2730 *m, void *a, const V3_826F2730 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_826F2730 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_826F2730(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_826F2730 *blankEntry = &m->E(blankIndex);
        if (naturalEntry->HashValue == (unsigned int)index) {
            new (blankEntry) Entry_826F2730(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->HashValue;
            for (;;) {
                Entry_826F2730 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_826F2730(*naturalEntry);
                    e->NextInChain = blankIndex;
                    break;
                }
                collidedIndex = e->NextInChain;
            }
            naturalEntry->Value = key;
            naturalEntry->NextInChain = -1;
        }
    }
    naturalEntry->HashValue = hashValue;
}
