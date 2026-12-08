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

extern unsigned __int64 fn_82297428();
extern void fn_82297DB0();
extern void fn_822A1BC8();
extern int fn_82350810();
extern void fn_82357460();
extern int fn_82526C70();
extern void fn_8265CA20();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_823552D0(int param_1)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  void *pvVar2;
  int iVar5;
  ulonglong uVar3;
  ulonglong uVar4;
  void *pvVar6;
  ulonglong uVar7;
  void *pvStack_470;
  void *pvStack_46c;
  undefined4 uStack_468;
  undefined1 auStack_460 [32];
  undefined1 auStack_440 [32];
  undefined1 auStack_420 [512];
  undefined2 auStack_220 [256];
  
  uVar4 = ZEXT48(&stack0x00000000);
  uVar7 = 0;
  pvStack_470 = (void *)0x0;
  pvStack_46c = (void *)0x0;
  uStack_468 = 0;
  memcpy(uVar4 - 800,0xffffffff821b2330,0xd);
  memset(uVar4 - 0x313,0,0xf3);
  auStack_420[0] = 0;
  memset(uVar4 - 0x41f,0,0xff);
  auStack_220[0] = 0;
  memset(uVar4 - 0x21e,0,0x1fe);
  do {
    uVar7 = uVar7 + 1;
    fn_82526C70(uVar4 - 0x420,0x100,0xffffffff821aa664,uVar4 - 800,uVar7);
    iVar5 = fn_82350810(param_1,(int)auStack_420,(int)auStack_220,0x100);
    if (iVar5 == 0) break;
    uVar3 = fn_82297428(uVar4 - 0x440,uVar4 - 0x220);
    fn_82357460(&pvStack_470,(void *)uVar3);
    fn_82297DB0(auStack_440,'\x01',0);
  } while ((uVar7 & 0xffffffff) < 0x14);
  pvVar6 = pvStack_46c;
  pvVar1 = pvStack_470;
  if (((int)pvStack_46c - (int)pvStack_470) / 0x1c == 0) {
    uVar4 = fn_82297428(uVar4 - 0x460,0xffffffff821b2340);
    fn_82357460(&pvStack_470,(void *)uVar4);
    fn_82297DB0(auStack_460,'\x01',0);
    fn_822A1BC8(&pvStack_470);
    pvVar6 = pvStack_46c;
    pvVar1 = pvStack_470;
  }
  else {
    fn_822A1BC8(&pvStack_470);
  }
  pvVar2 = pvVar1;
  if (pvVar1 != (void *)0x0) {
    for (; pvVar2 != pvVar6; pvVar2 = (void *)((int)pvVar2 + 0x1c)) {
      fn_82297DB0(pvVar2,'\x01',0);
    }
    fn_8265CA20((int)pvVar1);
  }
  return;
}
