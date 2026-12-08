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

extern int fn_82522838();
extern unsigned int fn_82522A48();
extern int fn_82587B68();
extern int fn_82A1EFC0();
extern unsigned int lbl_832767CC;

uint fn_82529830(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int aiStack_20 [2];
  
  iVar1 = fn_82587B68();
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 8))();
  aiStack_20[1] = 0;
  aiStack_20[0] = 0;
  (*(code *)*puVar2)(aiStack_20);
  iVar1 = aiStack_20[0];
  if (lbl_832767CC == (void *)0x0) {
    fn_82522838();
    if (lbl_832767CC == (void *)0x0) {
      fn_82522838();
    }
  }
  uVar3 = fn_82522A48(lbl_832767CC,iVar1);
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    fn_82A1EFC0(uVar3,0,iVar1);
  }
  return uVar3;
}
