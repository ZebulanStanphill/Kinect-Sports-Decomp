// Open-addressing hash set add (HashSetCachedBase::add with a cached hash): every access goes through
// the map, so the probe loop re-reads m->pTable->SizeMask as in the original.
// The table resize, defined by func_8276FF80.cpp as a member of a placeholder
// class (the real Scaleform template is unknown).
struct Hash_8276FF80 {
    void *t;
    void setRawCapacity(void *heap, unsigned int n);
};

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Value_82770530 {
    unsigned int a, b, c, d;

    Value_82770530(const Value_82770530 &v) : a(v.a), b(v.b), c(v.c), d(v.d)
    {
    }
};

struct Entry_82770530 {
    int NextInChain;
    unsigned int HashValue;
    Value_82770530 Value;

    Entry_82770530(const Value_82770530 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_82770530(const Entry_82770530 &e)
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

struct Table_82770530 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_82770530 {
    Table_82770530 *pTable;

    Entry_82770530 &E(unsigned int index)
    {
        return ((Entry_82770530 *)(pTable + 1))[index];
    }

    void setRawCapacity(void *a, unsigned int n)
    {
        ((Hash_8276FF80 *)this)->setRawCapacity(a, n);
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            setRawCapacity(a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            setRawCapacity(a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_82770530(Hash_82770530 *m, void *a, const Value_82770530 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_82770530 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_82770530(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_82770530 *blankEntry = &m->E(blankIndex);
        if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
            new (blankEntry) Entry_82770530(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
            for (;;) {
                Entry_82770530 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_82770530(*naturalEntry);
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
