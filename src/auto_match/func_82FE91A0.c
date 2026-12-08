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
extern unsigned int fn_82FE8FA0();
extern int fn_82FFA6E8();
extern unsigned int lbl_832642F0;

int fn_82FE91A0(void *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_50 [8];
  int *piStack_48;
  int aiStack_44 [2];
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  uVar1 = fn_82FE8FA0(param_1);
  *param_3 = uVar1;
  aiStack_44[0] = fn_82A1E6A0(0,0,0,0);
  if (aiStack_44[0] == 0) {
    iVar2 = 2;
  }
  else {
    piStack_48 = aiStack_44;
    uStack_30 = *param_3;
    puStack_38 = auStack_50;
    aiStack_44[1] = 0;
    pcStack_3c = fn_82FE72A0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_34 = 0;
    uStack_2c = param_2;
    iVar2 = fn_82FFA6E8(lbl_832642F0,fn_82FE72A0,ZEXT48(puStack_38) << 0x20,
                        CONCAT44(uStack_30,param_2),0,(ulonglong)uStack_20 << 0x20);
    iVar2 = fn_82FE7220(auStack_50,iVar2);
  }
  return iVar2;
}
