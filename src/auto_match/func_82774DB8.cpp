// Scaleform-style HashSetCachedBase::RemoveAlt for a 12-byte value looked up by an 8-byte key.
struct Key_82774DB8 {
    unsigned int w0;
    unsigned short s4;
    unsigned char b6;
    unsigned char b7;
};

struct Value_82774DB8 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
};

extern "C" unsigned char fn_82773C20(Value_82774DB8 *value, const Key_82774DB8 *key);

struct Entry_82774DB8 {
    int NextInChain;
    unsigned int HashValue;
    Value_82774DB8 Value;
    bool IsEmpty() const { return NextInChain == -2; }
    void Clear() { NextInChain = -2; }
};

struct Table_82774DB8 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_82774DB8 {
    Table_82774DB8 *pTable;
    Entry_82774DB8 &E(unsigned int index) { return ((Entry_82774DB8 *)(pTable + 1))[index]; }
};

static __forceinline Entry_82774DB8 &E_82774DB8(Table_82774DB8 *t, unsigned int index)
{
    return ((Entry_82774DB8 *)(t + 1))[index];
}

static __forceinline unsigned int HashKey_82774DB8(const Key_82774DB8 *key)
{
    return (unsigned short)(key->b7 ^ key->b6) ^ key->s4 ^ (key->w0 >> 6) ^ key->w0;
}

extern "C" void fn_82774DB8(Hash_82774DB8 *m, const Key_82774DB8 *key)
{
    Table_82774DB8 *table = m->pTable;
    if (table == 0) {
        return;
    }
    unsigned int hashValue = HashKey_82774DB8(key);
    int index = hashValue & table->SizeMask;
    Entry_82774DB8 *e = &E_82774DB8(table, index);
    if (e->IsEmpty() || e->HashValue != (unsigned int)index) {
        return;
    }
    int naturalIndex = index;
    int prevIndex = -1;
    unsigned int *ph;
    Value_82774DB8 *pv;
    for (;;) {
        ph = &e->HashValue;
        if (*ph == (unsigned int)naturalIndex) {
            pv = &e->Value;
            if (fn_82773C20(pv, key)) {
                break;
            }
        }
        prevIndex = index;
        index = e->NextInChain;
        if (index == -1) {
            return;
        }
        e = &E_82774DB8(table, index);
    }
    if (naturalIndex == index) {
        int nx = e->NextInChain;
        if (nx != -1) {
            Entry_82774DB8 *enext = &E_82774DB8(table, nx);
            e->Clear();
            e->NextInChain = enext->NextInChain;
            *ph = enext->HashValue;
            *pv = enext->Value;
            e = enext;
        }
    } else {
        E_82774DB8(table, prevIndex).NextInChain = e->NextInChain;
    }
    e->Clear();
    m->pTable->EntryCount--;
}
