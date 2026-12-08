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

extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_825170B8();
extern void fn_8265C9E0();
extern int fn_828B6D00();
extern int fn_828B80C8();
extern int fn_828B8F98();
extern int fn_828B9D90();
extern void fn_828B9FC0();
extern void fn_828BA038();
extern unsigned int * fn_828BAB20();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_828B8550(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,int *param_7,int *param_8)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  uchar uVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 uStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *pvStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  uint uStack_78;
  void *pvStack_74;
  
  fn_828B6D00(&uStack_78,param_1);
  uVar9 = (ulonglong)uStack_78;
  if (uVar9 == 0) {
    uVar9 = 0xd0;
    fn_8265C9E0(0xd0);
    if ((uVar9 & 0xffffffff) == 0) {
      uVar7 = 0;
    }
    else {
      iVar1 = param_1[5];
      uVar6 = (**(code **)(*param_1 + 4))(param_1);
      uVar7 = fn_828B9D90(uVar9,iVar1,param_2,param_3,param_4,param_5,uVar6,param_6);
    }
    fn_828BAB20(&pvStack_80,uVar7);
    puVar10 = (undefined4 *)*param_7;
    if (puVar10 != (undefined4 *)param_7[1]) {
      do {
        pvVar2 = (void *)puVar10[3];
        uVar3 = puVar10[2];
        uStack_90 = 0;
        pvStack_8c = (void *)0x0;
        uVar4 = uStack_90;
        pvVar5 = pvStack_8c;
        if (((pvVar2 != (void *)0x0) &&
            (uVar8 = fn_8223AAC0(pvVar2), uVar4 = uStack_90, pvVar5 = pvStack_8c, uVar8 != '\0')) &&
           (uVar4 = uVar3, pvVar5 = pvVar2, pvStack_8c != (void *)0x0)) {
          fn_822315A0(pvStack_8c);
        }
        pvStack_8c = pvVar5;
        uStack_90 = uVar4;
        pvVar2 = (void *)puVar10[1];
        uVar3 = *puVar10;
        uStack_88 = 0;
        pvStack_84 = (void *)0x0;
        uVar4 = uStack_88;
        pvVar5 = pvStack_84;
        if (((pvVar2 != (void *)0x0) &&
            (uVar8 = fn_8223AAC0(pvVar2), uVar4 = uStack_88, pvVar5 = pvStack_84, uVar8 != '\0')) &&
           (uVar4 = uVar3, pvVar5 = pvVar2, pvStack_84 != (void *)0x0)) {
          fn_822315A0(pvStack_84);
        }
        pvStack_84 = pvVar5;
        uStack_88 = uVar4;
        fn_828B9FC0(pvStack_80,&uStack_88,&uStack_90);
        puVar10 = puVar10 + 4;
      } while (puVar10 != (undefined4 *)param_7[1]);
    }
    puVar10 = (undefined4 *)*param_8;
    if (puVar10 != (undefined4 *)param_8[1]) {
      do {
        pvVar2 = (void *)puVar10[3];
        uVar3 = puVar10[2];
        uStack_88 = 0;
        pvStack_84 = (void *)0x0;
        uVar4 = uStack_88;
        pvVar5 = pvStack_84;
        if (((pvVar2 != (void *)0x0) &&
            (uVar8 = fn_8223AAC0(pvVar2), uVar4 = uStack_88, pvVar5 = pvStack_84, uVar8 != '\0')) &&
           (uVar4 = uVar3, pvVar5 = pvVar2, pvStack_84 != (void *)0x0)) {
          fn_822315A0(pvStack_84);
        }
        pvStack_84 = pvVar5;
        uStack_88 = uVar4;
        pvVar2 = (void *)puVar10[1];
        uVar3 = *puVar10;
        uStack_90 = 0;
        pvStack_8c = (void *)0x0;
        uVar4 = uStack_90;
        pvVar5 = pvStack_8c;
        if (((pvVar2 != (void *)0x0) &&
            (uVar8 = fn_8223AAC0(pvVar2), uVar4 = uStack_90, pvVar5 = pvStack_8c, uVar8 != '\0')) &&
           (uVar4 = uVar3, pvVar5 = pvVar2, pvStack_8c != (void *)0x0)) {
          fn_822315A0(pvStack_8c);
        }
        pvStack_8c = pvVar5;
        uStack_90 = uVar4;
        fn_828BA038((uint)pvStack_80,&uStack_90,&uStack_88);
        puVar10 = puVar10 + 4;
      } while (puVar10 != (undefined4 *)param_8[1]);
    }
    fn_828B80C8(param_1 + 1,&pvStack_80);
    if (pvStack_7c != (void *)0x0) {
      fn_822315A0(pvStack_7c);
    }
  }
  else {
    uVar6 = (**(code **)(*param_1 + 4))(param_1);
    fn_828B8F98(uVar9,param_2,param_3,param_4,param_5,uVar6,param_6);
    fn_825170B8(uVar9 + 8,param_7);
    fn_825170B8(uVar9 + 0x18,param_8);
  }
  if (pvStack_74 != (void *)0x0) {
    fn_822315A0(pvStack_74);
  }
  return;
}
