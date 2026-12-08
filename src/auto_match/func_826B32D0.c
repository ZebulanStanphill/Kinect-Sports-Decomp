extern int fn_826824B0();
extern int fn_82696330();
extern int fn_82696B20();
extern int fn_826B2CF0();

typedef struct { unsigned char type; char pad[15]; } Item_826B32D0;
typedef struct { void *first; void *second; unsigned char flags; } Ref_826B32D0;
typedef struct Sub_826B32D0 Sub_826B32D0;
typedef struct { void *s0; void *s1; void *s2; void *s3; unsigned char (*f)(Sub_826B32D0 *, int, int, Item_826B32D0 *); } SubVt_826B32D0;
struct Sub_826B32D0 { SubVt_826B32D0 *vt; };
typedef struct { char pad[0x10]; Sub_826B32D0 sub; } Obj_826B32D0;

int fn_826B32D0(int a, Obj_826B32D0 *obj, int c, int d, int e)
{
  Ref_826B32D0 ref;
  Item_826B32D0 item;
  unsigned char ok;
  int r;

  item.type = 0;
  if (obj->sub.vt->f(&obj->sub, a, c, &item) != 0) {
    ok = item.type == 8 || item.type == 0xb;
    if (ok != 0) {
      r = fn_826B2CF0(a, fn_82696B20(&ref, &item, a), d, e);
      if ((ref.flags & 2) == 0 && ref.first != 0) {
        fn_826824B0(ref.first);
      }
      ref.first = 0;
      if ((ref.flags & 1) == 0 && ref.second != 0) {
        fn_826824B0(ref.second);
      }
      ref.second = 0;
    } else {
      r = 0;
    }
  } else {
    r = 0;
  }
  fn_82696330(&item);
  return r;
}
