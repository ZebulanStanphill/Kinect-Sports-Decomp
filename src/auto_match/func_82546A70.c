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

extern unsigned int DAT_8326b478;
extern int fn_82560690();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8
fn_82546A70(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
           undefined4 *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = fn_82560690(0);
  if (iVar4 < 2) {
    uVar3 = 0xbf800000;
LAB_82546c98:
    uVar2 = 0x3f800000;
LAB_82546ca4:
    *param_2 = uVar3;
    *param_3 = uVar2;
LAB_82546cac:
    *param_4 = uVar2;
    *param_5 = uVar3;
    return 1;
  }
  if (param_1 == 0) {
    if (iVar4 != 2) {
      if (iVar4 == 3) {
        uVar3 = 0xbf800000;
        uVar2 = 0;
        *param_3 = 0x3f800000;
LAB_82546bb8:
        *param_4 = 0x3f800000;
        *param_2 = uVar3;
        *param_5 = uVar2;
        return 1;
      }
      if (iVar4 != 4) {
        return 0;
      }
      uVar2 = 0;
      uVar3 = 0x3f800000;
      *param_3 = 0;
      *param_2 = 0xbf800000;
      goto LAB_82546b98;
    }
    if (DAT_8326b478 != 0) {
      uVar3 = 0xbf800000;
      *param_3 = 0x3f800000;
      uVar2 = 0x3cb60b61;
      goto LAB_82546bb8;
    }
    uVar3 = 0x3f800000;
    *param_3 = 0;
  }
  else {
    if (param_1 != 1) {
      if (param_1 < 3) {
        if (iVar4 == 2) {
          return 0;
        }
        if (iVar4 != 3) {
          if (iVar4 != 4) {
            return 0;
          }
          goto LAB_82546b14;
        }
      }
      else if ((((param_1 != 3) || (iVar4 < 2)) || (iVar4 < 4)) || (iVar4 != 4)) {
        return 0;
      }
      uVar2 = 0;
      *param_3 = 0x3f800000;
      uVar3 = 0xbf800000;
      *param_2 = 0;
      goto LAB_82546cac;
    }
    if (iVar4 != 2) {
      if (iVar4 != 3) {
        if (iVar4 != 4) {
          return 0;
        }
        uVar3 = 0;
        goto LAB_82546c98;
      }
LAB_82546b14:
      uVar2 = 0;
      uVar3 = 0xbf800000;
      goto LAB_82546ca4;
    }
    bVar1 = DAT_8326b478 == 0;
    *param_3 = 0x3f800000;
    if (bVar1) {
      uVar3 = 0;
      uVar2 = 0xbf800000;
      goto LAB_82546bb8;
    }
    uVar3 = 0x3cb60b61;
  }
  uVar2 = 0xbf800000;
  *param_2 = 0xbf800000;
LAB_82546b98:
  *param_4 = uVar3;
  *param_5 = uVar2;
  return 1;
}
