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

extern int fn_8245D800();
extern int fn_8245DD40();
extern int fn_82522838();
extern int fn_82522CF8();
extern void fn_82522D98();
extern int fn_8259A230();
extern int fn_8259C458();
extern void fn_8259C5D8();
extern void fn_8259C738();
extern int fn_8263C7F0();
extern int fn_82A1BB18();
extern int fn_82A1E6A0();
extern unsigned int lbl_8326B7D0;
extern unsigned int lbl_8327659C;
extern unsigned int lbl_832767CC;

/* WARNING: Inlined function: __savegprlr_20 */

ulonglong fn_8245DB68(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined4 uStack_6c;
  
  uVar9 = (ulonglong)((float)(longlong)*(int *)((int)param_1 + 0xdc) * 563200.0);
  uStack_6c = (undefined4)uVar9;
  uVar9 = uVar9 & 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x14) = uStack_6c;
  fn_82522D98(uVar9);
  *(int *)((int)param_1 + 8) = (int)uVar9;
  if ((uVar9 & 0xffffffff) == 0) {
    uVar9 = 0xe;
  }
  else {
    if (lbl_8327659C == 0) {
      uVar9 = fn_8245D800();
    }
    else {
      uVar9 = 0;
    }
    if ((uVar9 & 0xffffffff) == 0) {
      puVar7 = (undefined4 *)((int)param_1 + 0x70);
      piVar5 = (int *)((int)param_1 + 0x38);
      lVar6 = 3;
      do {
        iVar1 = fn_8263C7F0(0x280,0x1e0,1,1,0,0x18280186,0,3);
        piVar8 = lbl_832767CC;
        piVar5[-2] = iVar1;
        if ((piVar8 == (int *)0x0) &&
           (fn_82522838(), piVar8 = lbl_832767CC, lbl_832767CC == (int *)0x0)) {
          fn_82522838();
          piVar8 = lbl_832767CC;
        }
        if (*piVar8 == 0) {
          fn_82522838();
        }
        iVar1 = fn_82A1BB18();
        fn_8259C5D8(piVar8 + 2,1,iVar1 + 1);
        iVar1 = fn_82A1BB18();
        iVar1 = fn_8259A230(iVar1);
        iVar1 = fn_8259C458((&lbl_8326B7D0)[iVar1]);
        uVar4 = *(uint *)(iVar1 + 0x28);
        *(undefined4 *)(iVar1 + 0x28) = 0x10;
        iVar2 = fn_82522CF8(iVar1,0x12d000);
        if (0x10 < uVar4) {
          uVar4 = 0x10;
        }
        *(uint *)(iVar1 + 0x28) = uVar4;
        fn_82A1BB18();
        fn_8259C738(piVar8 + 2);
        piVar5 = piVar5 + 1;
        *piVar5 = iVar2;
        puVar7[6] = 0;
        uVar3 = fn_82A1E6A0(0,0,0,0);
        puVar7[5] = uVar3;
        lVar6 = lVar6 + -1;
        puVar7 = puVar7 + 7;
        *puVar7 = 0;
      } while (lVar6 != 0);
      *(undefined4 *)((int)param_1 + 0x6c) = 0;
      uVar3 = fn_82A1E6A0(0,0,0,0);
      *(undefined4 *)((int)param_1 + 0x68) = uVar3;
      *(undefined4 *)((int)param_1 + 0x70) = 0;
      *(undefined4 *)((int)param_1 + 0x54) = 1;
      return uVar9;
    }
  }
  fn_8245DD40(param_1);
  return uVar9;
}
