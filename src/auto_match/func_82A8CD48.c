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

extern void fn_82A8BE08();
extern int fn_82A8C0E0();
extern unsigned int fn_82A8C850();
extern unsigned char fn_82A8CCB8();
extern unsigned int lbl_8315FA80;

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82A8CD48(uint *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  uchar uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 auStack_30 [4];
  
  auStack_30[0] = 0;
  uVar2 = fn_82A8C850((int)auStack_30,param_2);
  *param_1 = uVar2;
  if ((uVar2 < 0x49) &&
     (uVar3 = fn_82A8CCB8((int)auStack_30,(int)param_2,param_1[1],uVar2,0x60), uVar3 != '\0')) {
    if (lbl_8315FA80 != 1) {
      uVar5 = (ulonglong)*param_1;
      if (-1 < (longlong)(uVar5 - 1)) {
        lVar4 = (uVar5 - 1) * 0x60;
        do {
          iVar1 = param_1[1] + (int)lVar4;
          *(float *)(iVar1 + 0x18) = -*(float *)(iVar1 + 0x18);
          iVar1 = param_1[1] + (int)lVar4;
          *(float *)(iVar1 + 0x20) = -*(float *)(iVar1 + 0x20);
          *(float *)(iVar1 + 0x24) = -*(float *)(iVar1 + 0x24);
          lVar4 = lVar4 + -0x60;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    fn_82A8BE08(param_1);
    fn_82A8C0E0();
    return 1;
  }
  *param_1 = 0;
  return 0;
}
