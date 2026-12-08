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
typedef struct E_82968730 { int p0; int f4; int f8; int fc; int f10; char pad14[0x24]; int f38; char pad3c[0xc]; int f48; int f4c; int f50; unsigned int f54; unsigned int f58; int f5c; } E_82968730;
typedef struct S_82968730 { char pad[8]; unsigned int n; char pad2[8]; E_82968730 **objs; } S_82968730;

undefined8 fn_82968730(S_82968730 *p)
{
  E_82968730 *a;
  E_82968730 *b;
  unsigned int i;
  unsigned int lo;
  unsigned int hi;
  int sum;
  int any = 0;

  i = 0;
  if (p->n > 0) {
    do {
      a = p->objs[i];
      if (a->f38 != -1) {
        b = p->objs[a->f38];
        a->f4 = b->f4;
        a->f8 = b->f8;
        a->fc = b->fc;
        a->f10 = b->f10;
        a->f48 = b->f48;
        a->f4c = b->f4c;
        a->f50 = b->f50;
        lo = b->f54;
        if (lo == 0xffffffff) {
          b->f54 = a->f54;
          b->f58 = a->f58;
          sum = a->f5c;
        }
        else {
          if (lo >= a->f54) {
            lo = a->f54;
          }
          a->f54 = lo;
          b->f54 = lo;
          hi = b->f58;
          if (hi <= a->f58) {
            hi = a->f58;
          }
          a->f58 = hi;
          b->f58 = hi;
          sum = a->f5c + b->f5c;
        }
        b->f5c = sum;
        any = 1;
      }
      i++;
    } while (i < p->n);
    if (any && (i = 0, p->n != 0)) {
      do {
        a = p->objs[i];
        if (a->f38 != -1) {
          a->f54 = p->objs[a->f38]->f54;
        }
        i++;
      } while (i < p->n);
    }
  }
  return 0;
}
