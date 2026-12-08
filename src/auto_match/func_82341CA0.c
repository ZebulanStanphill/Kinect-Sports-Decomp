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

extern int fn_8242E560();
extern int fn_824CD030();

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82341CA0(double param_1,double param_2,double param_3,int param_4,void *param_5,int param_6,
                int param_7)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  
  dVar3 = 0.0;
  if ((param_3 < 0.0) && (iVar1 = fn_824CD030(param_5), param_3 = dVar3, iVar1 != 0)) {
    param_3 = (double)*(float *)(*(int *)(*(int *)((int)param_5 + 0xfc) + 0x2c) + 0x74);
  }
  iVar1 = *(int *)(*(int *)(**(int **)(param_4 + 0xc) + 0x1a0) + 0xc);
  if ((*(char *)(*(int *)(iVar1 + 0x174) + 0xca) == '\0') && (dVar3 < param_1)) {
    param_3 = dVar3;
  }
  iVar1 = fn_8242E560(iVar1);
  if (iVar1 != 0) {
    param_3 = dVar3;
  }
  iVar1 = *(int *)(param_4 + 0xc);
  if (((param_3 < (double)*(float *)(iVar1 + 100)) && (dVar3 < param_1)) || (param_7 != 0)) {
    *(float *)(iVar1 + 0x5c) = (float)((double)*(float *)(iVar1 + 0x5c) + param_2);
  }
  else {
    *(float *)(iVar1 + 0x5c) = (float)dVar3;
  }
  iVar1 = *(int *)(param_4 + 0xc);
  if ((*(int *)(iVar1 + 0x54) == 0) && (param_7 == 0)) {
    if ((param_3 <= (double)*(float *)(iVar1 + 100)) && (param_1 != dVar3)) goto LAB_82341dc4;
    uVar2 = 1;
  }
  else {
    if (*(float *)(*(int *)(param_4 + 0xc) + 0x5c) <= *(float *)(*(int *)(param_4 + 0xc) + 0x60))
    goto LAB_82341dc4;
    uVar2 = 0;
  }
  *(undefined4 *)(iVar1 + 0x54) = uVar2;
LAB_82341dc4:
  iVar1 = *(int *)(param_4 + 0xc);
  *(float *)(param_6 + 0x44) =
       (*(float *)(param_6 + 0x40) - *(float *)(param_6 + 0x3c)) *
       (float)(longlong)*(int *)(iVar1 + 0x54) + *(float *)(param_6 + 0x3c);
  *(float *)(param_6 + 0x50) =
       (*(float *)(param_6 + 0x4c) - *(float *)(param_6 + 0x48)) *
       (float)(longlong)*(int *)(iVar1 + 0x54) + *(float *)(param_6 + 0x48);
  return;
}
