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

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_822D53F8();
extern int fn_822FAEB8();
extern int fn_82326480();
extern void fn_82359C18();
extern unsigned int lbl_821AE1F0;

void fn_82326020(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined *puStack_b0;
  code *pcStack_ac;
  undefined4 uStack_a8;
  undefined **ppuStack_a0;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [32];
  
  ppuStack_a0 = &puStack_b0;
  pcStack_ac = fn_822FAEB8;
  puStack_b0 = &lbl_821AE1F0;
  uStack_a8 = param_2;
  fn_82230110(auStack_30,0xffffffff821acc3c);
  fn_82230110(auStack_50,0xffffffff821b02cc);
  fn_82230110(auStack_70,0xffffffff821b02dc);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uVar1 = fn_822D53F8(auStack_80,*(undefined4 *)(param_1 + 0x80));
  fn_82326480(param_1,auStack_70,auStack_50,&uStack_90,uVar1,auStack_30,&puStack_b0);
  if (pvStack_7c != (void *)0x0) {
    fn_822315A0(pvStack_7c);
  }
  fn_82230300(auStack_70,1,0);
  fn_82230300(auStack_50,1,0);
  fn_82230300(auStack_30,1,0);
  fn_82359C18(&puStack_b0);
  return;
}
