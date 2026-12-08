typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
struct Sub_826961B0;
typedef struct Rep_826961B0 {
  int pad0, pad4;
  unsigned rc;
} Rep_826961B0;

typedef struct Tmp_826961B0 {
  void *a;
  void *b;
  unsigned char flags;
} Tmp_826961B0;

typedef struct SubVT_826961B0 {
  void *s0, *s4;
  int (*f8)(struct Sub_826961B0 *);
  void *sc, *s10, *s14, *s18, *s1c, *s20, *s24, *s28, *s2c;
  Tmp_826961B0 *(*f30)(Tmp_826961B0 *, struct Sub_826961B0 *);
} SubVT_826961B0;

typedef struct Sub_826961B0 {
  SubVT_826961B0 *vt;
} Sub_826961B0;

typedef struct Obj_826961B0 {
  char pad[8];
  unsigned rc;
  int padc;
  Sub_826961B0 sub;
} Obj_826961B0;

typedef struct VV_826961B0 {
  Rep_826961B0 *rep;
  int x;
} VV_826961B0;

typedef struct Val_826961B0 {
  unsigned char type;
  char pad[3];
  VV_826961B0 v;
  unsigned char flag;
} Val_826961B0;

typedef struct Res_826961B0 {
  Rep_826961B0 *rep;
  void *b;
  unsigned char flags;
} Res_826961B0;

extern void fn_826824B0(void *);
extern void fn_826C3378(void *, void *, int);

Val_826961B0 *fn_826961B0(Val_826961B0 *out, Obj_826961B0 *o)
{
  if (o != 0) {
    Sub_826961B0 *s = &o->sub;
    if (s->vt->f8(s) == 0x17) {
      Tmp_826961B0 tmp;
      Res_826961B0 *r;
      VV_826961B0 *v;
      out->type = 8;
      r = (Res_826961B0 *)s->vt->f30(&tmp, s);
      v = &out->v;
      out->flag = 0;
      v->rep = r->rep;
      if (v->rep != 0) v->rep->rc = (v->rep->rc + 1) & 0x8fffffff;
      v->x = 0;
      if (r->b != 0) fn_826C3378(v, r->b, r->flags & 1);
      if ((tmp.flags & 2) == 0 && tmp.a != 0) fn_826824B0(tmp.a);
      tmp.a = 0;
      if ((tmp.flags & 1) == 0 && tmp.b != 0) fn_826824B0(tmp.b);
      return out;
    }
  }
  out->v.rep = (Rep_826961B0 *)o;
  out->type = 6;
  if (o != 0) o->rc = (o->rc + 1) & 0x8fffffff;
  return out;
}
