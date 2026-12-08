typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_8267B890();
extern int fn_82695DA0();
extern int fn_82696958();
extern unsigned char fn_826A25C0();
extern int fn_826A2CB0();
extern void fn_826EBE48();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_826A2E40(void *param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  uint uVar2;
  uchar uVar7;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar8;
  int iVar9;
  undefined4 auStack_40 [2];
  
  *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 1;
  uVar7 = fn_826A25C0(param_1);
  if (uVar7 == '\0') {
    pvVar1 = *(void **)(*(int *)(param_2 + 0x78) + 0x288);
    iVar3 = fn_82696958(param_3,param_2);
    if ((iVar3 == 0) ||
       (iVar4 = (**(code **)(*(int *)(iVar3 + 0x10) + 8))(iVar3 + 0x10), iVar4 != 7)) {
      iVar3 = fn_8267B890(pvVar1,0x10);
      if (iVar3 == 0) {
        auStack_40[0] = 0;
      }
      else {
        auStack_40[0] = fn_82695DA0(iVar3,param_3);
      }
      fn_826EBE48((void *)((int)param_1 + 0x34),auStack_40);
    }
    else if ((ulonglong)*(uint *)(iVar3 + 0x38) != 0) {
      uVar2 = *(uint *)((int)param_1 + 0x38);
      fn_826A2CB0(param_1,(ulonglong)*(uint *)(iVar3 + 0x38) + (ulonglong)uVar2);
      uVar8 = 0;
      if (*(int *)(iVar3 + 0x38) != 0) {
        iVar9 = 0;
        iVar4 = uVar2 << 2;
        do {
          iVar5 = fn_8267B890(pvVar1,0x10);
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = fn_82695DA0(iVar5,*(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar9));
          }
          uVar8 = uVar8 + 1;
          iVar9 = iVar9 + 4;
          *(undefined4 *)(*(int *)((int)param_1 + 0x34) + iVar4) = uVar6;
          iVar4 = iVar4 + 4;
        } while (uVar8 < *(uint *)(iVar3 + 0x38));
      }
    }
  }
  *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + -1;
  return;
}
