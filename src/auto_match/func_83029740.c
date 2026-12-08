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

extern int fn_82FF9C88();
extern int fn_83007AE8();
extern int fn_830292B0();
extern int fn_83029400();
extern void fn_830295A8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_83029740(void *param_1,int param_2,undefined4 param_3,undefined8 param_4,ulonglong param_5)

{
  unsigned int stack0x0000001c = 0;
  unsigned int stack0x00000024 = 0;

  short sVar1;
  short sVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  short *psStack0000001c;
  undefined4 uStack00000024;
  undefined1 auStack_70 [4];
  int iStack_6c;
  uint uStack_68;
  int iStack_64;
  ulonglong uStack_60;
  undefined8 uStack_54;
  int iStack_4c;
  void *pvStack_48;
  
  uVar3 = *(uint *)(param_2 + 4);
  psStack0000001c = (short *)(param_2 + 8);
  iVar5 = 1;
  uVar6 = 0;
  uStack00000024 = param_3;
  if (uVar3 != 0) {
    do {
      if (iVar5 != 1) {
        return iVar5;
      }
      sVar1 = *psStack0000001c;
      sVar2 = psStack0000001c[1];
      pfVar4 = (float *)(psStack0000001c + 2);
      psStack0000001c = psStack0000001c + 4;
      dVar7 = (double)*pfVar4;
      iVar5 = fn_82FF9C88(&stack0x0000001c,&stack0x00000024,auStack_70);
      if (iVar5 != 1) {
        return iVar5;
      }
      if (iStack_4c == 0) {
        iVar5 = fn_830292B0(param_1,uStack_68,iStack_6c,iStack_64,uStack_60,0,(short)uStack_54);
      }
      else {
        iVar5 = fn_83029400(param_1,uStack_68,iStack_6c,iStack_4c,pvStack_48,sVar1,sVar2);
      }
      fn_830295A8(param_1,uStack_68,(float)dVar7);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
    if (iVar5 != 1) {
      return iVar5;
    }
  }
  iVar5 = fn_83007AE8(param_1,&stack0x0000001c,&stack0x00000024,param_5);
  if (((param_5 & 0xff) == 0) && (iVar5 == 1)) {
    *(short *)((int)param_1 + 0x84) = *psStack0000001c;
    *(short *)((int)param_1 + 0x80) = psStack0000001c[1];
    *(short *)((int)param_1 + 0x82) = psStack0000001c[2];
  }
  return iVar5;
}
