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

extern unsigned int DAT_832657fc;
extern unsigned int DAT_83276714;
extern unsigned int DAT_83276718;
extern unsigned int DAT_8327671c;
extern unsigned int DAT_83276720;
extern unsigned int DAT_83276724;
extern int fn_82488570();
extern int fn_82488838();
extern int fn_8254EEB8();
extern void fn_8254F110();
extern int fn_82552720();
extern unsigned char fn_825529B0();
extern void fn_82552AD8();
extern float lbl_832657F8;
extern float lbl_83276710;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824882A8(double param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  void *pvVar4;
  uchar uVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  
  *(float *)(param_2 + 0x34) = (float)param_1;
  memcpy(0xffffffff832657f8,0xffffffff8327faa8,0x54);
  pvVar4 = (void *)(param_2 + 100);
  uVar5 = fn_825529B0(pvVar4);
  if (uVar5 == '\0') {
    piVar6 = (int *)(param_2 + 0x70);
    if (piVar6 == (int *)0x0) {
      bVar8 = false;
    }
    else {
      bVar8 = *piVar6 != 0;
    }
    if (bVar8) {
      fn_82552720((void *)(*(int *)(param_2 + 0x28) + 0x84c),pvVar4,piVar6,(void *)0x0,4,(void *)0x0
                  ,(void *)0x0);
    }
  }
  if (DAT_83276714 == 0) {
    if (DAT_83276718 == 0) {
      if (DAT_83276720 != 0) {
        fn_8254F110(*(void **)(*(int *)(param_2 + 0x28) + 0x8c8),(int)DAT_8327671c,1.2,1.0);
        *(undefined4 *)(param_2 + 0x2c) = 0;
        DAT_83276720 = 0;
      }
    }
    else {
      iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x8c8);
      if (*(int *)(iVar1 + 4) != 0) {
        fn_8254EEB8(0,0,iVar1,(int)lbl_83276710);
      }
      *(undefined4 *)(param_2 + 0x2c) = 0;
      DAT_83276718 = 0;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x8c8);
    if (*(int *)(iVar1 + 4) != 0) {
      fn_8254EEB8(0x3ff0000000000000,0x3fe99999a0000000,0,iVar1,(int)lbl_83276710);
    }
    *(undefined4 *)(param_2 + 0x2c) = 0;
    DAT_83276714 = 0;
  }
  if (DAT_83276724 != 0) {
    fn_8254F110(*(void **)(*(int *)(param_2 + 0x28) + 0x8c8),(int)DAT_8327671c,0.0,0.0);
    *(undefined4 *)(param_2 + 0x2c) = 0;
    DAT_83276724 = 0;
  }
  uVar2 = *(uint *)(param_2 + 0x30);
  if (uVar2 == 0) {
    fn_82488570(param_2);
  }
  else if (uVar2 == 1) {
    fn_82488838(param_2);
  }
  else {
    if (uVar2 < 3) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x8c8);
      if (*(int *)(iVar1 + 4) != 0) {
        fn_8254EEB8(0x3ff3333340000000,(double)DAT_832657fc,iVar1,0);
      }
      uVar7 = 3;
    }
    else {
      if ((uVar2 != 3) ||
         (fVar3 = *(float *)(param_2 + 0x60) + *(float *)(param_2 + 0x34),
         *(float *)(param_2 + 0x60) = fVar3, fVar3 <= lbl_832657F8)) goto LAB_82488514;
      uVar7 = 0;
    }
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 0x30) = uVar7;
  }
LAB_82488514:
  if (*(float *)(param_2 + 0x84) != 0.0) {
    fVar3 = *(float *)(param_2 + 0x80) - *(float *)(param_2 + 0x34);
    *(float *)(param_2 + 0x80) = fVar3;
    *(float *)(param_2 + 0x74) =
         *(float *)(param_2 + 0x7c) * *(float *)(param_2 + 0x34) + *(float *)(param_2 + 0x74);
    if (fVar3 < 0.0) {
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_2 + 0x78);
      *(undefined4 *)(param_2 + 0x84) = 0;
    }
    fn_82552AD8(pvVar4,*(float *)(param_2 + 0x74));
  }
  return;
}
