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

extern unsigned int DAT_831c4eb0;
extern unsigned char fn_824A5010();
extern unsigned int lbl_831C4EA8;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_824AC030(int param_1,int *param_2)

{
  char cVar1;
  uchar uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  double dVar6;
  uint uStack_60;
  uint uStack_5c;
  void *apvStack_58 [6];
  
  *(undefined4 *)(param_1 + 0x3c) = 0;
  dVar6 = 0.0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  (**(code **)*param_2)(param_2,&uStack_5c,&uStack_60);
  uVar3 = (ulonglong)uStack_60;
  uVar4 = (uVar3 - lbl_831C4EA8) + 1;
  uVar5 = (ulonglong)uStack_5c;
  if ((int)uStack_5c < (int)uVar4) {
    uVar5 = uVar4;
  }
  cVar1 = *(char *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  if ((uVar5 & 0xffffffff) < uVar3) {
    do {
      (**(code **)(*param_2 + 4))(param_2,uVar3,apvStack_58);
      uVar2 = fn_824A5010((-(uint)(cVar1 != '\0') & 4) + 0x14,apvStack_58[0],DAT_831c4eb0);
      if (uVar2 == '\0') {
        *(float *)(param_1 + 0x30) = (float)dVar6;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        return;
      }
      uVar3 = uVar3 - 1;
    } while ((uVar5 & 0xffffffff) < (uVar3 & 0xffffffff));
  }
  return;
}
