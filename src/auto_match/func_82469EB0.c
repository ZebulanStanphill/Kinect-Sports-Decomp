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

extern void fn_822315A0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82279C58();
extern int fn_82528EE0();
extern int fn_82672C20();
extern int memset();

void fn_82469EB0(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined2 *puStack_238;
  undefined1 auStack_230 [4];
  void *pvStack_22c;
  undefined2 uStack_220;
  undefined1 auStack_21e [526];
  
  uStack_220 = 0;
  memset(auStack_21e,0,0x1fe);
  uStack_240 = 0;
  uStack_23c = 0;
  fn_82528EE0(param_1,&uStack_220,0x100,0xffffffff821a8518,param_1);
  fn_82273CD8(&uStack_240,5);
  puStack_238 = &uStack_220;
  puVar1 = (undefined4 *)fn_82279C58(auStack_230,param_2);
  fn_82672C20(*puVar1,0xffffffff821bc350,&uStack_240,1);
  if (pvStack_22c != (void *)0x0) {
    fn_822315A0(pvStack_22c);
  }
  fn_82273C88(&uStack_240);
  return;
}
