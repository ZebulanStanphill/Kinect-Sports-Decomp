typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {float f[4];} __vector4;
extern __vector4 __vspltisw(int);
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
extern unsigned int *auStack_50;
extern int fn_822315A0();
extern int fn_822ABA88();
extern int fn_822B6FF0();
extern int fn_822B7068();
extern int fn_82522588();
extern int fn_825275B0();
extern unsigned int iStack_4c;


void fn_82398DA0(int param_1,unsigned param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  unsigned uVar8;
  int lVar9;
  struct {unsigned obj,rep;} shared;
  
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0xa8) != 0) {
      piVar4 = *(int **)(param_1 + 8);
      iVar6 = 0;
      if ((piVar4[1] - *piVar4 & (int)0xfffffffc) > 0) {
        iVar7 = 0;
        do {
          uVar8 = 0;
          piVar4 = *(int **)(iVar7 + **(int **)(param_1+8));
          iVar2 = *(int *)(piVar4[4] * 4 + *piVar4);
          if (*(unsigned *)(iVar2 + 8) > 0) {
            do {
              iVar2 = fn_822ABA88(iVar2,uVar8);
              iVar3 = fn_822B6FF0(iVar2,*(undefined4 *)(param_2 + 0xa8));
              if (iVar3 != 0) {
                if (*(int *)(iVar2 + 0x24) != 0) {
                  fn_822B7068(iVar2,*(undefined4 *)(param_2 + 0xa8));
                  iVar3 = *(int *)(param_2 + 0xa8);
                  lVar9 = 2;
                  piVar5 = (int *)(*(int *)(iVar2 + 0x11c) + 0x10);
                  do {
                    if ((unsigned)*piVar5 == (unsigned)iVar3) {
                      *piVar5 = 0;
                      *(undefined1 *)(piVar5 + 0xc) = 0;
                      *(undefined1 *)((int)piVar5 + 0x31) = 0;
                      piVar5[1] = -1;
                      *(undefined2 *)(piVar5 + 2) = 0x5b;
                      *(__vector4 *)((char *)piVar5+32) = __vspltisw(0);
                      *(undefined1 *)((int)piVar5 + 0x32) = 0;
                      piVar5[0xd] = 0;
                      piVar5[0xe] = 0;
                    }
                    piVar5 = piVar5 + 0x10;
                    lVar9 = lVar9 + -1;
                  } while (lVar9 != 0);
                } else { fn_825275B0(*(unsigned *)(param_2+0xa8)); }
              }
              uVar8 = uVar8 + 1;
              iVar2 = *(int *)(piVar4[4] * 4 + *piVar4);
            } while (uVar8 < *(uint *)(iVar2 + 8));
          }
          piVar4 = *(int **)(param_1 + 8);
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar6 < piVar4[1] - *piVar4 >> 2);
      }
    }
    for (uVar8 = *(uint *)(param_1 + 0x30);
        uVar8 != *(uint *)(param_1 + 0x34); uVar8 = uVar8 + 8) {
      piVar4 = (int *)fn_82522588(&shared,uVar8);
      iVar6 = *(int *)(*piVar4 + 0x2d8);
      if ((iVar6 != 0) && (iVar6 == param_2)) {
        *(undefined4 *)(*piVar4 + 0x2d8) = 0;
      }
      if (shared.rep != 0) {
        fn_822315A0(shared.rep);
      }
    }
  }
  return;
}

