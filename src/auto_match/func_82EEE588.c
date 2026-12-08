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
typedef struct { char pad0[8]; int f8; int fc; char pad10[4]; unsigned short f14; char pad16[0x38 - 0x16]; unsigned f38; } Ent_82EEE588;
typedef struct { char pad[0x70]; unsigned n; int ok; } Obj_82EEE588;
extern int fn_82EEDD00(Obj_82EEE588 *, unsigned, Ent_82EEE588 **);

int fn_82EEE588(Obj_82EEE588 *o, unsigned short id, unsigned short *out, int flag)
{
  unsigned n = o->n;
  int hr = 0;
  unsigned i;
  Ent_82EEE588 *e;
  unsigned short c;
  int v;
  if (o->ok == 0) {
    return 0x8000ffff;
  }
  *out = 0;
  for (i = 0; i < n; i++) {
    e = 0;
    hr = fn_82EEDD00(o, i, &e);
    if (hr < 0) return hr;
    if (e == 0) return 0xc00d36bb;
    if (id == 0xffff || id == e->f14) {
      v = e->fc;
      if (flag == 0) v = e->f8;
      if (v == 0) {
        c = *out + 1;
        *out = c;
        if (e->f38 != 0) {
          *out = c + 1;
        }
      }
    }
  }
  return hr;
}
