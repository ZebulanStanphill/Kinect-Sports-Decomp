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

undefined8 fn_82A7CC90(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x28) = 1;
  fVar3 = (float)(longlong)iVar2 * 0.5;
  *(float *)(param_1 + 0x18c) = fVar3;
  if (*(int *)(param_1 + 0x3c) == 1) {
    if (iVar2 != 0x5622) {
      if (iVar2 != 0xac44) {
        if (iVar2 == 16000) {
LAB_82a7cd64:
          if (*(float *)(param_1 + 0x2c) <= 0.5) {
            *(float *)(param_1 + 0x18c) = fVar3 * 0.3;
            return 0;
          }
          *(float *)(param_1 + 0x18c) = fVar3 * 0.5;
          *(undefined4 *)(param_1 + 0x198) = 3;
          return 0;
        }
        if (iVar2 == 0x2b11) {
LAB_82a7ce9c:
          *(float *)(param_1 + 0x18c) = fVar3 * 0.7;
          if (*(float *)(param_1 + 0x2c) < 0.9) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x198) = 3;
          return 0;
        }
        if (iVar2 != 8000) {
          if (0.8 <= *(float *)(param_1 + 0x2c)) {
LAB_82a7ce00:
            *(float *)(param_1 + 0x18c) = fVar3 * 0.75;
            return 0;
          }
          if (0.6 <= *(float *)(param_1 + 0x2c)) {
            *(float *)(param_1 + 0x18c) = fVar3 * 0.6;
            return 0;
          }
          goto LAB_82a7cefc;
        }
LAB_82a7cdb0:
        if (*(float *)(param_1 + 0x2c) <= 0.625) {
LAB_82a7cefc:
          *(float *)(param_1 + 0x18c) = fVar3 * 0.5;
          return 0;
        }
        if (*(float *)(param_1 + 0x2c) <= 0.75) {
          *(float *)(param_1 + 0x18c) = fVar3 * 0.65;
          return 0;
        }
        goto LAB_82a7ce74;
      }
      fVar1 = *(float *)(param_1 + 0x30);
joined_r0x82a7ce70:
      if (fVar1 < 0.61) {
        *(float *)(param_1 + 0x18c) = fVar3 * 0.4;
        return 0;
      }
      goto LAB_82a7ce74;
    }
  }
  else {
    if ((2 < *(int *)(param_1 + 0x3c)) || (48000 < iVar2)) goto LAB_82a7ce74;
    if (0xac43 < iVar2) {
      fVar1 = *(float *)(param_1 + 0x30);
      goto joined_r0x82a7ce70;
    }
    if (iVar2 < 0x5622) {
      if (15999 < iVar2) goto LAB_82a7cd64;
      if (0x2b10 < iVar2) goto LAB_82a7ce9c;
      if (iVar2 < 8000) {
        if (0.8 <= *(float *)(param_1 + 0x2c)) goto LAB_82a7ce00;
        fVar1 = 0.6;
        if (*(float *)(param_1 + 0x2c) < 0.6) goto LAB_82a7cefc;
        goto LAB_82a7cd00;
      }
      goto LAB_82a7cdb0;
    }
  }
  if (*(float *)(param_1 + 0x30) < 1.16) {
    if (*(float *)(param_1 + 0x30) < 0.72) {
      *(float *)(param_1 + 0x18c) = fVar3 * 0.6;
      return 0;
    }
    fVar1 = 0.7;
LAB_82a7cd00:
    *(float *)(param_1 + 0x18c) = fVar3 * fVar1;
    return 0;
  }
LAB_82a7ce74:
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}
