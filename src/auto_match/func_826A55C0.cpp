// Open-addressing hash add (Scaleform HashSetBase::add) of a { int, refcounted pointer } pair; the
// hash is recomputed from the 4 key bytes (not cached).
extern "C" void fn_826A4FF8(void *m, void *a, unsigned int n);
struct Pair_826A55C0;
struct Key_826A55C0;
extern "C" void fn_826A28A0(void *dst, const Key_826A55C0 *src);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct RefObj_826A55C0 {
  int f0, f4;
  unsigned int refs;
  void AddRef() { refs = (refs + 1) & 0x8fffffff; }
};

struct Pair_826A55C0 {
  int a;
  RefObj_826A55C0 *r;
};
struct Key_826A55C0 {
  const int *a;
  RefObj_826A55C0 *const *r;
};

struct Value_826A55C0 {
  int a;
  RefObj_826A55C0 *r;
  Value_826A55C0() {}
  Value_826A55C0(const Key_826A55C0 &k) : a(*k.a) {
    RefObj_826A55C0 *const *rr = k.r;
    if (*rr != 0) (*rr)->AddRef();
    r = *rr;
  }
  Value_826A55C0(const Value_826A55C0 &v) : a(v.a) {
    if (v.r != 0) v.r->AddRef();
    r = v.r;
  }
  Value_826A55C0 &operator=(const Key_826A55C0 &k) { fn_826A28A0(this, &k); return *this; }
};

struct Entry_826A55C0 {
  int NextInChain;
  Value_826A55C0 Value;
  Entry_826A55C0(const Key_826A55C0 &k, int next) : NextInChain(next), Value(k) {}
  Entry_826A55C0(const Entry_826A55C0 &e) : NextInChain(e.NextInChain), Value(e.Value) {}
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

struct Table_826A55C0 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_826A55C0 {
  Table_826A55C0 *pTable;
  Entry_826A55C0 &E(unsigned int index) { return ((Entry_826A55C0 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_826A4FF8(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_826A55C0(Hash_826A55C0 *m, void *a, const Key_826A55C0 *key, unsigned int hashValue)
{
  m->CheckExpand(a);
  Table_826A55C0 *t = m->pTable;
  hashValue &= t->SizeMask;
  t->EntryCount++;
  Entry_826A55C0 *tab = (Entry_826A55C0 *)(m->pTable + 1);
  int index = (int)hashValue;
  Entry_826A55C0 *naturalEntry = &tab[index];
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_826A55C0(*key, -1);
  } else {
    t = m->pTable;
    int blankIndex = index;
    do {
      blankIndex = (blankIndex + 1) & t->SizeMask;
    } while (!((Entry_826A55C0 *)(t + 1))[blankIndex].IsEmpty());
    Entry_826A55C0 *blankEntry = &((Entry_826A55C0 *)(t + 1))[blankIndex];
    if (naturalEntry->GetCachedHash(t->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_826A55C0(*naturalEntry);
      naturalEntry->Value = *key;
      naturalEntry->NextInChain = blankIndex;
    } else {
      int earlierIndex = (int)naturalEntry->GetCachedHash(t->SizeMask);
      while (((Entry_826A55C0 *)(t + 1))[earlierIndex].NextInChain != index) earlierIndex = ((Entry_826A55C0 *)(t + 1))[earlierIndex].NextInChain;
      new (blankEntry) Entry_826A55C0(*naturalEntry);
      ((Entry_826A55C0 *)(t + 1))[earlierIndex].NextInChain = blankIndex;
      naturalEntry->Value = *key;
      naturalEntry->NextInChain = -1;
    }
  }
}
