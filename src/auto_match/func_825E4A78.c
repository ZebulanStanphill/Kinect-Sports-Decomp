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

extern unsigned int DAT_832700e0;
extern unsigned int lbl_832700DC;

void fn_825E4A78(int param_1,ushort param_2,ushort param_3,float *param_4,float *param_5,
                float *param_6)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (((param_2 != 0) && (param_3 != 0)) && (iVar6 = (&lbl_832700DC)[param_1 * 2], iVar6 != 0)) {
    iVar4 = 0;
    iVar3 = iVar6;
    if (iVar6 < 0) {
      do {
        iVar6 = iVar6 >> 1;
        iVar5 = iVar6 * 0xc + (&DAT_832700e0)[param_1 * 2];
        uVar2 = *(ushort *)(iVar6 * 0xc + (&DAT_832700e0)[param_1 * 2]);
        bVar1 = param_2 < uVar2;
        if ((param_2 == uVar2) &&
           (bVar1 = param_3 < *(ushort *)(iVar5 + 2), param_3 == *(ushort *)(iVar5 + 2))) {
          if ((param_5 != (float *)0x0) && (*(float *)(iVar5 + 4) != 0.0)) {
            *param_5 = *param_4 * *(float *)(iVar5 + 4) + *param_5;
          }
          if (param_6 == (float *)0x0) {
            return;
          }
          if (*(float *)(iVar5 + 8) == 0.0) {
            return;
          }
          *param_6 = param_4[1] * *(float *)(iVar5 + 8) + *param_6;
          return;
        }
        if (bVar1) {
          iVar3 = iVar6 + -1;
        }
        else {
          iVar4 = iVar6 + 1;
        }
        iVar6 = iVar4 + iVar3;
      } while (iVar3 < iVar4);
    }
  }
  return;
}
