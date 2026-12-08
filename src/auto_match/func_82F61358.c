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

extern void fn_82F61230();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82F61358(longlong param_1)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined8 uVar7;
  char in_RESERVE;
  byte bVar8;
  undefined4 *apuStack_30 [4];
  
  pvVar4 = (void *)((int)param_1 + 0x34);
  apuStack_30[0] = (undefined4 *)0x0;
  bVar2 = false;
  fn_82F61230(pvVar4,apuStack_30);
  puVar3 = apuStack_30[0];
  bVar8 = (pvVar4 == (void *)0x0) << 1;
  if ((pvVar4 == (void *)0x0) && (apuStack_30[0] != (undefined4 *)0x0)) {
    uVar5 = (*(code *)*apuStack_30[0])(apuStack_30[0][1],apuStack_30[0][2]);
    puVar3[3] = uVar5;
    do {
      puVar6 = (uint *)(param_1 + 0x2c);
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed((ulonglong)*puVar6 - 1,0,param_1 + 0x2c);
        *puVar6 = uVar1;
        bVar8 = 2;
      }
    } while (!(bool)(bVar8 >> 1 & 1));
    bVar2 = true;
  }
  if ((!bVar2) || (uVar7 = 1, *(int *)((int)param_1 + 0x2c) < 1)) {
    uVar7 = 0;
  }
  return uVar7;
}
