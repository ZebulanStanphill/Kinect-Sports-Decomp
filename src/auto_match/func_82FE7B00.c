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

extern int fn_82A1E6A0();
extern int fn_82FE7220();
extern int fn_82FE72A0();
extern int fn_82FFA6E8();
extern unsigned int lbl_832642F0;

int fn_82FE7B00(void)

{
  int iVar1;
  undefined1 auStack_40 [8];
  int *piStack_38;
  int aiStack_34 [2];
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  undefined8 uStack_18;
  uint uStack_10;
  
  aiStack_34[0] = fn_82A1E6A0(0,0,0,0);
  if (aiStack_34[0] != 0) {
    piStack_38 = aiStack_34;
    aiStack_34[1] = 5;
    pcStack_2c = fn_82FE72A0;
    puStack_28 = auStack_40;
    uStack_24 = 0;
    iVar1 = fn_82FFA6E8(lbl_832642F0,0x582fe72a0,ZEXT48(puStack_28) << 0x20,uStack_20,uStack_18,
                        (ulonglong)uStack_10 << 0x20);
    iVar1 = fn_82FE7220(auStack_40,iVar1);
    return iVar1;
  }
  return 2;
}
