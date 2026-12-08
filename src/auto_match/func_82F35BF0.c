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
typedef struct { U64 lo, hi; } V16;
typedef struct Obj { struct ObjVt *vt; } Obj;
struct ObjVt { void *f0, *f4, *f8; void (*fc)(Obj *, unsigned); void (*f10)(Obj *, unsigned *); void (*f14)(void); void (*f18)(Obj *, __int64 *); };
typedef struct {
  int pad0[3]; void *mc; int pad10[4]; unsigned __int64 m20; char pad28[0x34]; char sub[0x68]; unsigned mc4; char pad130[0x68]; unsigned m130;
} Self;
extern void fn_82F35400(void *, unsigned, Obj ***);

int fn_82F35BF0(Self *self, unsigned __int64 *outSize, unsigned __int64 *outTotal)
{
  __int64 total;
  unsigned i;
  unsigned __int64 sz;
  if (self->mc == 0) return 0xC00D36B6;
  total = 0;
  sz = (unsigned)(self->m130 * 4 + 0x22);
  for (i = 0; i < self->mc4; i++) {
    Obj **pp;
    Obj *o;
    fn_82F35400(self->sub, i, &pp);
    o = *pp;
    if (o != 0) {
      unsigned fl = 0;
      __int64 v;
      o->vt->f10(o, &fl);
      o->vt->fc(o, fl | 1);
      v = 0;
      o->vt->f18(o, &v);
      total = v + total;
      o->vt->fc(o, fl);
    }
  }
  self->m20 = sz + total;
  if (outSize != 0) *outSize = sz;
  if (outTotal != 0) *outTotal = self->m20;
  return 0;
}
