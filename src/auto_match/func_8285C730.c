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

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8285C730(int param_1,uint param_2,int param_3,uint param_4,byte *param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  uint uVar8;
  
  param_2 = param_2 & 0xff;
  uVar7 = 2;
  uVar4 = 0;
  if (*param_5 < param_2) {
    uVar4 = (uint)*param_5;
  }
  uVar8 = 0;
  if (param_2 != 0) {
    do {
      bVar1 = false;
      bVar2 = false;
      iVar3 = 0;
      if ((param_4 & 0xffff) != 0) {
        pfVar6 = (float *)(param_3 + 4);
        pfVar5 = (float *)(uVar4 * 0x10 + param_1);
        do {
          if ((*pfVar5 * pfVar6[-1] + pfVar5[1] * *pfVar6 + pfVar5[2] * pfVar6[1]) - pfVar5[3] <=
              0.0) {
            bVar1 = true;
          }
          else {
            bVar2 = true;
          }
          iVar3 = iVar3 + 1;
          pfVar6 = pfVar6 + 3;
        } while (iVar3 < (int)(param_4 & 0xffff));
      }
      if (!bVar1) {
        *param_5 = (byte)uVar4;
        return 0;
      }
      if (bVar2) {
        uVar7 = 1;
      }
      uVar4 = uVar4 + 1 & 0xff;
      uVar8 = uVar8 + 1 & 0xffff;
      uVar4 = -(uint)(param_2 != uVar4) & uVar4;
    } while (uVar8 < param_2);
  }
  return uVar7;
}
