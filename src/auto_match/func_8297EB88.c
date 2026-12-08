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

extern int fn_82969030();
extern int fn_8296E0C0();
extern int fn_8296E438();
extern int fn_8296EB38();
extern int fn_8296EDE0();
extern int fn_8296F448();
extern int fn_8296F968();
extern int fn_8296FF60();
extern int fn_829708A8();
extern int fn_82971180();
extern int fn_82971580();
extern int fn_82971B58();
extern int fn_82975BB8();
extern int fn_82975C68();
extern int fn_82976198();
extern int fn_829768F0();
extern int fn_829787A0();
extern int fn_8297B810();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_8297EB88(void *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  
  iVar4 = fn_82975C68();
  if (iVar4 < 0) {
    return iVar4;
  }
  iVar4 = fn_8296E438(param_1);
  if ((iVar4 != 0) && (iVar4 < 0)) {
    return iVar4;
  }
  iVar4 = fn_8296EB38(param_1);
  if ((iVar4 != 0) && (iVar4 < 0)) {
    return iVar4;
  }
  iVar4 = fn_82969030(param_1);
  if ((iVar4 != 0) && (iVar4 < 0)) {
    return iVar4;
  }
  iVar4 = fn_82971580(param_1);
  if ((iVar4 != 0) && (iVar4 < 0)) {
    return iVar4;
  }
  uVar13 = 0;
  if (*(int *)((int)param_1 + 0xc) != 0) {
    iVar4 = 0;
    do {
      puVar3 = *(uint **)(iVar4 + *(int *)((int)param_1 + 0x18));
      if ((*puVar3 & 0xfff00000) == 0x10200000) {
        *puVar3 = puVar3[3] & 0xfffff | 0x10000000;
      }
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar13 < *(uint *)((int)param_1 + 0xc));
  }
  if ((*(uint *)((int)param_1 + 0xcc) & 4) == 0) {
    iVar4 = fn_82971B58(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = fn_8296E0C0(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    uVar13 = 0;
    do {
      iVar4 = fn_8297B810(param_1);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else if (iVar4 < 0) {
        return iVar4;
      }
      iVar5 = fn_8296E438(param_1);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else if (iVar5 < 0) {
        return iVar5;
      }
      iVar6 = fn_8296EDE0(param_1);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else if (iVar6 < 0) {
        return iVar6;
      }
      iVar7 = fn_8296F448(param_1,0);
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else if (iVar7 < 0) {
        return iVar7;
      }
      iVar8 = fn_8296F968(param_1);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else if (iVar8 < 0) {
        return iVar8;
      }
      iVar9 = fn_829768F0(param_1);
      if (iVar9 == 0) {
        iVar9 = 0;
      }
      else if (iVar9 < 0) {
        return iVar9;
      }
      iVar10 = fn_829787A0(param_1);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else if (iVar10 < 0) {
        return iVar10;
      }
      iVar11 = fn_8296FF60(param_1);
      if (iVar11 == 0) {
        iVar11 = 0;
      }
      else if (iVar11 < 0) {
        return iVar11;
      }
      iVar12 = fn_829708A8(param_1);
      if (iVar12 == 0) {
        iVar12 = 0;
      }
      else if (iVar12 < 0) {
        return iVar12;
      }
    } while ((iVar12 == 0 ||
              (iVar11 == 0 ||
              (iVar10 == 0 ||
              (iVar9 == 0 ||
              (iVar8 == 0 || (iVar7 == 0 || (iVar6 == 0 || (iVar5 == 0 || iVar4 == 0)))))))) &&
            (uVar13 = uVar13 + 1, uVar13 < 0x100));
    if (uVar13 == 0x100) {
      fn_82975BB8(param_1,0,0,0xffffffff82038a6c);
    }
    uVar13 = 0;
    if (*(int *)((int)param_1 + 8) != 0) {
      iVar4 = 0;
      do {
        iVar5 = *(int *)(iVar4 + *(int *)((int)param_1 + 0x14));
        uVar1 = *(uint *)(*(int *)(*(int *)(iVar5 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4);
        if ((((uVar1 & 0x100) != 0) && ((uVar1 & 0x400) == 0)) && ((uVar1 & 0x800) == 0)) {
          uVar2 = *(undefined4 *)((int)param_1 + 0x78);
          *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
          *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar5 + 4) = uVar2;
        }
        uVar13 = uVar13 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar13 < *(uint *)((int)param_1 + 8));
    }
    iVar4 = fn_82976198(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = fn_82971180(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = fn_8296EB38(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = fn_82969030(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    iVar4 = fn_82971580(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
    *(undefined4 *)((int)param_1 + 0xd8) = 1;
  }
  else {
    *(undefined4 *)((int)param_1 + 0xd8) = 1;
    iVar4 = fn_8296EB38(param_1);
    if ((iVar4 != 0) && (iVar4 < 0)) {
      return iVar4;
    }
  }
  return 0;
}
