extern char lbl_82026038[];
typedef struct WStr_828C11D0 {
  union { unsigned short buf[8]; unsigned short *ptr; } u;
  unsigned int size;
  unsigned int res;
} WStr_828C11D0;
typedef struct Obj_828C11D0 {
  void *vtbl;
  int pad4;
  unsigned __int64 id;
  WStr_828C11D0 s;
  int pad28;
  int z[7];
  int f48;
  unsigned char f4c;
} Obj_828C11D0;
extern void fn_822975D8(WStr_828C11D0 *, WStr_828C11D0 *, int, unsigned int);
extern void fn_82A1C098(int *);
extern unsigned int fn_82CE0EB0(int, int, unsigned __int64 *, unsigned short *, int *);
Obj_828C11D0 *fn_828C11D0(Obj_828C11D0 *o, int p2, unsigned __int64 *p3, WStr_828C11D0 *p4)
{
  int i;
  unsigned int r;
  int *z;
  int zero = 0;
  unsigned __int64 *idp;
  o->vtbl = lbl_82026038;
  o->id = *p3;
  o->s.res = 7;
  o->s.size = zero;
  o->s.u.buf[0] = zero;
  fn_822975D8(&o->s, p4, 0, 0xffffffff);
  idp = &o->id;
  o->f48 = p2;
  z = o->z;
  o->f4c = zero;
  {
    int *q = z - 1;
    i = 7;
    do {
      q++;
      *q = zero;
      i--;
    } while (i != 0);
  }
  r = fn_82CE0EB0(o->f48, 1, idp, p4->res >= 8 ? p4->u.ptr : p4->u.buf, z);
  if (r != 0) {
    if (r != 0x3e5) {
      fn_82A1C098(z);
    } else {
      o->f4c = 1;
      return o;
    }
  }
  o->f4c = zero;
  return o;
}
