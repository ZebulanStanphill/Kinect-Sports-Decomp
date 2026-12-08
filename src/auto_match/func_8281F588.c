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

extern int __u64tod();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8281F588(int param_1,float *param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  param_2[5] = *param_2;
  if (param_3 == 0) {
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[1] = 0.0;
    *param_2 = 0.0;
    param_2[6] = 3.4028235e+38;
    param_2[4] = 0.0;
  }
  else {
    *(longlong *)(param_2 + 2) = param_3;
    dVar3 = (double)__u64tod(param_3);
    dVar4 = 0.001;
    dVar5 = 1e-06;
    param_2[1] = (float)(int)(dVar3 * 0.001);
    fVar1 = (float)(dVar3 * 1e-06);
    *param_2 = fVar1;
    fVar2 = *(float *)(param_1 + 0x7c);
    *(longlong *)(param_2 + 10) = param_3 + *(longlong *)(param_2 + 10);
    param_2[6] = 1.0 / fVar1;
    param_2[4] = fVar2 * fVar1;
    dVar3 = (double)__u64tod();
    param_2[7] = param_2[4] + param_2[7];
    *(longlong *)(param_2 + 0xc) = (longlong)(dVar3 * dVar4);
    param_2[8] = (float)(dVar3 * dVar5);
  }
  return;
}
