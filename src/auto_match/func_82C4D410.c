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
extern void *memcpy(void *, const void *, unsigned int);
extern char lbl_82196582;
extern int fn_82A1DDC0(void *, void *, int);
extern int fn_82A9FA30(int, int, void *, int, void *, void *);
extern int fn_82C4A0E0(char *, void *, int, int, void *, int, int);
extern void fn_82C4C448(char *, int, unsigned short, int, int, int);
extern int fn_82C562F0(char *, int, void *);
extern void fn_82C563B0(char *, int);

int fn_82C4D410(char *param_1, unsigned short *param_2, int param_3)
{
  char *iVar1;
  char *lVar4;
  int iVar6;
  unsigned int uVar5;
  int uVar7;
  struct { int n; void *data; int more; } L;
  unsigned char buf[64];

  *param_2 = 0;
  L.n = 0;
  L.data = 0;
  L.more = 1;
  if (param_1 == 0) {
    return -3;
  }
  iVar1 = *(char **)(param_1 + 0x2e0);
  lVar4 = (char *)(*(unsigned int *)(iVar1 + 0x6070) + 8);
  if (*(int *)(iVar1 + 0x3d00) > 2) {
    *(int *)(iVar1 + 0xd84) = *(int *)(iVar1 + 0xd84) + 1;
  }
  *(int *)(iVar1 + 0x3d00) = 0;
  if (*(unsigned short *)(iVar1 + 0xe9c) != 0) {
    fn_82C4C448(param_1, *(int *)(iVar1 + 0x3cc0), *(unsigned short *)(iVar1 + 0x3cc4),
                *(int *)(iVar1 + 0x3cc8), *(int *)(iVar1 + 0x3cd0), 0);
    *(unsigned short *)(iVar1 + 0xe9c) = 0;
  }
  iVar6 = (*(int *)(iVar1 + 0x3d04) << 0x1c) >> 0x1c;
  if (iVar6 >= 0 && iVar6 <= 4) {
    *(int *)(iVar1 + 0xe74) = iVar6;
  }
  uVar7 = 0;
  fn_82A9FA30(*(int *)(iVar1 + 0xd30), 0, &L.data, 4, &L.n, &L.more);
  if (L.more != 0) {
    do {
      if (*(int *)(iVar1 + 0x3cb0) != 7) break;
      uVar5 = uVar7 + L.n;
      if (uVar5 >= 0x40) break;
      memcpy(buf + uVar7, L.data, L.n);
      uVar7 = uVar5;
      fn_82A9FA30(*(int *)(iVar1 + 0xd30), 0, &L.data, 4, &L.n, &L.more);
    } while (L.more != 0);
    if (uVar7 != 0) {
      iVar6 = uVar7 + L.n;
      if (iVar6 > *(int *)(iVar1 + 0x5da0)) {
        if (*(int *)(iVar1 + 0x5da0) != 0) {
          fn_82C563B0(lVar4, *(int *)(iVar1 + 0x5da4));
        }
        *(void **)(iVar1 + 0x5da4) = (void *)fn_82C562F0(lVar4, iVar6, &lbl_82196582);
        if (*(void **)(iVar1 + 0x5da4) == 0) {
          *(int *)(iVar1 + 0x5da0) = 0;
          return -9;
        }
        *(int *)(iVar1 + 0x5da0) = iVar6;
      }
      fn_82A1DDC0(*(void **)(iVar1 + 0x5da4), buf, uVar7);
      fn_82A1DDC0((void *)(uVar7 + (int)*(void **)(iVar1 + 0x5da4)), L.data, L.n);
      L.n = uVar7 + L.n;
      L.data = *(void **)(iVar1 + 0x5da4);
    }
  }
  return fn_82C4A0E0(iVar1, L.data, L.n, L.more, param_2, param_3, 0);
}
