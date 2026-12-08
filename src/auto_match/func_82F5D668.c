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

extern void fn_824DCB30();
extern long fn_829CFE50();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8
fn_82F5D668(undefined8 param_1,undefined8 param_2,void *param_3,int *param_4,int *param_5,
           uint *param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined1 in_stack_ffffff28 [16];
  int iStack_90;
  int iStack_8c;
  ushort auStack_88 [4];
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_80 = 0x3da3d70a;
  iStack_7c = -0x425c28f6;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0xbda3d70a;
  uStack_6c = 0x3dcccccd;
  uStack_68 = 0;
  uStack_64 = 0;
  fn_824DCB30(in_stack_ffffff28,&iStack_90,&iStack_8c,auStack_88);
  fn_824DCB30(in_stack_ffffff28,&iStack_80,&iStack_7c,&uStack_78);
  piVar2 = param_4 + 1;
  fn_829CFE50(2,param_3,iStack_90,iStack_8c,auStack_88[0],param_4,piVar2);
  piVar3 = param_4 + 3;
  piVar1 = param_4 + 2;
  fn_829CFE50(2,param_3,iStack_80,iStack_7c,(*((unsigned short *)(&(uStack_78)) + 0)),piVar1,piVar3);
  if ((*param_4 < param_4[2]) && (*piVar2 < *piVar3)) {
    *param_5 = (int)((float)(longlong)(param_4[2] - *param_4) * 0.375);
    param_5[1] = (int)((float)(longlong)(*piVar3 - *piVar2) * 0.33333334);
    if (*param_4 < 0) {
      *param_6 = *param_6 | 0x80;
      *param_4 = 0;
    }
    if (*piVar2 < 0) {
      *piVar2 = 0;
    }
    if (0x280 < *piVar1) {
      *param_6 = *param_6 | 0x100;
      *piVar1 = 0x280;
    }
    if (0x1df < *piVar3) {
      *piVar3 = 0x1e0;
    }
    if (*piVar3 < param_5[1] << 1) {
      *param_6 = *param_6 | 0x200;
    }
    if ((*param_5 <= *piVar1 - *param_4) && (param_5[1] <= *piVar3 - *piVar2)) {
      return 0;
    }
  }
  return 0xffffffff80004005;
}
