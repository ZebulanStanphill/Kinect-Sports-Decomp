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

extern unsigned int fn_8305D680();
extern void fn_8305D688();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_83060EC8(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  *param_3 = -3.4028235e+38;
  param_3[1] = -3.4028235e+38;
  param_3[2] = -3.4028235e+38;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    fn_8305D688(iVar3,0,param_2);
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    param_3[2] = param_2[2];
    do {
      iVar2 = 0;
      uVar1 = fn_8305D680(iVar3);
      if (0 < (int)uVar1) {
        do {
          fn_8305D688(iVar3,iVar2,&fStack_40);
          if (fStack_40 < *param_2) {
            *param_2 = fStack_40;
          }
          if (fStack_3c < param_2[1]) {
            param_2[1] = fStack_3c;
          }
          if (fStack_38 < param_2[2]) {
            param_2[2] = fStack_38;
          }
          if (*param_3 < fStack_40) {
            *param_3 = fStack_40;
          }
          if (param_3[1] < fStack_3c) {
            param_3[1] = fStack_3c;
          }
          if (param_3[2] < fStack_38) {
            param_3[2] = fStack_38;
          }
          iVar2 = iVar2 + 1;
          uVar1 = fn_8305D680(iVar3);
        } while (iVar2 < (int)uVar1);
      }
    } while ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 4), iVar3 != 0));
  }
  return;
}
