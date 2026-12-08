typedef struct RefObj_826959C8 { int refs; } RefObj_826959C8;
typedef struct Shared_826959C8 { char pad[8]; int refs; } Shared_826959C8;
typedef struct Pair_826959C8 {
  void *first;
  void *second;
  unsigned char flags;
} Pair_826959C8;
typedef struct Value_826959C8 {
  unsigned char type;
  union {
    void *ptr;
    RefObj_826959C8 *obj;
    Shared_826959C8 *shared;
    Pair_826959C8 pair;
  } u;
} Value_826959C8;
extern void fn_826824B0(void *p);
extern void fn_8269A608(RefObj_826959C8 *o);
extern void fn_8267BE38(RefObj_826959C8 *o);
extern void fn_826944C8(Shared_826959C8 *s);

static __forceinline void Free_826959C8(void *p)
{
  if (p != 0) {
    fn_826824B0(p);
  }
}

static __forceinline void ReleasePair_826959C8(Pair_826959C8 *pair)
{
  if ((pair->flags & 2) == 0) {
    Free_826959C8(pair->first);
  }
  pair->first = 0;
  if ((pair->flags & 1) == 0) {
    Free_826959C8(pair->second);
  }
  pair->second = 0;
}

void fn_826959C8(Value_826959C8 *v)
{
  switch (v->type) {
  case 8:
  case 12:
    {
      Pair_826959C8 *pair = &v->u.pair;
      if (v->u.ptr != 0) {
        ReleasePair_826959C8(pair);
      }
    }
    break;
  case 6:
  case 9:
    if (v->u.ptr != 0) {
      fn_826824B0(v->u.ptr);
      v->u.ptr = 0;
    }
    break;
  case 7:
    {
      RefObj_826959C8 *obj = v->u.obj;
      if (obj != 0) {
        if (--obj->refs <= 0) {
          fn_8269A608(obj);
          fn_8267BE38(obj);
        }
        v->u.obj = 0;
      }
    }
    break;
  case 5:
  case 11:
    {
      Shared_826959C8 *shared = v->u.shared;
      if (--shared->refs == 0) {
        fn_826944C8(shared);
      }
    }
    break;
  }
}
