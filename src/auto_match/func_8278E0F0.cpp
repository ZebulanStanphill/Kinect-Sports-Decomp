// Open-addressing hash set add with cached hashes (HashSetBase::add over
// HashsetCachedNodeEntry): the key is converted to a reference-counted pointer
// for every store, as the original constructs and releases a temporary each time.
inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Object_8278E0F0 {
    int pad0;
    int RefCount; /* 0x4 */
};

extern "C" void fn_8267C498(Object_8278E0F0 *object);
extern "C" void fn_8278DD08(void *m, void *a, unsigned int n);

struct Ptr_8278E0F0;
extern "C" void fn_8278BF48(Ptr_8278E0F0 *dst, const Ptr_8278E0F0 *src);

struct Ptr_8278E0F0 {
    Object_8278E0F0 *p;

    Ptr_8278E0F0(Object_8278E0F0 *o)
    {
        if (o)
            o->RefCount++;
        p = o;
    }

    Ptr_8278E0F0(const Ptr_8278E0F0 &s)
    {
        if (s.p)
            s.p->RefCount++;
        p = s.p;
    }

    ~Ptr_8278E0F0()
    {
        if (p)
            fn_8267C498(p);
    }

    Ptr_8278E0F0 &operator=(const Ptr_8278E0F0 &s)
    {
        fn_8278BF48(this, &s);
        return *this;
    }
};

struct Entry_8278E0F0 {
    int NextInChain;
    unsigned int HashValue;
    Ptr_8278E0F0 Value;

    Entry_8278E0F0(const Ptr_8278E0F0 &key, int next) : NextInChain(next), Value(key)
    {
    }

    Entry_8278E0F0(const Entry_8278E0F0 &e)
        : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value)
    {
    }

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }

    unsigned int GetCachedHash(unsigned int) const
    {
        return HashValue;
    }

    void SetCachedHash(unsigned int hash)
    {
        HashValue = hash;
    }
};

struct Table_8278E0F0 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_8278E0F0 {
    Table_8278E0F0 *pTable;

    Entry_8278E0F0 &E(unsigned int index)
    {
        return ((Entry_8278E0F0 *)(pTable + 1))[index];
    }

    void setRawCapacity(void *a, unsigned int n)
    {
        fn_8278DD08(this, a, n);
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            setRawCapacity(a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            setRawCapacity(a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_8278E0F0(Hash_8278E0F0 *m, void *a, Object_8278E0F0 *const &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_8278E0F0 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_8278E0F0(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_8278E0F0 *blankEntry = &m->E(blankIndex);
        unsigned int naturalHash = naturalEntry->GetCachedHash(m->pTable->SizeMask);
        if (naturalHash == (unsigned int)index) {
            new (blankEntry) Entry_8278E0F0(*naturalEntry);
            naturalEntry->Value = key;
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalHash;
            for (;;) {
                Entry_8278E0F0 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_8278E0F0(*naturalEntry);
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
