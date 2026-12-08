// Open-addressing hash set add with a cached hash (Scaleform-style HashSetCachedBase::add).
extern "C" void fn_8276B628(void *m, void *a, int n);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Raw_8276D5E8 { int w[2]; };
struct Value_8276D5E8 {
  unsigned short a, b; float c;
  Value_8276D5E8() {}
  Value_8276D5E8(const Value_8276D5E8 &s) : a(s.a), b(s.b), c(s.c) {}
  void set(const Value_8276D5E8 &k) { *(Raw_8276D5E8 *)this = *(const Raw_8276D5E8 *)&k; }
};
struct Entry_8276D5E8 {
  int NextInChain;
  unsigned int HashValue;
  Value_8276D5E8 Value;
  Entry_8276D5E8(const Value_8276D5E8 &k, int next) : NextInChain(next) { Value_8276D5E8 *v = &Value; v->a = k.a; v->b = k.b; v->c = k.c; }
  Entry_8276D5E8(const Entry_8276D5E8 &e) : NextInChain(e.NextInChain), HashValue(e.HashValue), Value(e.Value) {}
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int mask) const { return HashValue; }
  void SetCachedHash(unsigned int h) { HashValue = h; }
};

struct Table_8276D5E8 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_8276D5E8 {
  Table_8276D5E8 *pTable;
  Entry_8276D5E8 &E(unsigned int index) { return ((Entry_8276D5E8 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_8276B628(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_8276D5E8(Hash_8276D5E8 *m, void *a, const Value_8276D5E8 &key, unsigned int hashValue)
{
  m->CheckExpand(a);
  hashValue &= m->pTable->SizeMask;
  m->pTable->EntryCount++;
  int index = hashValue;
  Entry_8276D5E8 *naturalEntry = &m->E(index);
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_8276D5E8(key, -1);
  } else {
    int blankIndex = index;
    do {
      blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
    } while (!m->E(blankIndex).IsEmpty());
    Entry_8276D5E8 *blankEntry = &m->E(blankIndex);
    if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_8276D5E8(*naturalEntry);
      naturalEntry->Value.set(key);
      naturalEntry->NextInChain = blankIndex;
    } else {
      int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
      for (;;) {
        Entry_8276D5E8 *e = &m->E(collidedIndex);
        if (e->NextInChain == index) {
          new (blankEntry) Entry_8276D5E8(*naturalEntry);
          e->NextInChain = blankIndex;
          break;
        }
        collidedIndex = e->NextInChain;
      }
      naturalEntry->Value.set(key);
      naturalEntry->NextInChain = -1;
    }
  }
  naturalEntry->SetCachedHash(hashValue);
}
