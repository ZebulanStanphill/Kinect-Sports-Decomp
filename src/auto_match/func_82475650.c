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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_831c667c;
extern unsigned int DAT_831c6684;
extern unsigned int DAT_831c6688;
extern unsigned int DAT_8327f894;
extern int NAN();
extern int fn_824FC500();
extern int fn_8252AFE0();
extern void fn_8265CA20();

void fn_82475650(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  param_1 = param_2 * 0x18 + param_1;
  if (*(int **)(param_1 + 0x54) != (int *)0x0) {
    dVar4 = (double)*(float *)(param_1 + 0x58);
    fVar1 = *(float *)(**(int **)(param_1 + 0x54) + 0x1fc);
    if ((dVar4 < (double)(fVar1 - DAT_831c6688)) || ((double)(DAT_831c6688 + fVar1) < dVar4)) {
      dVar5 = (double)DAT_831c667c;
      fVar3 = DAT_8327f894 / DAT_831c6684;
      if (dVar4 != dVar5) {
        fVar3 = -fVar3;
      }
      dVar4 = (double)(fVar3 + fVar1);
      if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar4 < 0.0) << 2) | (uint)NAN(dVar4) << 2)) <
          0.0) {
        dVar4 = 0.0;
      }
      if (*(float *)(&DAT_821954d8 +
                    ((uint)(byte)(((float)(dVar4 - dVar5) < 0.0) << 2) |
                    (uint)NAN((float)(dVar4 - dVar5)) << 2)) < 0.0) {
        dVar5 = dVar4;
      }
    }
    else {
      dVar5 = (double)DAT_831c667c;
      if (dVar4 != (double)DAT_831c667c) {
        fn_8252AFE0(0);
        iVar2 = *(int *)(param_1 + 0x54);
        if (iVar2 != 0) {
          fn_824FC500(iVar2);
          fn_8265CA20(iVar2);
        }
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        return;
      }
    }
    fn_8252AFE0(dVar5);
  }
  return;
}
