// Scaleform-style HashSetCachedBase::RemoveAlt with an inline key hash.
struct Key_827B6CF8 {
  unsigned int w0;
  unsigned short s4;
  unsigned char b6, b7, b8, b9, b10, b11;
};

struct Val_827B6CF8 { int w[4]; };
extern "C" unsigned char fn_82773B90(Val_827B6CF8 *a, const Key_827B6CF8 *b);

struct Entry_827B6CF8 {
  int NextInChain;
  unsigned int HashValue;
  Val_827B6CF8 Value;
  bool IsEmpty() const { return NextInChain == -2; }
  void Clear() { NextInChain = -2; }
};

struct Table_827B6CF8 { unsigned int EntryCount; unsigned int SizeMask; };

struct Hash_827B6CF8 {
  Table_827B6CF8 *pTable;
};
static inline Entry_827B6CF8 &E(Table_827B6CF8 *t, unsigned int index) { return ((Entry_827B6CF8 *)(t + 1))[index]; }

extern "C" void fn_827B6CF8(Hash_827B6CF8 *m, const Key_827B6CF8 *key)
{
  Table_827B6CF8 *t = m->pTable;
  if (t == 0) return;
  unsigned int hashValue = (unsigned short)(key->b11 ^ key->b10 ^ key->b8 ^ key->b7 ^ key->b6)
                           ^ key->s4 ^ (key->w0 >> 6) ^ (key->b9 << 1) ^ key->w0;
  int index = hashValue & t->SizeMask;
  Entry_827B6CF8 *e = &E(t, index);
  if (e->IsEmpty() || e->HashValue != (unsigned int)index) return;
  int naturalIndex = index;
  int prevIndex = -1;
  unsigned int *ph;
  Val_827B6CF8 *pv;
  for (;;) {
    ph = &e->HashValue;
    if (*ph == (unsigned int)naturalIndex) {
      pv = &e->Value;
      if (fn_82773B90(pv, key)) break;
    }
    prevIndex = index;
    index = e->NextInChain;
    if (index == -1) return;
    e = &E(t, index);
  }
  if (naturalIndex == index) {
    int nx = e->NextInChain;
    if (nx != -1) {
      Entry_827B6CF8 *enext = &E(t, nx);
      e->Clear();
      e->NextInChain = enext->NextInChain;
      *ph = enext->HashValue;
      pv->w[0] = enext->Value.w[0];
      pv->w[1] = enext->Value.w[1];
      pv->w[2] = enext->Value.w[2];
      pv->w[3] = enext->Value.w[3];
      e = enext;
    }
  } else {
    E(t, prevIndex).NextInChain = e->NextInChain;
  }
  e->Clear();
  m->pTable->EntryCount--;
}
