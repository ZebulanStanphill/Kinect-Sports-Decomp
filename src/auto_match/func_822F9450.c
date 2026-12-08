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

extern unsigned int DAT_831cccfc;
extern void fn_822315A0();
extern unsigned int * fn_822E5FA8();
extern float lbl_831CCCF8;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_29 */

double fn_822F9450(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  double dVar9;
  int iStack_38;
  void *pvStack_34;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  bVar6 = false;
  fn_822E5FA8(&iStack_38,*(int *)(param_1 + 8));
  if (iStack_38 != 0) {
    bVar6 = true;
    piVar8 = fn_822E5FA8(auStack_30,*(int *)(param_1 + 8));
    bVar7 = false;
    if (*(float *)(*piVar8 + 0x24) <= 0.0) goto LAB_822f94b4;
  }
  bVar7 = true;
LAB_822f94b4:
  if ((bVar6) && (pvStack_2c != (void *)0x0)) {
    fn_822315A0(pvStack_2c);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x844);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x83c);
  fVar1 = *(float *)((iVar3 + 0x23) * 4 + iVar4);
  fVar2 = *(float *)((iVar3 + 0x28) * 4 + iVar4);
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  fVar5 = lbl_831CCCF8;
  if (lbl_831CCCF8 - fVar1 < 0.0) {
    fVar5 = fVar1;
  }
  fVar1 = DAT_831cccfc;
  if (DAT_831cccfc - fVar2 < 0.0) {
    fVar1 = fVar2;
  }
  fVar2 = 1.0;
  if (bVar7) {
    fVar2 = -1.0;
  }
  dVar9 = (double)(fVar2 * ((fVar1 - fVar5) * ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0)
                           + fVar5));
  if (pvStack_34 != (void *)0x0) {
    fn_822315A0(pvStack_34);
  }
  return dVar9;
}
