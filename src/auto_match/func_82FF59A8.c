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

extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern int fn_82FF5CB8();
extern void fn_8302A9F8();
extern unsigned char fn_8302AA50();
extern void fn_8302AB88();
extern void fn_8302ABC0();
extern int fn_8302AC18();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E4;

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82FF59A8(int param_1,void *param_2,char param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  dword dVar4;
  void *pvVar5;
  int iVar6;
  uint *puVar8;
  int *piVar9;
  ulonglong uVar10;
  undefined4 *puVar7;
  
  piVar9 = (int *)(param_1 + 0x14);
  if (param_4 != 1) {
    piVar9 = (int *)(param_1 + 8);
  }
  uVar10 = 0;
  if ((uint)(piVar9[1] - *piVar9 >> 2) < *(uint *)(param_1 + 4)) {
    pvVar5 = (void *)fn_82FA5060(lbl_831BC768,0x3c);
    uVar10 = (ulonglong)(int)pvVar5;
    if (pvVar5 == (void *)0x0) {
      uVar10 = 0;
    }
    else {
      fn_8302A9F8(pvVar5);
      if ((uVar10 & 0xffffffff) != 0) goto LAB_82ff5a84;
    }
  }
  puVar8 = (uint *)*piVar9;
  fVar1 = 0.0;
  if (puVar8 == (uint *)piVar9[1]) {
    return uVar10;
  }
  do {
    fVar2 = *(float *)(*puVar8 + 0x20);
    if (fVar1 < fVar2) {
      uVar10 = (ulonglong)*puVar8;
      fVar1 = fVar2;
    }
    puVar8 = puVar8 + 1;
  } while (puVar8 != (uint *)piVar9[1]);
  if ((uVar10 & 0xffffffff) == 0) {
    return uVar10;
  }
  pvVar5 = (void *)uVar10;
  *(undefined4 *)((int)pvVar5 + 0x1c) = 0;
  fn_8302AA50(pvVar5,0);
  fn_8302AB88(pvVar5);
  fn_82FF5CB8(piVar9,uVar10);
LAB_82ff5a84:
  puVar7 = (undefined4 *)uVar10;
  iVar6 = fn_8302AC18(puVar7,param_2,*(uint *)(lbl_832642E4 + 0x90));
  if (((iVar6 == 2) ||
      (puVar3 = (undefined4 *)piVar9[1], (uint)piVar9[2] <= (uint)((int)puVar3 - *piVar9 >> 2))) ||
     (piVar9[1] = (int)(puVar3 + 1), puVar3 == (undefined4 *)0x0)) {
    fn_8302ABC0((int)puVar7);
    dVar4 = lbl_831BC768;
    if ((uVar10 & 0xffffffff) != 0) {
      (**(code **)*puVar7)(uVar10,0);
      fn_82FA5190(dVar4,puVar7);
    }
    uVar10 = 0;
  }
  else {
    *puVar3 = puVar7;
    if (param_3 != '\0') {
      puVar7[0xd] = 1;
    }
  }
  return uVar10;
}
