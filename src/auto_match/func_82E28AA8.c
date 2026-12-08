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

extern void fn_82E27D58();
extern int fn_82E4FE08();
extern void fn_82E4FE40();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_82E28AA8(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint auStack_64 [3];
  
  *param_2 = 0;
  lVar6 = 0;
  iVar5 = 0;
  uStack_6c = 0;
  iStack_70 = 0;
  iVar4 = 0xb0;
  (**(code **)(*param_1 + 0x38))(param_1,0xffffffff821536c8,&uStack_6c);
  uVar2 = uStack_6c >> 2;
  (**(code **)(*param_1 + 0x38))(param_1,0xffffffff821536d8,&iStack_70);
  if (uVar2 != 0) {
    iVar4 = (uVar2 + 0x2b) * 4;
  }
  iVar4 = iStack_70 + iVar4;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4;
  }
  uVar3 = fn_82E4FE08(iVar4);
  *param_2 = (int)uVar3;
  if ((uVar3 & 0xffffffff) == 0) {
    lVar6 = -0x7ff8fff2;
  }
  else {
    memset(uVar3,0,iVar4);
    piVar1 = (int *)*param_2;
    *piVar1 = iVar4;
    if (iStack_70 != 0) {
      iVar5 = (int)piVar1 + (iVar4 - iStack_70);
    }
    (**(code **)(*param_1 + 0x28))(param_1,0xffffffff82153488,piVar1 + 0x1e);
    piVar1[0x29] = uVar2;
    piVar1[0x28] = piVar1[0x1e];
    if ((uVar2 == 0) ||
       (lVar6 = (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff821536c8,piVar1 + 0x2a,uVar2,0),
       -1 < lVar6)) {
      fn_82E27D58(param_1,-0x7deaca88,piVar1 + 2,piVar1 + 3);
      fn_82E27D58(param_1,-0x7deaca78,piVar1 + 0xc,piVar1 + 0xd);
      fn_82E27D58(param_1,-0x7deaca68,piVar1 + 4,piVar1 + 5);
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535e8,&uStack_68);
      piVar1[7] = -(iVar4 >> 0x1f) - 1U & uStack_68;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153608,&uStack_68);
      piVar1[9] = -(iVar4 >> 0x1f) - 1U & uStack_68;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153638,&uStack_68);
      piVar1[0xe] = -(iVar4 >> 0x1f) - 1U & uStack_68;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535d8,&uStack_68);
      piVar1[6] = -(iVar4 >> 0x1f) - 1U & uStack_68;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535f8,&uStack_68);
      piVar1[8] = -(iVar4 >> 0x1f) - 1U & uStack_68;
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153628,auStack_64);
      piVar1[0xb] = -(iVar4 >> 0x1f) - 1U & auStack_64[0];
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153618,auStack_64);
      piVar1[10] = -(iVar4 >> 0x1f) - 1U & auStack_64[0];
      (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff82153648,piVar1 + 0xf,0x10,0);
      (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff82153658,piVar1 + 0x13,0x10,0);
      (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff82153668,piVar1 + 0x17,0x10,0);
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535b8,auStack_64);
      *(ulonglong *)(piVar1 + 0x1c) =
           ((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0] & 3 |
           *(ulonglong *)(piVar1 + 0x1c);
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535c8,auStack_64);
      *(ulonglong *)(piVar1 + 0x1c) =
           (((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0] & 7) << 2 |
           *(ulonglong *)(piVar1 + 0x1c);
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821535a8,auStack_64);
      *(ulonglong *)(piVar1 + 0x1c) =
           (((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0] & 3) << 5 |
           *(ulonglong *)(piVar1 + 0x1c);
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153678,auStack_64);
      if ((((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0]) != 0) {
        *(ulonglong *)(piVar1 + 0x1c) = *(ulonglong *)(piVar1 + 0x1c) | 0x20000;
      }
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821536b8,auStack_64);
      if ((int)(-(iVar4 >> 0x1f) - 1U & auStack_64[0]) < 0) {
        *(ulonglong *)(piVar1 + 0x1c) = *(ulonglong *)(piVar1 + 0x1c) | 0x80000;
      }
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153698,auStack_64);
      *(ulonglong *)(piVar1 + 0x24) = ((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0];
      uVar3 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff82153688,auStack_64);
      *(ulonglong *)(piVar1 + 0x22) = ((uVar3 & 0xffffffff) >> 0x1f) - 1 & (ulonglong)auStack_64[0];
      iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,0xffffffff821536a8,auStack_64);
      piVar1[0x26] = -(iVar4 >> 0x1f) - 1U & auStack_64[0];
      if (iStack_70 != 0) {
        lVar6 = (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff821536d8,iVar5,iStack_70,0);
      }
      if (-1 < (int)lVar6) {
        return lVar6;
      }
    }
    else {
      lVar6 = -0x7ff8ffa9;
    }
  }
  fn_82E4FE40((void *)*param_2);
  return lVar6;
}
