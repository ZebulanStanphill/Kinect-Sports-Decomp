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
extern int fn_822746B8();
extern void fn_82359C18();
extern void fn_824A7FF8();
extern int fn_8251FA58();
extern int fn_82526C70();
extern void fn_8266F600();
extern int fn_8266F6B8();
extern void fn_82672660();
extern int fn_82672C20();
extern unsigned int lbl_821A82B8;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82279AF0(ulonglong param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  undefined1 auStack_150 [32];
  undefined1 uStack_130;
  undefined1 auStack_12f [263];
  
  puVar2 = (undefined4 *)param_1;
  lVar5 = 0;
  *puVar2 = &lbl_821A82B8;
  if (0 < (int)puVar2[0x35]) {
    do {
      uVar3 = fn_8266F6B8();
      fn_8266F600(puVar2[2],uVar3,auStack_150,0x20);
      uStack_160 = 0;
      uStack_15c = 0;
      fn_82273CD8(&uStack_160,4);
      puStack_158 = auStack_150;
      uStack_130 = 0;
      memset(auStack_12f,0,0xff);
      lVar5 = lVar5 + 1;
      fn_82526C70(&uStack_130,0x100,0xffffffff821a825c,lVar5);
      fn_82672C20(puVar2[2],&uStack_130,&uStack_160,1);
      fn_82273C88(&uStack_160);
    } while ((int)lVar5 < (int)puVar2[0x35]);
  }
  puVar4 = (undefined4 *)puVar2[4];
  for (puVar1 = (undefined4 *)*puVar4; puVar1 != puVar4; puVar1 = (undefined4 *)*puVar1) {
    puVar4 = (undefined4 *)puVar1[2];
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(puVar4,1);
    }
    puVar4 = (undefined4 *)puVar2[4];
  }
  fn_82672660((ulonglong)(uint)puVar2[2],param_1);
  if (puVar2[8] != 0) {
    fn_8251FA58(puVar2[8]);
    puVar2[8] = 0;
  }
  puVar2[9] = 0;
  if (puVar2[0x27] != 0) {
    fn_822746B8(puVar2[0x27],puVar2[0x3b]);
    puVar2[0x27] = 0;
  }
  fn_82359C18(puVar2 + 0x44);
  fn_824A7FF8(puVar2 + 4);
  if ((void *)puVar2[3] != (void *)0x0) {
    fn_822315A0((void *)puVar2[3]);
  }
  return;
}
