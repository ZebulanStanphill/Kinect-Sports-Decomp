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

extern void fn_82AC8ED0();
extern int fn_82AD00E0();
extern int fn_82ADEED8();

/* WARNING: Inlined function: __savegprlr_21 */

ulonglong fn_82ADF288(undefined8 param_1,int param_2,int param_3,undefined8 param_4,longlong param_5
                     ,undefined8 param_6,undefined8 param_7,ulonglong *param_8)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong *puVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *in_stack_00000054;
  uint auStack_70 [4];
  
  if ((*(uint *)(param_2 + 0xc0) & 0x40000000) == 0) {
    param_8[1] = 0;
    param_8[2] = 0;
    param_8[3] = 0;
    param_8[4] = 0;
  }
  else {
    uVar4 = 1;
    param_8[1] = *(ulonglong *)(param_2 + 0x28);
    param_8[2] = *(ulonglong *)(param_2 + 0x30);
    param_8[3] = *(ulonglong *)(param_2 + 0x38);
    param_8[4] = *(ulonglong *)(param_2 + 0x40);
    if (1 < (*(uint *)(param_2 + 0xc0) & 7)) {
      iVar3 = 10;
      do {
        iVar7 = 0;
        lVar9 = 4;
        puVar6 = param_8;
        do {
          iVar5 = iVar3 + iVar7;
          puVar1 = puVar6 + 1;
          iVar7 = iVar7 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *(ulonglong *)(iVar5 * 8 + param_2) & *puVar1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 5;
      } while (uVar4 < (*(uint *)(param_2 + 0xc0) & 7));
    }
    if ((param_3 != 0) && (uVar4 = 0, (*(uint *)(param_3 + 0xc0) & 7) != 0)) {
      iVar3 = 5;
      do {
        iVar7 = 0;
        lVar9 = 4;
        puVar6 = param_8;
        do {
          iVar5 = iVar3 + iVar7;
          puVar1 = puVar6 + 1;
          iVar7 = iVar7 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = *(ulonglong *)(iVar5 * 8 + param_3) & *puVar1;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 5;
      } while (uVar4 < (*(uint *)(param_3 + 0xc0) & 7));
    }
  }
  uVar8 = 0;
  lVar9 = 0;
LAB_82adf43c:
  uVar2 = fn_82AD00E0(param_8,uVar8,param_5,4);
  if ((int)uVar2 != -1) {
    fn_82ADEED8(auStack_70,param_2,param_3,param_4,param_5,param_6,param_7,uVar2);
    if ((auStack_70[0] & 0x300) == 0) {
      if ((*(uint *)(param_2 + 0xc0) & 0x40000000) != 0) goto code_r0x82adf40c;
      goto LAB_82adf434;
    }
    uVar2 = (ulonglong)(auStack_70[0] >> 10) & 0xf | uVar2 & 0xfffffffffffffff0;
    *in_stack_00000054 = auStack_70[0];
  }
  return uVar2;
code_r0x82adf40c:
  fn_82AC8ED0(param_8,(uint)((uVar8 & 0xffffffff) << 4) | 1 << ((uint)lVar9 & 0x3f) & 0xfU);
  lVar9 = lVar9 + 1;
  if (4 < (lVar9 + param_5 & 0xffffffffU)) {
    lVar9 = 0;
LAB_82adf434:
    uVar8 = uVar8 + 1;
  }
  goto LAB_82adf43c;
}
