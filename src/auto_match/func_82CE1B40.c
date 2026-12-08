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

extern int XMsgStartIORequest();
extern unsigned int fn_82A2B798();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82CE1B40(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                     undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  uint *in_stack_00000054;
  undefined4 *in_stack_0000005c;
  int in_stack_00000064;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  
  uVar2 = param_3 * 0x52e + 8;
  if ((uVar2 <= *in_stack_00000054) && (in_stack_0000005c != (undefined4 *)0x0)) {
    puStack_44 = in_stack_0000005c;
    *in_stack_0000005c = 0;
    in_stack_0000005c[1] = 0;
    uStack_48 = *in_stack_00000054;
    uStack_60 = param_1;
    uStack_5c = param_2;
    iStack_58 = param_3;
    uStack_54 = param_5;
    uStack_52 = param_6;
    uStack_50 = param_7;
    uStack_4c = param_8;
    uStack_40 = param_4;
    iVar1 = XMsgStartIORequest(0xfb,0xb001c,in_stack_00000064,&uStack_60,0x24);
    if (-1 < iVar1) {
      if (in_stack_00000064 == 0) {
        uVar2 = fn_82A2B798();
        return -(ulonglong)(uVar2 != 0) & 0x65b;
      }
      return 0x3e5;
    }
    if (iVar1 != -0x7feaadf9) {
      return 0x65b;
    }
  }
  *in_stack_00000054 = uVar2;
  return 0x7a;
}
