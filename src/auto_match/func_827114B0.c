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

extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern void fn_82696BC8();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_82711100();
extern unsigned int lbl_82005EA4;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_827114B0(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar6;
  undefined8 uVar5;
  longlong lVar7;
  undefined4 uVar8;
  double dVar9;
  undefined4 *apuStack_40 [2];
  longlong lStack_38;
  
  uVar6 = fn_82695468(param_1,8);
  if ((uVar6 & 0xff) == 0) {
    fn_826954C0(param_1,&lbl_82005EA4);
  }
  else {
    lVar7 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
    if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
      lVar7 = 0;
    }
    uVar8 = 0;
    puVar1 = *(undefined4 **)(*(int *)(*(int *)((int)param_1 + 0x18) + 0x78) + 8);
    puVar1[2] = puVar1[2] + 1;
    puVar2 = puVar1;
    if (0 < *(int *)((int)param_1 + 0x1c)) {
      uVar8 = *(undefined4 *)((int)param_1 + 0x18);
      uVar5 = fn_826957D0(param_1,0);
      fn_82696D38(apuStack_40,uVar5,uVar8,0xffffffffffffffff,0);
      puVar2 = apuStack_40[0];
      apuStack_40[0][2] = apuStack_40[0][2] + 1;
      uVar6 = puVar1[2];
      puVar1[2] = (int)((ulonglong)uVar6 - 1);
      if ((ulonglong)uVar6 - 1 == 0) {
        fn_826944C8((int)puVar1);
      }
      uVar6 = apuStack_40[0][2];
      apuStack_40[0][2] = (int)((ulonglong)uVar6 - 1);
      if ((ulonglong)uVar6 - 1 == 0) {
        fn_826944C8((int)apuStack_40[0]);
      }
      uVar8 = *puVar2;
    }
    uVar6 = 0x3fffffff;
    if (1 < *(int *)((int)param_1 + 0x1c)) {
      uVar3 = *(undefined4 *)((int)param_1 + 0x18);
      uVar5 = fn_826957D0(param_1,1);
      dVar9 = (double)fn_826972E0(uVar5,uVar3);
      uVar6 = (uint)dVar9;
      lStack_38 = (longlong)(int)uVar6;
      uVar6 = 0xffffffffU - ((int)uVar6 >> 0x1f) & uVar6;
    }
    fn_82711100(&lStack_38,*(undefined4 *)((int)param_1 + 0x18),lVar7 + 0x30,uVar8,uVar6);
    pvVar4 = (*((unsigned int *)(&(lStack_38)) + 0));
    fn_82696BC8(*(void **)((int)param_1 + 4),(*((unsigned int *)(&(lStack_38)) + 0)));
    if (pvVar4 != (void *)0x0) {
      fn_826824B0(pvVar4);
    }
    uVar6 = puVar2[2];
    puVar2[2] = (int)((ulonglong)uVar6 - 1);
    if ((ulonglong)uVar6 - 1 == 0) {
      fn_826944C8((int)puVar2);
    }
  }
  return;
}
