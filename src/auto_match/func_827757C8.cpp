extern "C" void fn_82775240(void *hash, void *heap, unsigned int n);

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct Pair_827757C8 {
    unsigned int a, b, c;

    Pair_827757C8()
    {
    }

    Pair_827757C8(const Pair_827757C8 &o) : a(o.a), b(o.b), c(o.c)
    {
    }
};

struct Value_827757C8 {
    Pair_827757C8 first;
    Pair_827757C8 second;

    Value_827757C8()
    {
    }

    Value_827757C8(const Value_827757C8 &o) : first(o.first), second(o.second)
    {
    }
};

struct Entry_827757C8 {
    int NextInChain;
    unsigned int HashValue;
    Value_827757C8 Value;

    Entry_827757C8(const Value_827757C8 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_827757C8(const Entry_827757C8 &e) : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value)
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

struct Table_827757C8 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_827757C8 {
    Table_827757C8 *pTable;

    Entry_827757C8 &E(unsigned int index)
    {
        return ((Entry_827757C8 *)(pTable + 1))[index];
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            fn_82775240(this, a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            fn_82775240(this, a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_827757C8(Hash_827757C8 *m, void *a, const Value_827757C8 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_827757C8 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_827757C8(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_827757C8 *blankEntry = &m->E(blankIndex);
        if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
            new (blankEntry) Entry_827757C8(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
            for (;;) {
                Entry_827757C8 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_827757C8(*naturalEntry);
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
