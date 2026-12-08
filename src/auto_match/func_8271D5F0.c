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

extern int fn_82681728();
extern void fn_82681838();
extern void fn_826944C8();
extern void fn_8269A1F0();
extern int fn_826A18A8();
extern int fn_826C0330();
extern int fn_8271D378();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_8271D5F0(void *param_1,uint *param_2,undefined8 param_3,void *param_4)

{
  bool bVar1;
  byte bVar2;
  float fVar3;
  char cVar5;
  int iVar4;
  undefined8 uVar6;
  longlong lVar7;
  longlong alStack_40 [2];
  
  cVar5 = fn_826A18A8((ulonglong)*param_2 + 0x1e0,param_3,-(6 < *(byte *)(param_2 + 1)) & 1);
  if (cVar5 == '\0') {
    cVar5 = fn_826A18A8((ulonglong)*param_2 + 0x1e4,param_3,-(6 < *(byte *)(param_2 + 1)) & 1);
    if (cVar5 == '\0') {
      bVar2 = *(byte *)(param_2 + 1);
      fn_82681728(alStack_40,(ulonglong)*param_2 + 0x254,0xffffffff8200feb8);
      cVar5 = fn_8271D378(alStack_40,param_3,-(6 < bVar2) & 1);
      lVar7 = (ulonglong)*(uint *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) - 1;
      *(int *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) = (int)lVar7;
      if (lVar7 == 0) {
        fn_826944C8((*((unsigned int *)(&(alStack_40[0])) + 0)));
      }
      if (cVar5 == '\0') {
        bVar2 = *(byte *)(param_2 + 1);
        fn_82681728(alStack_40,(ulonglong)*param_2 + 0x254,0xffffffff8200feb0);
        cVar5 = fn_8271D378(alStack_40,param_3,-(6 < bVar2) & 1);
        lVar7 = (ulonglong)*(uint *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) - 1;
        *(int *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) = (int)lVar7;
        if (lVar7 == 0) {
          fn_826944C8((*((unsigned int *)(&(alStack_40[0])) + 0)));
        }
        if (cVar5 == '\0') {
          iVar4 = fn_826C0330(param_1,param_2,(void *)param_3,param_4);
          return iVar4;
        }
        lVar7 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x78))();
        if ((lVar7 - 1U & 0xffffffff) < 8) {
          bVar1 = (int)(lVar7 - 1U) != 0;
          if (lVar7 == 2 && bVar1) {
            uVar6 = 0xffffffff8200ff7c;
          }
          else if (lVar7 == 3 && bVar1) {
            uVar6 = 0xffffffff8200ff78;
          }
          else if (lVar7 == 4 && bVar1) {
            uVar6 = 0xffffffff8200ff74;
          }
          else if (lVar7 == 5 && bVar1) {
            uVar6 = 0xffffffff8200ff70;
          }
          else if (lVar7 == 6 && bVar1) {
            uVar6 = 0xffffffff8200ff6c;
          }
          else if (lVar7 == 7 && bVar1) {
            uVar6 = 0xffffffff8200ff68;
          }
          else if (bVar1) {
            uVar6 = 0xffffffff8200ff64;
          }
          else {
            uVar6 = 0xffffffff8200ff80;
          }
        }
        else {
          uVar6 = 0xffffffff82196582;
        }
      }
      else {
        iVar4 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x70))();
        if (iVar4 == 0) {
          uVar6 = 0xffffffff8200ff84;
        }
        else if (iVar4 == 2) {
          uVar6 = 0xffffffff8200ff8c;
        }
        else if (iVar4 == 3) {
          uVar6 = 0xffffffff8200ff98;
        }
        else {
          uVar6 = 0xffffffff8200ffa4;
        }
      }
      fn_82681728(alStack_40,(ulonglong)*param_2 + 0x254,uVar6);
      fn_82681838(param_4,alStack_40);
      lVar7 = (ulonglong)*(uint *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) - 1;
      *(int *)((*((unsigned int *)(&(alStack_40[0])) + 0)) + 8) = (int)lVar7;
      if (lVar7 != 0) {
        return 1;
      }
      fn_826944C8((*((unsigned int *)(&(alStack_40[0])) + 0)));
      return 1;
    }
    fVar3 = *(float *)(*(int *)((int)param_1 + 0x24) + 0xd4) -
            *(float *)(*(int *)((int)param_1 + 0x24) + 0xcc);
  }
  else {
    fVar3 = *(float *)(*(int *)((int)param_1 + 0x24) + 0xd0) -
            *(float *)(*(int *)((int)param_1 + 0x24) + 200);
  }
  alStack_40[0] = (longlong)(int)(fVar3 * 0.05);
  fn_8269A1F0(param_4,(int)(fVar3 * 0.05));
  return 1;
}
