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

extern int ABS();
extern int fn_82F622E0();

longlong fn_823B3BA8(double param_1,int *param_2)

{
  float fVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  
  puVar2 = (uint *)*param_2;
  uVar9 = 0;
  fVar4 = 3.4028235e+38;
  uVar7 = 0;
  if ((int)(puVar2[1] - *puVar2) >> 5 != 0) {
    iVar8 = 0;
    uVar6 = 0;
    do {
      uVar3 = *puVar2;
      if ((ulonglong)(uint)((int)(puVar2[1] - uVar3) >> 5) <= (uVar9 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        fn_82F622E0(0xffffffff821ae698);
      }
      fVar5 = ABS((float)((double)*(float *)(iVar8 + uVar3 + 0x10) - param_1));
      if ((ulonglong)(uint)((int)(puVar2[1] - uVar3) >> 5) <= (uVar9 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        fn_82F622E0(0xffffffff821ae698);
      }
      fVar1 = *(float *)(iVar8 + uVar3 + 0x10);
      if (((float)(param_1 - 9.999999747378752e-06) <= fVar1) &&
         (uVar7 = uVar9, fVar1 <= (float)(param_1 + 9.999999747378752e-06))) break;
      uVar7 = uVar6;
      if (fVar5 < fVar4) {
        uVar7 = uVar9;
        fVar4 = fVar5;
      }
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 0x20;
      uVar6 = uVar7;
    } while ((uVar9 & 0xffffffff) < (ulonglong)(uint)((int)(puVar2[1] - *puVar2) >> 5));
  }
  if ((uVar7 & 0xffffffff) < (ulonglong)(uint)((int)(puVar2[1] - *puVar2) >> 5)) {
    return (uVar7 & 0x7ffffff) * 0x20 + (ulonglong)*puVar2;
  }
                    /* WARNING: Subroutine does not return */
  fn_82F622E0(0xffffffff821ae698);
}
