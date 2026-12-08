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

extern void fn_82489D60();
extern int fn_8256D798();
extern int fn_82580848();
extern unsigned __int64 fn_82580960();
extern int fn_825809D0();
extern void fn_82599418();
extern int fn_825D61E0();
extern unsigned __int64 fn_827DA090();
extern int fn_827DBBD0();
extern unsigned char fn_82A1E658();
extern int fn_82A1E6A0();
extern int fn_82F64020();
extern unsigned int lbl_8326B7C8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82489AA0(int param_1,int param_2)

{
  unsigned int stack0x00000000 = 0;

  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint auStack_180 [20];
  undefined1 uStack_130;
  undefined1 uStack_b0;
  
  uVar6 = ZEXT48(&stack0x00000000);
  iVar3 = *(int *)(param_1 + 4);
  if (param_2 == iVar3) {
    return;
  }
  if (((0 < iVar3) && (iVar3 < 3)) && (*(int *)(param_1 + 0x18) != -1)) {
    fn_82A1E658();
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  *(int *)(param_1 + 4) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    auStack_180[0] = *(uint *)(param_1 + 0x14);
    fn_82489D60((void *)(*(int *)(param_1 + 0x20) + 0x20),auStack_180);
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  if (param_2 == 1) {
    uStack_b0 = 0;
    memset(uVar6 - 0xaf,0,0x7f);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x34);
    auStack_180[0] = 0;
    if (0xf < *(uint *)(*(int *)(param_1 + 0x20) + 0x48)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    fn_82F64020(uVar6 - 0xb0,0x80,0xffffffff821be9ac,puVar4,*(undefined4 *)(param_1 + 0x14));
    uVar1 = fn_82580848(uVar6 - 0x180,uVar6 - 0xb0,0x40000000);
    if ((int)uVar1 != 0) goto LAB_82489cf0;
    uVar2 = fn_82A1E6A0(uVar1,1,0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar5 = (ulonglong)auStack_180[0];
    fn_827DBBD0(lbl_8326B7C8,uVar5,0,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),2,
                0xffffffff82489d08,param_1);
    fn_82599418();
    fn_827DA090(uVar6 - 0x170,uVar5);
    iVar3 = fn_825D61E0(0);
    fn_8256D798(uVar6 - 0x170,1,0);
    fn_82580960(uVar5);
  }
  else {
    if (param_2 != 2) {
      return;
    }
    uStack_130 = 0;
    memset(uVar6 - 0x12f,0,0x7f);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x34);
    auStack_180[0] = 0;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
    if (0xf < *(uint *)(*(int *)(param_1 + 0x20) + 0x48)) {
      puVar4 = (undefined4 *)*puVar4;
    }
    fn_82F64020(uVar6 - 0x130,0x80,0xffffffff821be9ac,puVar4,*(undefined4 *)(param_1 + 0x14));
    uVar1 = fn_82580848(uVar6 - 0x180,uVar6 - 0x130,0xffffffff80000000);
    if ((int)uVar1 != 0) goto LAB_82489cf0;
    uVar2 = fn_82A1E6A0(uVar1,1,0,0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar6 = (ulonglong)auStack_180[0];
    iVar3 = fn_825809D0(auStack_180[0],*(int *)(param_1 + 8),param_1 + 0x1c,*(int *)(param_1 + 0x10)
                        ,param_1);
    fn_82580960(uVar6);
  }
  if (iVar3 == 0) {
    return;
  }
LAB_82489cf0:
  fn_82489AA0(param_1,3);
  return;
}
