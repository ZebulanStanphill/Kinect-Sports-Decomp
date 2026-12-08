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

extern int fn_82230218();
extern int fn_82230360();
extern int fn_82A1DDC0();
extern int fn_82A1E108();
extern int fn_82A1EFC0();
extern int fn_82CE0708();
extern int fn_82CE0720();
extern int fn_82CE08B8();
extern int fn_82CE08D0();
extern int fn_82CE08E0();
extern int fn_82CE0990();
extern int fn_82CE0BA8();
extern int fn_82F6DCE0();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82E1C598(int param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_160;
  int *apiStack_15c [3];
  undefined2 uStack_150;
  undefined2 uStack_14e;
  undefined4 uStack_14c;
  char acStack_140 [259];
  undefined1 uStack_3d;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = 0xffffffff80070057;
  }
  else {
    fn_82A1EFC0(&uStack_160,0,4);
    fn_82A1EFC0((undefined2 *)(param_1 + 0x40),0,0x10);
    puVar6 = (undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x34) = 0;
    puVar3 = puVar6;
    if (*(uint *)(param_1 + 0x38) >= 0x10) {
      puVar3 = (undefined4 *)*puVar6;
    }
    *(undefined1 *)puVar3 = 0;
    puVar7 = (undefined4 *)(param_1 + 4);
    apiStack_15c[0] = (int *)0x0;
    puVar3 = puVar7;
    if (*(uint *)(param_1 + 0x18) >= 0x10) {
      puVar3 = (undefined4 *)*puVar7;
    }
    iVar4 = fn_82CE0708(puVar3,0,apiStack_15c);
    if (iVar4 == 0) {
      while (*apiStack_15c[0] == 0x2734) {
        fn_82A1E108(100);
      }
      if (*apiStack_15c[0] == 0) {
        fn_82A1DDC0(&uStack_160,apiStack_15c[0] + 2,4);
        fn_82F6DCE0(acStack_140,0x103,0xffffffff820eb130,(*((unsigned char *)(&(uStack_160)) + 0)),(*((unsigned char *)(&(uStack_160)) + 1)),
                    (*((unsigned char *)(&(uStack_160)) + 2)),(undefined1)uStack_160);
        uStack_3d = 0;
        pcVar5 = acStack_140;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        fn_82230360(puVar6,acStack_140,pcVar5 + (-1 - (int)acStack_140));
      }
      else {
        puVar3 = puVar7;
        if (*(uint *)(param_1 + 0x18) >= 0x10) {
          puVar3 = (undefined4 *)*puVar7;
        }
        uStack_150 = 2;
        uStack_14c = fn_82CE0BA8(puVar3);
        uStack_14e = *(undefined2 *)(param_1 + 0x50);
        uVar2 = fn_82CE08B8(2,1,6);
        iVar4 = fn_82CE0990(uVar2,&uStack_150,0x10);
        if (iVar4 == -1) {
          fn_82CE08E0(uVar2,2);
          fn_82CE08D0(uVar2);
          if (apiStack_15c[0] != (int *)0x0) {
            fn_82CE0720();
          }
          return 0xffffffff80040013;
        }
        uStack_160 = uStack_14c;
        fn_82230218(puVar6,puVar7,0,0xffffffffffffffff);
      }
      if (apiStack_15c[0] != (int *)0x0) {
        fn_82CE0720();
      }
      uVar2 = 0;
      *(undefined2 *)(param_1 + 0x40) = 2;
      *(undefined1 *)(param_1 + 0x20) = 1;
      *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(param_1 + 0x50);
      *(undefined4 *)(param_1 + 0x44) = uStack_160;
    }
    else {
      if (apiStack_15c[0] != (int *)0x0) {
        fn_82CE0720();
      }
      uVar2 = 0xffffffff80040012;
    }
  }
  return uVar2;
}
