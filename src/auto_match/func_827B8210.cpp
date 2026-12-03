// Open-addressing hash set add (HashSetCachedBase::add with a cached hash): every access goes through
// the map, so the probe loop re-reads m->pTable->SizeMask as in the original.
extern "C" void fn_827B7738(void *m, void *a, int n);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Value_827B8210 {
    unsigned int a, b, c, d;

    Value_827B8210(const Value_827B8210 &v) : a(v.a), b(v.b), c(v.c), d(v.d)
    {
    }
};

struct Entry_827B8210 {
    int NextInChain;
    unsigned int HashValue;
    Value_827B8210 Value;

    Entry_827B8210(const Value_827B8210 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_827B8210(const Entry_827B8210 &e)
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

struct Table_827B8210 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_827B8210 {
    Table_827B8210 *pTable;

    Entry_827B8210 &E(unsigned int index)
    {
        return ((Entry_827B8210 *)(pTable + 1))[index];
    }

    void setRawCapacity(void *a, unsigned int n)
    {
        fn_827B7738(this, a, n);
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            setRawCapacity(a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            setRawCapacity(a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_827B8210(Hash_827B8210 *m, void *a, const Value_827B8210 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_827B8210 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_827B8210(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_827B8210 *blankEntry = &m->E(blankIndex);
        if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
            new (blankEntry) Entry_827B8210(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
            for (;;) {
                Entry_827B8210 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_827B8210(*naturalEntry);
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
