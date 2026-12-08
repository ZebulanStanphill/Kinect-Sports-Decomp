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
extern unsigned fn_8267B890(int, int, int);
extern int fn_82695DA0(unsigned, int);
extern int fn_82696958(int, int);
extern unsigned char fn_826A25C0();
extern void fn_826A2CB0(int, unsigned);
extern void fn_826EBE48(int, int *);

void fn_826A2E40(int param_1, int param_2, int param_3)
{
  int uVar1;
  unsigned uVar2;
  unsigned char cVar7;
  int iVar4;
  int iVar5;
  unsigned uVar3;
  int uVar6;
  unsigned uVar8;
  int iVar9;
  int auStack_40;

  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  cVar7 = fn_826A25C0();
  if (cVar7 == 0) {
    uVar1 = *(int *)(*(int *)(param_2 + 0x78) + 0x288);
    iVar4 = fn_82696958(param_3, param_2);
    if ((iVar4 == 0) ||
       (iVar5 = (*(int (**)(int))(*(int *)(iVar4 + 0x10) + 8))(iVar4 + 0x10), iVar5 != 7)) {
      uVar3 = fn_8267B890(uVar1, 0x10, 0);
      if (uVar3 != 0) {
        auStack_40 = fn_82695DA0(uVar3, param_3);
      }
      else {
        auStack_40 = 0;
      }
      fn_826EBE48(param_1 + 0x34, &auStack_40);
    }
    else if (*(unsigned *)(iVar4 + 0x38) != 0) {
      uVar2 = *(unsigned *)(param_1 + 0x38);
      fn_826A2CB0(param_1, *(unsigned *)(iVar4 + 0x38) + uVar2);
      uVar8 = 0;
      if (*(unsigned *)(iVar4 + 0x38) > 0) {
        iVar9 = 0;
        iVar5 = uVar2 << 2;
        do {
          uVar3 = fn_8267B890(uVar1, 0x10, 0);
          if (uVar3 != 0) {
            uVar6 = fn_82695DA0(uVar3, *(int *)(*(int *)(iVar4 + 0x34) + iVar9));
          }
          else {
            uVar6 = 0;
          }
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 4;
          *(int *)(*(int *)(param_1 + 0x34) + iVar5) = uVar6;
          iVar5 = iVar5 + 4;
        } while (uVar8 < *(unsigned *)(iVar4 + 0x38));
      }
    }
  }
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
}
