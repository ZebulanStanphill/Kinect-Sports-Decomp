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
extern int fn_82230218();
extern int fn_82230300();
extern unsigned int * fn_822402F8();
extern int fn_825346D0();
extern unsigned int fn_82536D88();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_828648F0();
extern unsigned int lbl_8327F878;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82534350(int param_1)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  pvVar1 = lbl_8327F878;
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar5 = 0;
    auStack_170[0] = 0x2e;
    do {
      fn_82230110(auStack_160,*(undefined4 *)(iVar5 + *(int *)(param_1 + 0xc)));
      uVar2 = fn_82536D88(auStack_160,auStack_170,0xffffffff,1);
      if (uVar2 != 0xffffffff) {
        fn_82230300(auStack_140,0,0);
        fn_82230218(auStack_140,auStack_160,0,uVar2);
        fn_822402F8(auStack_160,auStack_140);
        fn_82230300(auStack_140,1,0);
      }
      fn_828648F0(auStack_120,auStack_160);
      fn_828647D8((int)auStack_120);
      iVar3 = fn_825346D0(pvVar1,0,(uint)auStack_160);
      if (iVar3 < 0) {
        fn_82864898(auStack_120);
        fn_82230300(auStack_160,1,0);
        return 0xffffffff80004005;
      }
      fn_82864898(auStack_120);
      fn_82230300(auStack_160,1,0);
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_50,*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5));
      iVar3 = fn_825346D0(pvVar1,1,(uint)auStack_50);
      fn_82230300(auStack_50,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x10));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_f0,*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar5));
      iVar3 = fn_825346D0(pvVar1,2,(uint)auStack_f0);
      fn_82230300(auStack_f0,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x18));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_b0,*(undefined4 *)(*(int *)(param_1 + 0x24) + iVar5));
      iVar3 = fn_825346D0(pvVar1,3,(uint)auStack_b0);
      fn_82230300(auStack_b0,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x20));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_70,*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5));
      iVar3 = fn_825346D0(pvVar1,4,(uint)auStack_70);
      fn_82230300(auStack_70,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x28));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_d0,*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar5));
      iVar3 = fn_825346D0(pvVar1,5,(uint)auStack_d0);
      fn_82230300(auStack_d0,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x30));
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar5 = 0;
    do {
      fn_82230110(auStack_90,*(undefined4 *)(*(int *)(param_1 + 0x3c) + iVar5));
      iVar3 = fn_825346D0(pvVar1,6,(uint)auStack_90);
      fn_82230300(auStack_90,1,0);
      if (iVar3 < 0) {
        return 0xffffffff80004005;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 8;
    } while (uVar4 < *(uint *)(param_1 + 0x38));
  }
  return 0;
}
