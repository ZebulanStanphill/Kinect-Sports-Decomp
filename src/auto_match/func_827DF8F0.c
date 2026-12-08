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

extern int RtlLeaveCriticalSection();
extern int RtlTryEnterCriticalSection();
extern void fn_822315A0();
extern unsigned int fn_827D5070();
extern void fn_827D5610();
extern void fn_827D5630();
extern unsigned int fn_827D5710();
extern unsigned char fn_827D5740();
extern void fn_827DCBF8();
extern unsigned int fn_827E0250();
extern void fn_827E0438();
extern unsigned int fn_827E1280();
extern unsigned short fn_827E25F8();
extern unsigned int * fn_827E2790();
extern int fn_827E8720();
extern unsigned int fn_82A1E300();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_827DF8F0(void *param_1,void *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uchar uVar8;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ushort uVar7;
  undefined4 *puVar6;
  undefined4 *puVar9;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined1 auStack_68 [4];
  void *pvStack_64;
  undefined1 auStack_60 [4];
  void *pvStack_5c;
  
  if ((param_3 == 0) && (uVar8 = fn_827D5740(param_2), uVar8 == '\0')) {
    lVar3 = 1;
  }
  else {
    fn_827D5610((int)param_2);
    while (uVar4 = fn_827D5710((int)param_2), uVar4 == 0) {
      (**(code **)(**(int **)((int)param_2 + 0x2c4) + 0x10))();
      fn_82A1E300();
    }
    while( true ) {
      iVar5 = RtlTryEnterCriticalSection((int)param_1 + 400);
      if (iVar5 != 0) break;
      (**(code **)(**(int **)((int)param_2 + 0x2c4) + 0x10))();
      fn_82A1E300();
    }
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    lVar3 = 0;
    puVar9 = (undefined4 *)*puVar1;
    puStack_6c = puVar1;
    while (puVar9 != puVar1) {
      puVar2 = (undefined4 *)puVar9[3];
      uVar7 = fn_827E25F8((int)puVar2);
      if (uVar7 == 0) {
        lVar3 = lVar3 + 1;
        puStack_6c = puVar9;
        uVar4 = fn_827E0250(param_1);
        puStack_6c = puVar9;
        fn_827E0438(param_1,puVar9,uVar4);
        fn_827E8720(&puStack_70,(int)param_1 + 4,puVar9);
        puVar9 = puStack_70;
        puVar6 = fn_827E2790(auStack_68,(int)puVar2);
        puStack_6c = (undefined4 *)fn_827D5070((void *)*puVar6);
        fn_827E1280((void *)((int)param_1 + 0xf0),&puStack_6c);
        if (pvStack_64 != (void *)0x0) {
          fn_822315A0(pvStack_64);
        }
        puStack_6c = puVar2;
        fn_827DCBF8((void *)((int)param_1 + 0x168),&puStack_6c);
      }
      else {
        puVar9 = (undefined4 *)*puVar9;
      }
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x7c);
    puVar9 = (undefined4 *)*puVar1;
    puStack_6c = puVar1;
    while (puVar9 != puVar1) {
      puVar2 = (undefined4 *)puVar9[3];
      uVar7 = fn_827E25F8((int)puVar2);
      if (uVar7 == 0) {
        lVar3 = lVar3 + 1;
        puStack_70 = puVar9;
        uVar4 = fn_827E0250((void *)((int)param_1 + 0x78));
        puStack_70 = puVar9;
        fn_827E0438((void *)((int)param_1 + 0x78),puVar9,uVar4);
        fn_827E8720(&puStack_6c,(int)param_1 + 0x7c,puVar9);
        puVar9 = puStack_6c;
        puVar6 = fn_827E2790(auStack_60,(int)puVar2);
        puStack_70 = (undefined4 *)fn_827D5070((void *)*puVar6);
        fn_827E1280((void *)((int)param_1 + 0xf0),&puStack_70);
        if (pvStack_5c != (void *)0x0) {
          fn_822315A0(pvStack_5c);
        }
        puStack_70 = puVar2;
        fn_827DCBF8((void *)((int)param_1 + 0x168),&puStack_70);
      }
      else {
        puVar9 = (undefined4 *)*puVar9;
      }
    }
    lVar3 = (*(int *)((int)param_1 + 0x16c) - *(int *)((int)param_1 + 0x168) >> 2) + lVar3;
    RtlLeaveCriticalSection((int)param_1 + 400);
    fn_827D5630((int)param_2);
  }
  return lVar3;
}
