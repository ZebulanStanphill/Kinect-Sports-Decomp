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

extern void fn_8288CBD8();
extern int fn_82897620();
extern int fn_8289CB70();
extern int fn_8289F350();
extern void fn_828B5580();
extern int fn_828BDDA0();
extern unsigned int lbl_82023640;
extern unsigned int lbl_82023648;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_8288D9D8(undefined4 *param_1,int *param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar4;
  undefined8 uVar3;
  ulonglong uVar5;
  undefined4 auStack_40 [2];
  
  fn_828BDDA0();
  *param_1 = &lbl_82023648;
  param_1[0x14] = &lbl_82023640;
  fn_828B5580(param_1 + 0x20,param_2 + 5);
  uVar5 = 0;
  param_1[0x22] = (int)param_3;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(char *)((int)param_1 + 0x9d) = param_4;
  *(undefined1 *)((int)param_1 + 0x9e) = *(undefined1 *)(param_2 + 0x17);
  if (param_4 != '\0') {
    uVar2 = fn_8289F350(param_2[4],param_3);
    iVar4 = (**(code **)(*param_2 + 8))(param_2);
    uVar1 = *(uint *)(*(int *)(iVar4 + 0x10) + 8);
    if (uVar1 != 0) {
      do {
        uVar3 = fn_82897620(iVar4,uVar5);
        auStack_40[0] = fn_8289CB70(uVar3,uVar2,1,1);
        fn_8288CBD8(param_1 + 0x23,auStack_40);
        uVar5 = uVar5 + 1;
      } while ((uVar5 & 0xffffffff) < (ulonglong)uVar1);
    }
  }
  return param_1;
}
