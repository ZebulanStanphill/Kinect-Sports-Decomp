// Open-addressing hash set iterator remove (Scaleform-style Iterator::RemoveAlt).
struct Obj_8278C980;
extern "C" unsigned int fn_8278BA98(void *hashf, Obj_8278C980 *p);
extern "C" bool fn_8278B4F8(Obj_8278C980 *a, Obj_8278C980 *b);
extern "C" void fn_8267C4F0(void *p);
extern "C" void fn_826DAA10(void *dst, const void *src);
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct HashF_8278C980 {
    char pad[8];
};

struct Value_8278C980 {
    Obj_8278C980 *p;
    Value_8278C980() {}
    Value_8278C980(const Value_8278C980 &s) { fn_826DAA10(this, &s); }
    ~Value_8278C980()
    {
        if (p)
            fn_8267C4F0(p);
    }
    bool operator==(const Value_8278C980 &o) const { return fn_8278B4F8(p, o.p); }
};

struct Entry_8278C980 {
    int NextInChain;
    unsigned int HashValue;
    Value_8278C980 Value;
    Entry_8278C980() {}
    Entry_8278C980(const Entry_8278C980 &e)
        : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value)
    {
    }
    bool IsEmpty() const { return NextInChain == -2; }
    bool IsEndOfChain() const { return NextInChain == -1; }
    unsigned int GetCachedHash(unsigned int mask) const { return HashValue; }
    void Clear()
    {
        Value.~Value_8278C980();
        NextInChain = -2;
    }
};

struct Table_8278C980 {
    unsigned int EntryCount;
    unsigned int SizeMask;
};

struct Hash_8278C980 {
    Table_8278C980 *pTable;
    Entry_8278C980 &E(unsigned int index) { return ((Entry_8278C980 *)(pTable + 1))[index]; }
};

struct Iter_8278C980 {
    Hash_8278C980 *pHash;
    int Index;
};

extern "C" void fn_8278C980(Iter_8278C980 *it)
{
    Hash_8278C980 *phash = it->pHash;
    const Value_8278C980 &key = phash->E(it->Index).Value;
    HashF_8278C980 hashf;
    unsigned int hashValue = fn_8278BA98(&hashf, key.p);
    int index = hashValue & phash->pTable->SizeMask;
    Entry_8278C980 *e = &phash->E(index);
    if (e->IsEmpty() || e->GetCachedHash(phash->pTable->SizeMask) != (unsigned int)index)
        return;
    int naturalIndex = index;
    int prevIndex = -1;
    while (e->GetCachedHash(phash->pTable->SizeMask) != (unsigned int)naturalIndex || !(e->Value == key)) {
        prevIndex = index;
        index = e->NextInChain;
        if (index == -1)
            return;
        e = &phash->E(index);
    }
    if (index == it->Index) {
        if (naturalIndex == index) {
            if (!e->IsEndOfChain()) {
                Entry_8278C980 *enext = &phash->E(e->NextInChain);
                e->Clear();
                new (e) Entry_8278C980(*enext);
                --it->Index;
                e = enext;
            }
        } else {
            phash->E(prevIndex).NextInChain = e->NextInChain;
        }
        e->Clear();
        phash->pTable->EntryCount--;
    }
}
