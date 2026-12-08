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

extern void fn_82681898();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern int fn_82696D38();
extern int fn_826972E0();
extern void fn_8269A1F0();
extern unsigned int fn_826BD078();
extern unsigned int lbl_82005EA4;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8270FD30(void *param_1)

{
  undefined4 uVar1;
  uint uVar3;
  undefined8 uVar2;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong alStack_40 [2];
  
  uVar3 = fn_82695468(param_1,8);
  if ((uVar3 & 0xff) == 0) {
    fn_826954C0(param_1,&lbl_82005EA4);
  }
  else {
    iVar8 = *(int *)((int)param_1 + 8) + -0x10;
    if (*(int *)((int)param_1 + 8) == 0) {
      iVar8 = 0;
    }
    if (*(int *)((int)param_1 + 0x1c) < 1) {
      fn_82681898(*(void **)((int)param_1 + 4),-1.0);
    }
    else {
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,0);
      fn_82696D38(&puStack_50,uVar2,uVar1,0xffffffffffffffff,0);
      uVar3 = fn_82693A98(&puStack_50);
      if (uVar3 == 0) {
        dVar9 = 0.0;
      }
      else {
        iVar6 = 0;
        uStack_48 = *puStack_50;
        uStack_4c = **(undefined4 **)(iVar8 + 0x30);
        if (1 < *(int *)((int)param_1 + 0x1c)) {
          uVar1 = *(undefined4 *)((int)param_1 + 0x18);
          uVar2 = fn_826957D0(param_1,1);
          dVar9 = (double)fn_826972E0(uVar2,uVar1);
          iVar6 = (int)dVar9;
          alStack_40[0] = (longlong)iVar6;
        }
        uVar3 = fn_826BD078(&uStack_48);
        uVar7 = 0;
        while (uVar5 = fn_826BD078(&uStack_4c), uVar5 != 0) {
          if ((iVar6 <= (int)uVar7) && (uVar5 == uVar3)) {
            uStack_44 = uStack_4c;
            alStack_40[0] = CONCAT44(uStack_48,(*((unsigned int *)(&(alStack_40[0])) + 1)));
            do {
              uVar5 = fn_826BD078(&uStack_44);
              uVar4 = fn_826BD078(alStack_40);
              if (uVar5 == 0) break;
              if (uVar4 == 0) goto LAB_8270fef0;
            } while (uVar5 == uVar4);
            if (uVar4 != 0) {
              if (uVar5 != 0) goto LAB_8270fea4;
              uVar7 = 0xffffffff;
            }
LAB_8270fef0:
            fn_8269A1F0(*(void **)((int)param_1 + 4),uVar7);
            goto LAB_8270fec8;
          }
LAB_8270fea4:
          uVar7 = uVar7 + 1;
        }
        dVar9 = -1.0;
      }
      fn_82681898(*(void **)((int)param_1 + 4),dVar9);
LAB_8270fec8:
      uVar3 = puStack_50[2];
      puStack_50[2] = (int)((ulonglong)uVar3 - 1);
      if ((ulonglong)uVar3 - 1 == 0) {
        fn_826944C8((int)puStack_50);
      }
    }
  }
  return;
}
