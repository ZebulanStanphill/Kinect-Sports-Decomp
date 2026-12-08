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

extern unsigned int DAT_8326b430;
extern unsigned int DAT_8326b434;
extern unsigned int DAT_83282274;
extern int fn_825C7408();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int fn_82A1EFC0();
extern unsigned int lbl_83282270;
extern unsigned int lbl_83282278;
extern unsigned int lbl_8328227C;
extern unsigned int lbl_83282280;
extern unsigned int lbl_83282284;
extern unsigned int lbl_83282288;
extern unsigned int lbl_8328228C;
extern unsigned int lbl_83282290;
extern unsigned int lbl_83282294;

/* WARNING: Inlined function: __savegprlr_22 */

int fn_825C6DB0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int aiStack_70 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  *(int *)(param_1 + 8) = param_2;
  fn_82A1EFC0(param_1,0,8);
  iVar5 = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      if (iVar5 < 2) {
        piVar4 = (int *)(iVar5 * 4 + param_3);
        do {
          if (*piVar4 != 0) break;
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < 2);
        if (iVar5 < 2) {
          *(int *)(iVar5 * 4 + param_1) = iVar6;
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (iVar6 < *(int *)(param_1 + 8));
  }
  aiStack_70[0] = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  if (lbl_83282270 == 0) {
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 == 1) {
      uVar3 = 0x300;
    }
    else if (iVar6 == 2) {
      uVar3 = 0x200;
    }
    else {
      uVar3 = 0xffffffffffffffff;
    }
    if (iVar6 == 1) {
      uVar1 = 0x300;
    }
    else if (iVar6 == 2) {
      uVar1 = 0x200;
    }
    else {
      uVar1 = 0xffffffffffffffff;
    }
    lbl_83282270 = fn_8263C7F0(uVar1,uVar3,2,1,0,0x2d200196,0,0x13);
  }
  if ((DAT_83282274 == 0) && (1 < param_2)) {
    iVar6 = *(int *)(param_1 + 8);
    if (iVar6 == 1) {
      uVar3 = 0x300;
    }
    else if (iVar6 == 2) {
      uVar3 = 0x200;
    }
    else {
      uVar3 = 0xffffffffffffffff;
    }
    if (iVar6 == 1) {
      uVar1 = 0x300;
    }
    else if (iVar6 == 2) {
      uVar1 = 0x200;
    }
    else {
      uVar1 = 0xffffffffffffffff;
    }
    DAT_83282274 = fn_8263C7F0(uVar1,uVar3,2,1,0,0x2d200196,0,0x13);
  }
  if (lbl_83282278 == 0) {
    lbl_83282278 = fn_8263C7F0(0x20,0x20,1,1,0,0x2d200199,0,3);
    fn_825C7408();
  }
  if ((lbl_8328227C == 0) && (param_4 != 0)) {
    lbl_8328227C = fn_8263C910(DAT_8326b430,DAT_8326b434,0x18280186,0,aiStack_70);
  }
  if ((lbl_83282280 == 0) && (param_4 != 0)) {
    iVar6 = (int)((((longlong)(int)(DAT_8326b434 + 0xfU & 0xfffffff0) *
                    (longlong)(int)(((DAT_8326b430 + 0x4fU) / 0x50) * 0x50) & 0x3fffffffU) << 2) /
                 0x1400) + aiStack_70[0];
    aiStack_70[0] = iVar6;
    lbl_83282280 = fn_8263C910(DAT_8326b430,DAT_8326b434,0x1a220197,0,aiStack_70);
    aiStack_70[0] =
         iVar6 - (int)((((longlong)(int)(DAT_8326b434 + 0xfU & 0xfffffff0) *
                         (longlong)(int)(((DAT_8326b430 + 0x4fU) / 0x50) * 0x50) & 0x3fffffffU) << 2
                       ) / 0x1400);
  }
  if ((lbl_83282284 == 0) && (param_4 != 0)) {
    lbl_83282284 = fn_8263C7F0(DAT_8326b430,DAT_8326b434,1,1,0,0x18280186,0,3);
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 1) {
    uVar3 = 0x300;
  }
  else if (iVar6 == 2) {
    uVar3 = 0x200;
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  if (iVar6 == 1) {
    uVar1 = 0x300;
  }
  else if (iVar6 == 2) {
    uVar1 = 0x200;
  }
  else {
    uVar1 = 0xffffffffffffffff;
  }
  uVar2 = fn_8263C910(uVar1,uVar3,0x2d200196,0,aiStack_70);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  if ((lbl_83282288 == 0) && (param_5 != 0)) {
    lbl_83282288 = fn_8263C910(0x280,0x1e0,0x18280186,0,aiStack_70);
  }
  if ((lbl_8328228C == 0) && (param_5 != 0)) {
    aiStack_70[0] = aiStack_70[0] + 0xf0;
    lbl_8328228C = fn_8263C910(0x280,0x1e0,0x1a220197,0,aiStack_70);
  }
  if ((lbl_83282290 == 0) && (param_5 != 0)) {
    lbl_83282290 = fn_8263C7F0(0x280,0x1e0,1,1,0,0x18280186,0,3);
  }
  lbl_83282294 = lbl_83282294 + 1;
  return param_1;
}
