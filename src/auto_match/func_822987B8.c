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

extern int fn_82297868();
extern int fn_82299000();
extern int fn_82528BF8();
extern int fn_82F64CE0();
extern unsigned int lbl_820E975C;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_822987B8(longlong param_1,void *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 auStack_240 [4];
  undefined1 auStack_230 [520];
  
  if (param_2 != (void *)0x0) {
    param_1 = param_1 + 8;
    auStack_240[0] = 0;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(&lbl_820E975C);
    fn_82297868(uVar1,0xffffffff820e975c,iVar2);
    fn_82528BF8(param_2,"stateForward",auStack_230,0x100,0,0);
    auStack_240[0] = 1;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateBackward",auStack_230,0x100,0,0);
    auStack_240[0] = 2;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateLeft",auStack_230,0x100,0,0);
    auStack_240[0] = 3;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateRight",auStack_230,0x100,0,0);
    auStack_240[0] = 4;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateForwardLeft",auStack_230,0x100,0,0);
    auStack_240[0] = 5;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateForwardRight",auStack_230,0x100,0,0);
    auStack_240[0] = 6;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateBackwardLeft",auStack_230,0x100,0,0);
    auStack_240[0] = 7;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateBackwardRight",auStack_230,0x100,0,0);
    auStack_240[0] = 8;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateLost",auStack_230,0x100,0,0);
    auStack_240[0] = 9;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateLost2",auStack_230,0x100,0,0);
    auStack_240[0] = 10;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateCorrect",auStack_230,0x100,0,0);
    auStack_240[0] = 0xb;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateCorrectPosition",auStack_230,0x100,0,0);
    auStack_240[0] = 0xc;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateCorrectGesture",auStack_230,0x100,0,0);
    auStack_240[0] = 0xd;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateNoCamera",auStack_230,0x100,0,0);
    auStack_240[0] = 0xf;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateNoFloor",auStack_230,0x100,0,0);
    auStack_240[0] = 0x10;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"statePlayerNotIdentified",auStack_230,0x100,0,0);
    auStack_240[0] = 0x11;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateReturnRealProfile",auStack_230,0x100,0,0);
    auStack_240[0] = 0x12;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateReturnTempProfile",auStack_230,0x100,0,0);
    auStack_240[0] = 0x13;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateNewPlayer",auStack_230,0x100,0,0);
    auStack_240[0] = 0x14;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateConfirmSkip",auStack_230,0x100,0,0);
    auStack_240[0] = 0xe;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateCameraTilt",auStack_230,0x100,0,0);
    auStack_240[0] = 0x15;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateTeachUI",auStack_230,0x100,0,0);
    auStack_240[0] = 0x16;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateConfirmButton",auStack_230,0x100,0,0);
    auStack_240[0] = 0x17;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateHello",auStack_230,0x100,0,0);
    auStack_240[0] = 0x18;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
    fn_82528BF8(param_2,"stateInstructions",auStack_230,0x100,0,0);
    auStack_240[0] = 0x19;
    uVar1 = fn_82299000(param_1,auStack_240);
    iVar2 = fn_82F64CE0(auStack_230);
    fn_82297868(uVar1,auStack_230,iVar2);
  }
  return;
}
