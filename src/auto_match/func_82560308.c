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

extern unsigned int DAT_83296ae0;
extern unsigned int DAT_83296bb4;
extern void fn_825306A0();
extern int fn_82531D10();

undefined8 fn_82560308(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uStack_68;
  undefined1 auStack_60 [72];
  
  puVar5 = &uStack_68;
  puVar4 = (undefined8 *)0x83296888;
  lVar6 = 8;
  do {
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar4;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  puVar3 = (undefined4 *)(param_3 + 0x68);
  pfVar2 = (float *)(param_3 + 100);
  fn_82531D10(param_1,auStack_60);
  if (35.05467 < *(float *)(param_3 + 0x60)) {
    *pfVar2 = *(float *)(param_3 + 0x60) * 0.001 + *pfVar2;
  }
  uVar1 = *puVar3;
  *(float *)(DAT_83296ae0 + 100) = *pfVar2;
  *(undefined4 *)(DAT_83296ae0 + 0x68) = uVar1;
  DAT_83296bb4 = 1;
  fn_825306A0(0);
  return 1;
}
