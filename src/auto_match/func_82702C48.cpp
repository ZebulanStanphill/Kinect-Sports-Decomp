// Open-addressing hash set add (Scaleform-style HashSetBase::add), entry = {NextInChain, ref-counted
// pointer, flag byte}; the probe loop re-reads m->pTable->SizeMask through the map each time.
struct Rc_82702C48 {
    int a, b;
    int rc;
    unsigned int hash;
};

struct Key_82702C48 {
    Rc_82702C48 **pp;
    int *pc;
};

extern "C" void helper_SetRawCapacity_826FDD68(void *m, void *a, int n);
extern "C" void fn_826F8620(void *dst, const void *src);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Value_82702C48 {
    Rc_82702C48 *p;
    int c;

    Value_82702C48(const Key_82702C48 &k)
    {
        p = *k.pp;
        p->rc++;
        c = *k.pc;
    }

    Value_82702C48(const Value_82702C48 &o)
    {
        p = o.p;
        p->rc++;
        c = o.c;
    }
};

struct Entry_82702C48 {
    int NextInChain;
    Value_82702C48 Value;

    Entry_82702C48(const Key_82702C48 &k, int next) : NextInChain(next), Value(k)
    {
    }

    Entry_82702C48(const Entry_82702C48 &e) : NextInChain(e.NextInChain), Value(e.Value)
    {
    }

    bool IsEmpty() const
    {
        return NextInChain == -2;
    }

    unsigned int GetCachedHash(unsigned int mask) const
    {
        return Value.p->hash & mask;
    }
};

struct Table_82702C48 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_82702C48 {
    Table_82702C48 *pTable;

    Entry_82702C48 &E(unsigned int index)
    {
        return ((Entry_82702C48 *)(pTable + 1))[index];
    }

    void setRawCapacity(void *a, unsigned int n)
    {
        helper_SetRawCapacity_826FDD68(this, a, n);
    }

    void CheckExpand(void *a)
    {
        if (pTable == 0)
            setRawCapacity(a, 8);
        else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
            setRawCapacity(a, (pTable->SizeMask + 1) * 2);
    }
};

extern "C" void fn_82702C48(Hash_82702C48 *m, void *a, const Key_82702C48 &key, unsigned int hashValue)
{
    m->CheckExpand(a);
    hashValue &= m->pTable->SizeMask;
    m->pTable->EntryCount++;
    int index = hashValue;
    Entry_82702C48 *naturalEntry = &m->E(index);
    if (naturalEntry->IsEmpty()) {
        new (naturalEntry) Entry_82702C48(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
        } while (!m->E(blankIndex).IsEmpty());
        Entry_82702C48 *blankEntry = &m->E(blankIndex);
        unsigned int naturalHash = naturalEntry->GetCachedHash(m->pTable->SizeMask);
        if (naturalHash == (unsigned int)index) {
            new (blankEntry) Entry_82702C48(*naturalEntry);
            fn_826F8620(&naturalEntry->Value, &key);
            naturalEntry->NextInChain = blankIndex;
        } else {
            int collidedIndex = naturalHash;
            for (;;) {
                Entry_82702C48 *e = &m->E(collidedIndex);
                if (e->NextInChain == index) {
                    new (blankEntry) Entry_82702C48(*naturalEntry);
                    e->NextInChain = blankIndex;
                    break;
                }
                collidedIndex = e->NextInChain;
            }
            fn_826F8620(&naturalEntry->Value, &key);
            naturalEntry->NextInChain = -1;
        }
    }
}
