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
extern char *fn_82CE5410(void);
extern void fn_82CE63B0(int, void *, int);
extern void fn_82D58B20(int, int, int, int);

typedef struct Vec_82D595A0 { int *data; int count; int cap; } Vec_82D595A0;

void fn_82D595A0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar4;
  int iVar3;
  int *piVar5;
  int *puVar6;
  int *psrc;
  char *cb;
  Vec_82D595A0 *v;

  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x1e28)) {
    iVar2 = 0;
    do {
      piVar5 = (int *)(iVar2 + *(int *)(param_1 + 0x1e24));
      if ((*piVar5 == param_2) && (piVar5[1] == param_3)) {
        iVar4 = *(int *)(param_1 + 0x1e28) + -1;
        puVar6 = (int *)(iVar2 + *(int *)(param_1 + 0x1e24));
        psrc = puVar6 + 2;
        *(int *)(param_1 + 0x1e28) = iVar4;
        iVar4 = (iVar4 - iVar1) * 8;
        if (0 < iVar4) {
          iVar3 = (int)((iVar4 - 1U) >> 2) + 1;
          do {
            *puVar6 = *psrc;
            puVar6 = puVar6 + 1;
            psrc = psrc + 1;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        iVar1 = iVar1 + -1;
        iVar2 = iVar2 + -8;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar1 < *(int *)(param_1 + 0x1e28));
  }
  fn_82D58B20(param_1, param_2, param_3, 0);
  v = (Vec_82D595A0 *)(param_1 + 0x1e24);
  cb = fn_82CE5410();
  if (v->count == (v->cap & 0x3fffffff)) {
    fn_82CE63B0(*(int *)(cb + 0x10), v, 8);
  }
  iVar1 = (int)v->data;
  iVar2 = v->count * 8;
  v->count = v->count + 1;
  *(int *)(iVar2 + iVar1) = param_2;
  *(int *)(iVar2 + iVar1 + 4) = param_3;
}
