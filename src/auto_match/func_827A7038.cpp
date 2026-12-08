// Open-addressing hash set findIndex (Scaleform-style
// HashSetBase::findIndexCore), func_82774720 recipe with the cached hash masked
// by SizeMask. The key compare fn_827A53E8 is a leaf that leaves r4 (the key)
// alone, which only LTCG knows.
extern "C" bool fn_827A53E8(const void *v, const void *k);
struct Value_827A7038 {
  char b[8];
  bool Equals(const Value_827A7038 &o) const { return fn_827A53E8(this, &o); }
};

struct Entry_827A7038 {
  int NextInChain;
  Value_827A7038 Value;
  unsigned int HashValue;
  unsigned int pad10;
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int mask) const {
    return HashValue & mask;
  }
};

struct Table_827A7038 {
  unsigned int EntryCount;
  unsigned int SizeMask;
};

struct Hash_827A7038 {
  Table_827A7038 *pTable;
  Entry_827A7038 &E(unsigned int index) {
    return ((Entry_827A7038 *)(pTable + 1))[index];
  }
};

extern "C" int fn_827A7038(Hash_827A7038 *m, const Value_827A7038 &key,
                           unsigned int hashValue) {
  Hash_827A7038 h = *m;
  int index = hashValue;
  Entry_827A7038 *e = &h.E(index);
  if (e->IsEmpty())
    return -1;
  if (e->GetCachedHash(h.pTable->SizeMask) != hashValue)
    return -1;
  for (;;) {
    if (e->GetCachedHash(h.pTable->SizeMask) == hashValue &&
        e->Value.Equals(key))
      return index;
    index = e->NextInChain;
    if (index == -1)
      return -1;
    e = &h.E(index);
  }
}
