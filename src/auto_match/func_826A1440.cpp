// Open-addressing hash set assignment (Scaleform-style HashSetBase::Assign): clear, reserve, then add
// every entry of the source with a freshly computed hash.
struct Value_826A1440 {
  unsigned int flags;
  unsigned int key;
  short alt;
  char pad[18];
};

struct Entry_826A1440 {
  int NextInChain;
  int pad;
  Value_826A1440 Value;
};

struct Table_826A1440 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_826A1440;

struct Iter_826A1440 {
  const Hash_826A1440 *pHash;
  int Index;
  Iter_826A1440() {}
  Iter_826A1440(const Hash_826A1440 *h, int i) : pHash(h), Index(i) {}
  const Value_826A1440 &operator*() const;
  bool operator!=(Iter_826A1440 it) const;
  void operator++();
};

extern "C" void fn_826A0A70(Hash_826A1440 *m);
extern "C" void fn_826A0C18(Hash_826A1440 *m, void *a, unsigned int n);
extern "C" void fn_826A0AE8(Hash_826A1440 *m, void *a, const Value_826A1440 &key, unsigned int hashValue);
extern "C" Iter_826A1440 *fn_8269CFD8(Iter_826A1440 *out, const Hash_826A1440 *m);
extern "C" bool fn_826A8E58(const Iter_826A1440 *a, const Iter_826A1440 *b);
extern "C" void fn_8269B3A0(Iter_826A1440 *it);

struct Hash_826A1440 {
  Table_826A1440 *pTable;
  const Entry_826A1440 &E(unsigned int index) const { return ((const Entry_826A1440 *)(pTable + 1))[index]; }
  bool IsEmpty() const { return pTable == 0 || pTable->EntryCount == 0; }
  unsigned int GetSize() const { return pTable == 0 ? 0 : pTable->EntryCount; }
  void Clear() { fn_826A0A70(this); }
  void SetCapacity(void *a, unsigned int newSize) {
    unsigned int raw = (newSize * 5) / 4;
    if (raw <= GetSize())
      return;
    fn_826A0C18(this, a, raw);
  }
  Iter_826A1440 Begin() const { Iter_826A1440 t; return *fn_8269CFD8(&t, this); }
  Iter_826A1440 End() const { return Iter_826A1440(0, 0); }
  void add(void *a, const Value_826A1440 &v) {
    unsigned int h = v.key;
    if (v.flags & 0x20000)
      h ^= v.alt;
    fn_826A0AE8(this, a, v, h);
  }
};

inline const Value_826A1440 &Iter_826A1440::operator*() const { return pHash->E(Index).Value; }
inline bool Iter_826A1440::operator!=(Iter_826A1440 it) const { return !fn_826A8E58(this, &it); }
inline void Iter_826A1440::operator++() { fn_8269B3A0(this); }

extern "C" void fn_826A1440(Hash_826A1440 *m, void *a, const Hash_826A1440 &src)
{
  m->Clear();
  if (src.IsEmpty() == false) {
    m->SetCapacity(a, src.GetSize());
    Iter_826A1440 it;
    for (it = src.Begin(); it != src.End(); ++it)
      m->add(a, *it);
  }
}
