// Open-addressing hash add (Scaleform HashSetBase::add) of a { int, refcounted pointer } pair; the
// hash is recomputed from the 4 key bytes (not cached).
extern "C" void fn_826A4FF8(void *m, void *a, unsigned int n);
struct Pair_826A52D0;
extern "C" void fn_826AB4D0(void *dst, const Pair_826A52D0 *src);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct RefObj_826A52D0 {
  int f0, f4;
  unsigned int refs;
  void AddRef() { refs = (refs + 1) & 0x8fffffff; }
};

struct Pair_826A52D0 {
  int a;
  RefObj_826A52D0 *r;
};

struct Value_826A52D0 {
  int a;
  RefObj_826A52D0 *r;
  Value_826A52D0() {}
  Value_826A52D0(const Pair_826A52D0 &k) : a(k.a) {
    if (k.r != 0) k.r->AddRef();
    r = k.r;
  }
  Value_826A52D0(const Value_826A52D0 &v) : a(v.a) {
    if (v.r != 0) v.r->AddRef();
    r = v.r;
  }
  Value_826A52D0 &operator=(const Pair_826A52D0 &k) { fn_826AB4D0(this, &k); return *this; }
};

struct Entry_826A52D0 {
  int NextInChain;
  Value_826A52D0 Value;
  Entry_826A52D0(const Pair_826A52D0 &k, int next) : NextInChain(next), Value(k) {}
  Entry_826A52D0(const Entry_826A52D0 &e) : NextInChain(e.NextInChain), Value(e.Value) {}
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int mask) const {
    int i = 4;
    unsigned int h = 0x1505;
    const unsigned char *kb = (const unsigned char *)&Value.a;
    for (; i > 0;) {
      --i;
      h = kb[i] + h * 0x1003f;
    }
    return h & mask;
  }
};

struct Table_826A52D0 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_826A52D0 {
  Table_826A52D0 *pTable;
  Entry_826A52D0 &E(unsigned int index) { return ((Entry_826A52D0 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_826A4FF8(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_826A52D0(Hash_826A52D0 *m, void *a, const Pair_826A52D0 *key, unsigned int hashValue)
{
  m->CheckExpand(a);
  hashValue &= m->pTable->SizeMask;
  m->pTable->EntryCount++;
  int index = (int)hashValue;
  Entry_826A52D0 *naturalEntry = &m->E(index);
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_826A52D0(*key, -1);
  } else {
    int blankIndex = index;
    do {
      blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
    } while (!m->E(blankIndex).IsEmpty());
    Entry_826A52D0 *blankEntry = &m->E(blankIndex);
    if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_826A52D0(*naturalEntry);
      naturalEntry->Value = *key;
      naturalEntry->NextInChain = blankIndex;
    } else {
      int earlierIndex = (int)naturalEntry->GetCachedHash(m->pTable->SizeMask);
      while (m->E(earlierIndex).NextInChain != index) earlierIndex = m->E(earlierIndex).NextInChain;
      new (blankEntry) Entry_826A52D0(*naturalEntry);
      m->E(earlierIndex).NextInChain = blankIndex;
      naturalEntry->Value = *key;
      naturalEntry->NextInChain = -1;
    }
  }
}
