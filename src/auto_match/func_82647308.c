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

extern unsigned int DAT_831e79e8;
extern int KeGetCurrentProcessType();
extern int LZCOUNT();
extern void fn_82643CE0();
extern int fn_82647460();
extern int fn_82652E80();
extern int fn_82653640();
extern int fn_82658070();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A1BB18();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8
fn_82647308(undefined8 param_1,int param_2,undefined8 param_3,uint param_4,undefined8 param_5,
           undefined4 *param_6)

{
  void *pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  *param_6 = 0;
  lVar3 = 0x5f80;
  fn_8265C940(0x5f80,0x24800000);
  if (lVar3 != 0) {
    uVar2 = lVar3 + 0x83U & 0xffffff80;
    pvVar1 = (void *)uVar2;
    *(int *)((int)pvVar1 + -4) = (int)lVar3;
    memset(uVar2,0,0x5f00);
    *(undefined4 *)((int)pvVar1 + 0x3c) = 1;
    *(undefined8 *)((int)pvVar1 + 0x2a80) = DAT_831e79e8;
    iVar4 = fn_82A1BB18();
    *(int *)((int)pvVar1 + 0x2a88) = iVar4;
    iVar4 = KeGetCurrentProcessType();
    iVar5 = 0x12c0;
    *(uint *)((int)pvVar1 + 0x2a8c) = (uint)LZCOUNT(iVar4 + -2) >> 5;
    fn_8265C940(0x12c0,-0x4a800000);
    *(int *)((int)pvVar1 + 0x4230) = iVar5;
    if (iVar5 != 0) {
      if (param_2 == 2) {
        *(byte *)((int)pvVar1 + 0x2abc) = *(byte *)((int)pvVar1 + 0x2abc) | 0x80;
        fn_82643CE0(pvVar1);
        fn_82643CE0(pvVar1);
        *(undefined4 *)((int)pvVar1 + 0x5510) = 0xffffffff;
        *(undefined4 *)((int)pvVar1 + 0x5514) = 0xffffffff;
        *(undefined4 *)((int)pvVar1 + 0x3b2c) = 0xffffffff;
        fn_82658070(uVar2);
        fn_82652E80(uVar2);
      }
      else {
        if (((param_4 & 0x100) == 0) && ((param_4 & 0x3f000000) == 0)) {
          param_4 = param_4 | 0xc000000;
        }
        *(uint *)((int)pvVar1 + 0x5e88) = param_4;
        iVar4 = fn_82653640(uVar2,param_5);
        if (iVar4 == 0) {
          fn_82647460((int)pvVar1);
          return 0xffffffff8007000e;
        }
      }
      *param_6 = pvVar1;
      return 0;
    }
    fn_8265C990(*(int *)((int)pvVar1 + -4),0x24800000);
  }
  return 0xffffffff8007000e;
}
