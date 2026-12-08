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

extern int fn_82BE19A0();
extern void fn_82BE51E8();
extern unsigned int fn_82BE5240();
extern int fn_82F6A3F8();
extern unsigned int lbl_820EB918;
extern unsigned int lbl_831751D0;

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_82BF4448(undefined4 *param_1,char *param_2,undefined4 param_3,void *param_4,ushort param_5,
           undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  fn_82BE51E8(param_1,"CMassiveAdObjectDynamicCreator");
  param_1[6] = param_3;
  *(ushort *)(param_1 + 8) = param_5;
  *(undefined2 *)((int)param_1 + 0x22) = param_6;
  param_1[5] = 0;
  *param_1 = &lbl_820EB918;
  param_1[7] = 0;
  param_1[9] = 0;
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    fn_82BE5240(param_1,400,0xffffffff82196582);
  }
  else {
    iVar2 = fn_82BE19A0(param_2);
    param_1[5] = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0xffffffff820eb8a8;
    }
    else {
      if (param_4 == (void *)0x0) {
        return param_1;
      }
      if (param_5 == 0) {
        return param_1;
      }
      uVar1 = (uint)param_5 << 2;
      pvVar3 = (void *)(*(code *)lbl_831751D0)(uVar1);
      param_1[7] = pvVar3;
      if (pvVar3 != (void *)0x0) {
        fn_82F6A3F8(pvVar3,uVar1,param_4,uVar1);
        return param_1;
      }
      uVar4 = 0xffffffff820eb8d8;
    }
    fn_82BE5240(param_1,0x65,uVar4,param_2);
  }
  param_1[4] = 0;
  return param_1;
}
