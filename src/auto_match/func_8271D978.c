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
extern void fn_826944C8();
extern int fn_82695FA0();
extern void fn_82696330();
extern void fn_826A7398();
extern void fn_82713EE8();
extern int fn_8271D378();
extern int fn_8271D8E0();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8271D978(void *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  char cVar7;
  undefined8 uVar4;
  float *pfVar5;
  int *piVar6;
  longlong lVar8;
  uint *puVar9;
  int aiStack_80 [4];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float afStack_60 [4];
  float afStack_50 [6];
  
  pvVar2 = (void *)param_2;
  puVar9 = (uint *)((int)pvVar2 + 0x78);
  if (*(char *)(*(int *)((int)pvVar2 + 0x78) + 0x2a4) != '\x01') {
LAB_8271dc10:
    fn_82713EE8(param_1,param_2);
    return;
  }
  bVar1 = *(byte *)((int)pvVar2 + 0x7c);
  fn_82681728(aiStack_80,(ulonglong)*puVar9 + 0x254,0xffffffff8200ffc8);
  cVar7 = fn_8271D378(aiStack_80,param_3,-(6 < bVar1) & 1);
  lVar8 = (ulonglong)*(uint *)(aiStack_80[0] + 8) - 1;
  *(int *)(aiStack_80[0] + 8) = (int)lVar8;
  if (lVar8 == 0) {
    fn_826944C8(aiStack_80[0]);
  }
  if (cVar7 == '\0') {
    bVar1 = *(byte *)((int)pvVar2 + 0x7c);
    fn_82681728(aiStack_80,(ulonglong)*puVar9 + 0x254,0xffffffff8200ffbc);
    cVar7 = fn_8271D378(aiStack_80,param_3,-(6 < bVar1) & 1);
    lVar8 = (ulonglong)*(uint *)(aiStack_80[0] + 8) - 1;
    *(int *)(aiStack_80[0] + 8) = (int)lVar8;
    if (lVar8 == 0) {
      fn_826944C8(aiStack_80[0]);
    }
    if (cVar7 == '\0') {
      bVar1 = *(byte *)((int)pvVar2 + 0x7c);
      fn_82681728(aiStack_80,(ulonglong)*puVar9 + 0x254,0xffffffff8200ffac);
      cVar7 = fn_8271D378(aiStack_80,param_3,-(6 < bVar1) & 1);
      lVar8 = (ulonglong)*(uint *)(aiStack_80[0] + 8) - 1;
      *(int *)(aiStack_80[0] + 8) = (int)lVar8;
      if (lVar8 == 0) {
        fn_826944C8(aiStack_80[0]);
      }
      if (cVar7 == '\0') goto LAB_8271dc10;
      lVar8 = param_2;
      fn_826A7398(pvVar2);
      piVar6 = (int *)(**(code **)(*(int *)lVar8 + 4))();
      (**(code **)(*piVar6 + 0x28))(afStack_50,piVar6);
      uVar4 = fn_8271D8E0(afStack_60,param_2,afStack_50);
      fn_82695FA0(param_4,uVar4);
      pfVar5 = afStack_60;
      goto LAB_8271da4c;
    }
    lVar8 = param_2;
    fn_826A7398(pvVar2);
    (**(code **)(*(int *)lVar8 + 0x80))(&fStack_70,lVar8);
    if ((fStack_68 <= fStack_70) || (bVar3 = false, fStack_64 <= fStack_6c)) {
      bVar3 = true;
    }
    if (bVar3) {
      lVar8 = param_2;
      fn_826A7398(pvVar2);
      pfVar5 = (float *)(**(code **)(*(int *)lVar8 + 0x7c))(afStack_50,lVar8);
      fStack_64 = pfVar5[3];
      fStack_68 = pfVar5[2];
      fStack_6c = pfVar5[1];
      fStack_70 = *pfVar5;
    }
    pfVar5 = &fStack_70;
  }
  else {
    lVar8 = param_2;
    fn_826A7398(pvVar2);
    (**(code **)(*(int *)lVar8 + 0x7c))(afStack_60,lVar8);
    pfVar5 = afStack_60;
  }
  uVar4 = fn_8271D8E0(afStack_50,param_2,pfVar5);
  fn_82695FA0(param_4,uVar4);
  pfVar5 = afStack_50;
LAB_8271da4c:
  fn_82696330(pfVar5);
  return;
}
