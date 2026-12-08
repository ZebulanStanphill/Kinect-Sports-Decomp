// Scaleform-style object member enumeration: visits every member of the object's hash (resolving
// property members through the instance's getter), then continues with the prototype.
struct Value_826BEC28 {
  unsigned char Type;
  unsigned char Flags;
  char pad[14];
};

extern "C" void fn_82696330(Value_826BEC28 *v);

struct Temp_826BEC28 : Value_826BEC28 {
  Temp_826BEC28() { Type = 0; }
  ~Temp_826BEC28() { fn_82696330(this); }
};

struct Name_826BEC28 { int w[2]; };

struct Entry_826BEC28 {
  int NextInChain;
  int HashValue;
  Name_826BEC28 Key;
  Value_826BEC28 Value;
};

struct Hash_826BEC28;

struct Iter_826BEC28 {
  const Hash_826BEC28 *pHash;
  int Index;
  Iter_826BEC28() {}
  Iter_826BEC28(const Hash_826BEC28 *h, int i) : pHash(h), Index(i) {}
  const Entry_826BEC28 &E() const;
  bool operator!=(Iter_826BEC28 it) const;
  void operator++();
};

extern "C" Iter_826BEC28 *fn_826A9420(Iter_826BEC28 *out, const Hash_826BEC28 *h);
extern "C" bool fn_826A8E58(const void *a, const void *b);
extern "C" void fn_826A93B0(Iter_826BEC28 *it);

struct Hash_826BEC28 {
  char *pTable;
  const Entry_826BEC28 &E(int index) const { return ((const Entry_826BEC28 *)(pTable + 8))[index]; }
  Iter_826BEC28 Begin() const { Iter_826BEC28 t; return *fn_826A9420(&t, this); }
  Iter_826BEC28 End() const { return Iter_826BEC28(0, 0); }
};

inline const Entry_826BEC28 &Iter_826BEC28::E() const { const Hash_826BEC28 *h = pHash; const char *t = h->pTable; int i = Index; return ((const Entry_826BEC28 *)(t + 8))[i]; }
inline bool Iter_826BEC28::operator!=(Iter_826BEC28 it) const { return !fn_826A8E58(this, &it); }
inline void Iter_826BEC28::operator++() { fn_826A93B0(this); }

struct Visitor_826BEC28 {
  virtual void v0();
  virtual void Visit(const Name_826BEC28 *name, const Value_826BEC28 *value, unsigned char flags);
};

struct Object_826BEC28;

struct Interface_826BEC28 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void VisitMembers(void *ctx, Visitor_826BEC28 *visitor, unsigned int flags, Interface_826BEC28 *instance);
  virtual void v9();
  virtual void v10();
  virtual void GetMember(void *ctx, const Name_826BEC28 *name, Value_826BEC28 *out);
  Object_826BEC28 *pProto;
  Hash_826BEC28 Members;
};

struct Base_826BEC28 {
  virtual void b0();
  char pad[0xc];
};

struct Object_826BEC28 : Base_826BEC28, Interface_826BEC28 {
};

static inline Interface_826BEC28 *Owner(Interface_826BEC28 *self) { return (Object_826BEC28 *)((char *)self - 0x10); }

extern "C" void fn_826BEC28(Interface_826BEC28 *self, void *ctx, Visitor_826BEC28 *visitor, unsigned int flags,
                            Interface_826BEC28 *instance)
{
  Iter_826BEC28 it;
  for (it = self->Members.Begin(); it != self->Members.End(); ++it) {
    unsigned char f = it.E().Value.Flags;
    if ((f & 1) && !(flags & 4))
      continue;
    const Value_826BEC28 &val = it.E().Value;
    if (val.Type != 10) {
      visitor->Visit(&it.E().Key, &val, f);
    } else {
      Temp_826BEC28 value;
      if (!(flags & 8))
        (instance ? instance : Owner(self))->GetMember(ctx, &it.E().Key, &value);
      visitor->Visit(&it.E().Key, &value, f);
    }
  }
  if (flags & 1) {
    Object_826BEC28 *proto = self->pProto;
    if ((int)proto != 0)
      proto->VisitMembers(ctx, visitor, flags, instance ? instance : Owner(self));
  }
}
