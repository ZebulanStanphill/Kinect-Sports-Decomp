// Open-addressing hash set add (Scaleform-style HashSetBase::add), entry = {NextInChain, ref-counted
// pointer, flag byte}; the probe loop re-reads m->pTable->SizeMask through the map each time.
struct Rc_8269DE08 { int a, b; int rc; unsigned int hash; };
struct Key_8269DE08 { Rc_8269DE08 **pp; char *pc; };
extern "C" void fn_8269DB80(void *m, void *a, int n);
extern "C" void fn_8269B610(void *dst, const void *src);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Value_8269DE08 {
  Rc_8269DE08 *p;
  char c;
  Value_8269DE08(const Key_8269DE08 &k) { p = *k.pp; p->rc++; c = *k.pc; }
  Value_8269DE08(const Value_8269DE08 &o) { p = o.p; p->rc++; c = o.c; }
};

struct Entry_8269DE08 {
  int NextInChain;
  Value_8269DE08 Value;
  Entry_8269DE08(const Key_8269DE08 &k, int next) : NextInChain(next), Value(k) {}
  Entry_8269DE08(const Entry_8269DE08 &e) : NextInChain(e.NextInChain), Value(e.Value) {}
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int mask) const { return Value.p->hash & mask; }
};

struct Table_8269DE08 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_8269DE08 {
  Table_8269DE08 *pTable;
  Entry_8269DE08 &E(unsigned int index) { return ((Entry_8269DE08 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_8269DB80(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_8269DE08(Hash_8269DE08 *m, void *a, const Key_8269DE08 &key, unsigned int hashValue)
{
  m->CheckExpand(a);
  hashValue &= m->pTable->SizeMask;
  m->pTable->EntryCount++;
  int index = hashValue;
  Entry_8269DE08 *naturalEntry = &m->E(index);
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_8269DE08(key, -1);
  } else {
    int blankIndex = index;
    do {
      blankIndex = m->pTable->SizeMask & (blankIndex + 1);
    } while (!m->E(blankIndex).IsEmpty());
    Entry_8269DE08 *blankEntry = &m->E(blankIndex);
    if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_8269DE08(*naturalEntry);
      fn_8269B610(&naturalEntry->Value, &key);
      naturalEntry->NextInChain = blankIndex;
    } else {
      int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
      for (;;) {
        Entry_8269DE08 *e = &m->E(collidedIndex);
        if (e->NextInChain == index) {
          new (blankEntry) Entry_8269DE08(*naturalEntry);
          e->NextInChain = blankIndex;
          break;
        }
        collidedIndex = e->NextInChain;
      }
      fn_8269B610(&naturalEntry->Value, &key);
      naturalEntry->NextInChain = -1;
    }
  }
}
