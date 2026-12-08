// Scaleform-style HashSetBase::add; see km/agents/lessons/hashfam.md.
struct Rc_826FEAA8 { int pad0; int pad4; int refs; unsigned int hash; };
struct Value_826FEAA8 {
  Rc_826FEAA8 *p; int b;
  Value_826FEAA8() {}
  Value_826FEAA8(const Value_826FEAA8 &o) { p = o.p; p->refs++; b = o.b; }
};
extern "C" void fn_826FDD68(void *m, void *a, int n);
extern "C" void fn_826F8678(void *dst, const void *src);

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Entry_826FEAA8 {
  int NextInChain;
  Value_826FEAA8 Value;
  Entry_826FEAA8(const Value_826FEAA8 &k, int next) : NextInChain(next), Value(k) {}
  Entry_826FEAA8(const Entry_826FEAA8 &e) : NextInChain(e.NextInChain), Value(e.Value) {}
  bool IsEmpty() const { return NextInChain == -2; }
  unsigned int GetCachedHash(unsigned int mask) const { return Value.p->hash & mask; }
};

struct Table_826FEAA8 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_826FEAA8 {
  Table_826FEAA8 *pTable;
  Entry_826FEAA8 &E(unsigned int index) { return ((Entry_826FEAA8 *)(pTable + 1))[index]; }
  void setRawCapacity(void *a, unsigned int n) { fn_826FDD68(this, a, n); }
  void CheckExpand(void *a) {
    if (pTable == 0)
      setRawCapacity(a, 8);
    else if (pTable->EntryCount * 5 > (pTable->SizeMask + 1) * 4)
      setRawCapacity(a, (pTable->SizeMask + 1) * 2);
  }
};

extern "C" void fn_826FEAA8(Hash_826FEAA8 *m, void *a, const Value_826FEAA8 &key, unsigned int hashValue)
{
  m->CheckExpand(a);
  hashValue &= m->pTable->SizeMask;
  m->pTable->EntryCount++;
  int index = hashValue;
  Entry_826FEAA8 *naturalEntry = &m->E(index);
  if (naturalEntry->IsEmpty()) {
    new (naturalEntry) Entry_826FEAA8(key, -1);
  } else {
    int blankIndex = index;
    do {
      blankIndex = (blankIndex + 1) & m->pTable->SizeMask;
    } while (!m->E(blankIndex).IsEmpty());
    Entry_826FEAA8 *blankEntry = &m->E(blankIndex);
    if (naturalEntry->GetCachedHash(m->pTable->SizeMask) == (unsigned int)index) {
      new (blankEntry) Entry_826FEAA8(*naturalEntry);
      fn_826F8678(&naturalEntry->Value, &key);
      naturalEntry->NextInChain = blankIndex;
    } else {
      int collidedIndex = naturalEntry->GetCachedHash(m->pTable->SizeMask);
      for (;;) {
        Entry_826FEAA8 *e = &m->E(collidedIndex);
        if (e->NextInChain == index) {
          new (blankEntry) Entry_826FEAA8(*naturalEntry);
          e->NextInChain = blankIndex;
          break;
        }
        collidedIndex = e->NextInChain;
      }
      fn_826F8678(&naturalEntry->Value, &key);
      naturalEntry->NextInChain = -1;
    }
  }
}
