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
extern void fn_825200F0(void *, int);
extern unsigned char fn_827D6968(unsigned, void *, int);
extern int fn_8251F720(int, int);
extern void fn_8251FA58(int);
extern void fn_825BA3D8(unsigned **, unsigned short, unsigned short);
extern void XMemCpy(void *, void *, unsigned);
extern unsigned fn_825A23C0(int, int);
extern unsigned short *fn_825A2410(void *);
extern unsigned lbl_83265A24;
extern unsigned lbl_832960A0[];
extern unsigned lbl_831C1198[];

typedef struct R_825B9FB0 { unsigned size; unsigned short kind; unsigned short id; unsigned short x; unsigned short y; unsigned short z; unsigned short w; int pad[0x9]; unsigned f34, f38, f3c; } R_825B9FB0;
unsigned *fn_825B9FB0(int param_1, unsigned *param_2, unsigned short param_3)
{
  unsigned short sVar1;
  unsigned char cVar5;
  int *piVar2;
  unsigned uVar3;
  unsigned short *puVar4;
  unsigned uVar6;
  unsigned uVar7;
  unsigned uVar8;
  int *piVar9;
  unsigned *puVar10;
  unsigned *puVar11;
  char auStack_80[128];
  unsigned *pOut = param_2;

  fn_825200F0(auStack_80, param_1);
  cVar5 = fn_827D6968(lbl_83265A24, auStack_80, -1);
  if (cVar5 != 0 && (piVar2 = (int *)fn_8251F720(param_1, 0), piVar2 != 0)) {
    sVar1 = *(unsigned short *)(piVar2 + 1);
    piVar9 = piVar2;
    while (sVar1 != 0) {
      fn_825BA3D8(&pOut, *(unsigned short *)(piVar9 + 1), *(unsigned short *)((int)piVar9 + 6) + param_3);
      param_2 = pOut;
      uVar3 = 0;
      puVar10 = param_2 + 2;
      if (*param_2 != 0) {
        do {
          if (*(unsigned short *)((int)puVar10 + 6) == (unsigned short)(*(unsigned short *)((int)piVar9 + 6) + param_3))
            goto found;
          uVar3 = uVar3 + 1;
          puVar10 = (unsigned *)((int)puVar10 + *puVar10);
        } while (uVar3 < *param_2);
      }
      puVar10 = 0;
found:
      XMemCpy(puVar10, piVar9, *piVar9);
      *(unsigned short *)((int)puVar10 + 6) = *(unsigned short *)((int)puVar10 + 6) + param_3;
      if (*(unsigned short *)(puVar10 + 2) != 0) {
        *(unsigned short *)(puVar10 + 2) = *(unsigned short *)(puVar10 + 2) + param_3;
      }
      piVar9 = (int *)(*piVar9 + (int)piVar9);
      sVar1 = *(unsigned short *)(piVar9 + 1);
    }
    fn_8251FA58((int)piVar2);
  }
  uVar3 = *param_2;
  uVar6 = 0;
  puVar10 = param_2 + 2;
  if (uVar3 != 0) {
    do {
      if (*(unsigned short *)(puVar10 + 1) == 2) {
        uVar3 = fn_825A23C0(2, 2);
        puVar10[0xd] = uVar3;
        puVar10[0xf] = 0;
        puVar10[0xe] = 0;
        uVar7 = 0;
        uVar3 = *param_2;
        puVar11 = param_2 + 2;
        if (uVar3 != 0) {
          do {
            if (*(unsigned short *)((int)puVar11 + 10) == *(unsigned short *)((int)puVar10 + 6)) {
              if (lbl_832960A0[0x3b] == 0) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(unsigned *)(lbl_832960A0[0x3b] + 4);
              }
              puVar4 = fn_825A2410(puVar10 + 0xd);
              *puVar4 = *(unsigned short *)((int)puVar11 + 6);
              if (lbl_831C1198[(unsigned)*(unsigned short *)(puVar11 + 1) * 4 + 1] == 0) {
                cVar5 = 0;
              }
              else {
                cVar5 = ((unsigned char (*)(unsigned *, unsigned))lbl_831C1198[(unsigned)*(unsigned short *)(puVar11 + 1) * 4 + 1])(puVar11, uVar8);
              }
              if (cVar5 != 0) {
                puVar10[0xe] = 1;
              }
            }
            uVar7 = uVar7 + 1;
            uVar3 = *param_2;
            puVar11 = (unsigned *)(*puVar11 + (int)puVar11);
          } while (uVar7 < uVar3);
        }
      }
      uVar6 = uVar6 + 1;
      puVar10 = (unsigned *)(*puVar10 + (int)puVar10);
    } while (uVar6 < uVar3);
  }
  return param_2;
}
