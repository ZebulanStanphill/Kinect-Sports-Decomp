// Open-addressing hash set add with a cached hash (Scaleform HashSetCachedBase::add
// for GHashNode<KerningPair, float>).
extern "C" void fn_8276B628(void *m, void *a, unsigned int n);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct KerningPair_8276D5E8 {
    unsigned short char0;
    unsigned short char1;
};

struct Value_8276D5E8 {
    KerningPair_8276D5E8 first;
    float second;

    Value_8276D5E8()
    {
    }

    Value_8276D5E8(const Value_8276D5E8 &other) : first(other.first), second(other.second)
    {
    }
};

struct Entry_8276D5E8 {
    int nextInChain;
    unsigned int hashValue;
    Value_8276D5E8 value;

    Entry_8276D5E8(const Value_8276D5E8 &key, int next) : nextInChain(next), value(key)
    {
    }

    Entry_8276D5E8(const Entry_8276D5E8 &entry)
        : nextInChain(entry.nextInChain), hashValue(entry.hashValue), value(entry.value)
    {
    }

    bool isEmpty() const
    {
        return nextInChain == -2;
    }
};

struct Table_8276D5E8 {
    unsigned int entryCount;
    unsigned int sizeMask;
};

struct Hash_8276D5E8 {
    Table_8276D5E8 *table;

    Entry_8276D5E8 &entryAt(unsigned int index)
    {
        return ((Entry_8276D5E8 *)(table + 1))[index];
    }

    void setRawCapacity(void *allocator, unsigned int newSize)
    {
        fn_8276B628(this, allocator, newSize);
    }

    void checkExpand(void *allocator)
    {
        if (table == 0) {
            setRawCapacity(allocator, 8);
        } else if (table->entryCount * 5 > (table->sizeMask + 1) * 4) {
            setRawCapacity(allocator, (table->sizeMask + 1) * 2);
        }
    }
};

extern "C" void fn_8276D5E8(Hash_8276D5E8 *self, void *allocator, const Value_8276D5E8 &key,
                            unsigned int hashValue)
{
    self->checkExpand(allocator);
    hashValue &= self->table->sizeMask;
    self->table->entryCount++;
    int index = hashValue;
    Entry_8276D5E8 *naturalEntry = &self->entryAt(index);
    if (naturalEntry->isEmpty()) {
        new (naturalEntry) Entry_8276D5E8(key, -1);
    } else {
        int blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & self->table->sizeMask;
        } while (!self->entryAt(blankIndex).isEmpty());
        Entry_8276D5E8 *blankEntry = &self->entryAt(blankIndex);
        if (naturalEntry->hashValue == (unsigned int)index) {
            new (blankEntry) Entry_8276D5E8(*naturalEntry);
            naturalEntry->value = key;
            naturalEntry->nextInChain = blankIndex;
        } else {
            int collidedIndex = naturalEntry->hashValue;
            for (;;) {
                Entry_8276D5E8 *entry = &self->entryAt(collidedIndex);
                if (entry->nextInChain == index) {
                    new (blankEntry) Entry_8276D5E8(*naturalEntry);
                    entry->nextInChain = blankIndex;
                    break;
                }
                collidedIndex = entry->nextInChain;
            }
            naturalEntry->value = key;
            naturalEntry->nextInChain = -1;
        }
    }
    naturalEntry->hashValue = hashValue;
}
