// Open-addressing hash set add with a cached hash in each entry
// (Scaleform-style HashSetCachedBase::add) for a {ushort, ushort, float} value.
extern "C" void fn_8276B628(void *m, void *a, int n);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Pair_8276DAB0 { unsigned short a, b; };
struct Key_8276DAB0 { const Pair_8276DAB0 *first; const float *second; };

struct Value_8276DAB0 {
  unsigned short a;
  unsigned short b;
  float c;
  Value_8276DAB0(const Key_8276DAB0 &k) { const Pair_8276DAB0 *p = k.first; a = p->a; b = p->b; c = *k.second; }
  Value_8276DAB0(const Value_8276DAB0 &v) : a(v.a), b(v.b), c(v.c) {}
  Value_8276DAB0 &operator=(const Key_8276DAB0 &k) { const Pair_8276DAB0 *p = k.first; a = p->a; b = p->b; c = *k.second; return *this; }
};

struct Entry_8276DAB0 {
  int NextInChain;
  unsigned int HashValue;
  Value_8276DAB0 Value;
  Entry_8276DAB0(const Key_8276DAB0 &k, int next) : NextInChain(next), Value(k) {}
  Entry_8276DAB0(const Entry_8276DAB0 &e) : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value) {}
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int) const { return HashValue; }
  void SetCachedHash(unsigned int h) { HashValue = h; }
};

struct Table_8276DAB0 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_8276DAB0 {
  Table_8276DAB0 *pTable;
  Entry_8276DAB0 &E(unsigned int index) { return ((Entry_8276DAB0 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_8276B628(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_8276DAB0(Hash_8276DAB0 *m, void *a, const Key_8276DAB0 &key, unsigned int hashValue)
{
  m->CheckExpand(a);
  hashValue &= m->pTable->SizeMask;
  m->pTable->EntryCount++;
  int index = hashValue;
  Entry_8276DAB0 *naturalEntry = &m->E(index);
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_8276DAB0(key, -1);
  } else {
    int blankIndex = index;
    do {
      blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
    } while (!m->E(blankIndex).IsEmpty());
    Entry_8276DAB0 *blankEntry = &m->E(blankIndex);
    if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_8276DAB0(*naturalEntry);
      naturalEntry->Value = key;
      naturalEntry->NextInChain = blankIndex;
    } else {
      int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
      for (;;) {
        Entry_8276DAB0 *e = &m->E(collidedIndex);
        if (e->NextInChain == index) {
          new (blankEntry) Entry_8276DAB0(*naturalEntry);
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
