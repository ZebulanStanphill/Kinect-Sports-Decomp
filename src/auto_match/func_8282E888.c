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

extern unsigned int DAT_8320a79c;
extern unsigned int DAT_8320a7a0;
extern unsigned int DAT_8320a7a4;
extern int fn_8282DE20();
extern int fn_8282DE68();
extern int fn_8282DEB8();
extern void fn_8282E0B0();
extern void fn_8282E228();
extern int fn_8282E6B8();
extern unsigned int lbl_8320A798;

/* WARNING: Inlined function: __savegprlr_29 */

bool fn_8282E888(longlong param_1)

{
  int iVar2;
  longlong lVar1;
  code *pcVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 auStack_40 [4];
  undefined4 *puStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  
  auStack_40[0] = 0;
  pcVar3 = DAT_8320a7a4;
  puVar4 = lbl_8320A798;
  pcStack_2c = DAT_8320a79c;
  pcStack_28 = DAT_8320a7a0;
  if (DAT_8320a79c == (code *)0x0) {
    pcVar3 = fn_8282DEB8;
    puVar4 = auStack_40;
    pcStack_2c = fn_8282DE20;
    pcStack_28 = fn_8282DE68;
  }
  puStack_30 = puVar4;
  pcStack_24 = pcVar3;
  iVar2 = (*pcStack_2c)(puVar4,param_1 + 0xb8);
  if (iVar2 == 0) {
    fn_8282E0B0((int)param_1,&puStack_30);
    fn_8282E228((int)param_1,&puStack_30);
    fn_8282E6B8(param_1,&puStack_30);
    lVar1 = (*pcVar3)(puVar4);
    bVar5 = lVar1 != 0;
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}
