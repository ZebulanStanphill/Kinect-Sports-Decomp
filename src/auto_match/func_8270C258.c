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

extern void fn_826909B0();
extern void fn_82690F08();
extern unsigned int fn_8270BD28();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8270C258(uint *param_1,int param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  void *pvVar11;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  pvVar11 = (void *)(param_2 + 0x20);
  uVar2 = *param_1;
  iVar3 = *(int *)(param_2 + 0x18);
  uVar5 = (int)param_3 - iVar1 >> (uVar2 & 0x3f);
  uVar9 = fn_8270BD28(pvVar11,uVar5);
  uVar8 = uVar5 >> 2 & 0x3ffffffc;
  uVar10 = uVar9 + uVar5;
  iVar4 = uVar9 << (uVar2 & 0x3f);
  *(uint *)(uVar8 + (int)pvVar11) = *(uint *)(uVar8 + (int)pvVar11) & ~(3 << ((uVar5 & 0xf) << 1));
  uVar8 = uVar10 - 1 >> 2 & 0x3ffffffc;
  *(uint *)(uVar8 + (int)pvVar11) =
       *(uint *)(uVar8 + (int)pvVar11) & ~(3 << ((uVar10 - 1) * 2 & 0x1e));
  if (uVar5 == 0) {
LAB_8270c310:
    bVar7 = false;
  }
  else {
    bVar7 = true;
    if ((*(uint *)((uVar5 - 1 >> 2 & 0x3ffffffc) + (int)pvVar11) >> ((uVar5 - 1) * 2 & 0x1e) & 3) !=
        0) goto LAB_8270c310;
  }
  if ((uint)(iVar4 + (int)param_3) < (uint)(iVar3 + iVar1)) {
    bVar6 = true;
    if ((*(uint *)((uVar10 >> 2 & 0x3ffffffc) + (int)pvVar11) >> (uVar10 * 2 & 0x1e) & 3) == 0)
    goto LAB_8270c340;
  }
  bVar6 = false;
LAB_8270c340:
  if (uVar9 < 0x21) {
    *(short *)((int)param_3 + iVar4 + -2) = (short)uVar9;
    *(short *)((int)param_3 + 0xc) = (short)uVar9;
  }
  else {
    *(undefined2 *)((int)param_3 + iVar4 + -2) = 0x21;
    *(undefined2 *)((int)param_3 + 0xc) = 0x21;
    *(uint *)((int)param_3 + iVar4 + -8) = uVar9;
    *(uint *)((int)param_3 + 0x10) = uVar9;
  }
  *(int *)((int)param_3 + 8) = param_2;
  if (bVar6 || bVar7) {
    fn_82690F08(param_1 + 2,param_3,uVar2,bVar7,bVar6);
  }
  else {
    fn_826909B0(param_1 + 2,param_3);
  }
  return;
}
