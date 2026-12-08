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
//BODY
typedef struct VO_82FAD888 { void **vt; int f4; } VO_82FAD888;
extern void fn_82FA9530(int);
extern int fn_82FA9920(int, int, void *, unsigned char);
extern int fn_82FAD390(void *);
extern int fn_82FAE168(int);
extern int fn_82FAE648(int, void *, int, int *);

typedef struct { char pad[0x14]; unsigned short flags; } S_82FAD888;
typedef struct { int vt0; int f4; } O_82FAD888;

int fn_82FAD888(int *o, S_82FAD888 *s, int p3, int *out)
{
  struct { int a; int b; } loc;
  int iVar1;
  int iVar2;
  int uVar5;
  int iVar4;
  int uVar6;
  unsigned int n;

  iVar1 = o[1];
  loc.a = 0;
  uVar5 = 0;
  loc.b = iVar1;
  if (*(int *)(iVar1 + 0x40) != 0) {
    uVar5 = *(int *)(*(int *)(iVar1 + 0x40) + 0x60);
    iVar2 = fn_82FAE648(uVar5, s, p3, &loc.a);
    if (iVar2 != 1) {
      *out = 0;
      return 2;
    }
  }
  if ((s->flags & 0x1000) == 0 || loc.a != 0 || (uVar6 = 1, (s->flags & 0xffffe000) == 0x2000)) {
    uVar6 = 0;
  }
  *out = fn_82FA9920(iVar1, loc.a, s, uVar6);
  (*(void (**)(int *, void *, int))(*(int *)o + 4))(o, &loc.b, loc.a);
  n = *(unsigned int *)(loc.b + 4);
  if (n != 0) {
    loc.b = n;
    iVar4 = fn_82FAE168(uVar5);
    *(int *)(n + 0xc) = iVar4 - loc.a;
    fn_82FA9530(iVar1);
    *out = fn_82FAD390(o);
  }
  return 1;
}
