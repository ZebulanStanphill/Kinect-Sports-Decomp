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

extern void fn_82248CC8();
extern int fn_8225F160();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82520158();
extern int fn_82520780();
extern void fn_828AAF70();
extern void fn_828AB870();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_822474A8(int *param_1)

{
  uint uVar1;
  float fVar2;
  int iVar7;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  longlong lStack_90;
  longlong lStack_88;
  uint auStack_80 [2];
  longlong lStack_78;
  
  iVar7 = fn_8225F160();
  auStack_80[0] = *(uint *)(iVar7 + 0x14);
  if (auStack_80[0] == 0) {
    fn_82520158(0xffffffff821977d4,&lStack_90,0);
    uVar3 = 0xffffffff821977e4;
  }
  else if (auStack_80[0] == 1) {
    fn_82520158(0xffffffff821977f8,&lStack_90,0);
    uVar3 = 0xffffffff8219780c;
  }
  else if (auStack_80[0] < 3) {
    fn_82520158(0xffffffff82197820,&lStack_90,0);
    uVar3 = 0xffffffff82197830;
  }
  else {
    if (auStack_80[0] != 3) goto LAB_8224756c;
    fn_82520158(0xffffffff82197844,&lStack_90,0);
    uVar3 = 0xffffffff82197858;
  }
  fn_82520158(uVar3,&lStack_88,0);
LAB_8224756c:
  uVar4 = fn_8251F720(&lStack_90,0);
  uVar5 = fn_8251F720(&lStack_88,0);
  if ((uVar4 & 0xffffffff) == 0) {
    iVar7 = 0;
  }
  else {
    uVar6 = fn_8251FBA8(uVar4);
    iVar7 = (int)((uVar6 & 0xffffffff) / 0x24);
  }
  if ((uVar5 & 0xffffffff) == 0) {
    iVar12 = 0;
  }
  else {
    uVar6 = fn_8251FBA8(uVar5);
    iVar12 = (int)((uVar6 & 0xffffffff) / 0x24);
  }
  if ((uVar4 & 0xffffffff) != 0) {
    fn_8251FA58((int)uVar4);
  }
  if ((uVar5 & 0xffffffff) != 0) {
    fn_8251FA58((int)uVar5);
  }
  dVar15 = 0.5;
  uVar13 = 0;
  dVar16 = 1.0;
  do {
    iVar8 = fn_82520780(&lbl_83265A28,(float)dVar15);
    do {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      if (iVar8 == 0) {
        lStack_78 = (longlong)iVar12;
        fVar2 = (float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar16) *
                (float)lStack_78;
      }
      else {
        lStack_90 = (longlong)iVar7;
        fVar2 = (float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar16) *
                (float)lStack_90;
      }
      uVar1 = (uint)fVar2;
      lStack_88 = (longlong)(int)uVar1;
      iVar9 = (**(code **)(*param_1 + 8))(param_1);
      iVar10 = (**(code **)(*param_1 + 8))(param_1);
      piVar14 = (int *)(iVar10 + 0x294);
      while ((piVar14 != (int *)(iVar9 + 0x780) &&
             (uVar11 = (**(code **)(*piVar14 + 0x3c))(piVar14), uVar11 != uVar1))) {
        piVar14 = piVar14 + 0x15;
      }
      iVar9 = (**(code **)(*param_1 + 8))(param_1);
    } while (piVar14 != (int *)(iVar9 + 0x780));
    iVar9 = (**(code **)(*param_1 + 8))(param_1);
    fn_828AB870((void *)(uVar13 + iVar9 + 0x294),uVar1);
    iVar9 = (**(code **)(*param_1 + 8))(param_1);
    fn_828AAF70((void *)(uVar13 + iVar9 + 0x780),'\x01' - (iVar8 == 0));
    uVar13 = uVar13 + 0x54;
  } while (uVar13 < 0x4ec);
  iVar7 = (**(code **)(*param_1 + 8))(param_1);
  fn_82248CC8((void *)(iVar7 + 0x240),auStack_80);
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}
