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

extern int fn_82AB15D0();
extern unsigned int fn_82B7BD28();
extern void fn_82BA05E8();
extern void fn_82BB31A0();
extern unsigned int fn_82BC0088();
extern void fn_82BC0810();
extern void fn_82BC0A30();
extern void fn_82BC34D8();
extern int fn_82BC3A28();
extern int fn_82BC43D8();
extern int fn_82BC6160();

/* WARNING: Inlined function: __savegprlr_23 */

undefined4 * fn_82BC0B00(int *param_1,int *param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  char cVar7;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (*(undefined4 **)(param_1[0xb] + 4) == (undefined4 *)0x0) {
    cVar7 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar7 == '\0') {
      cVar7 = (**(code **)(*param_1 + 0x18))(param_1);
      if (cVar7 == '\0') {
        fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff82196f10,0xffffffff820e33a8,0xec);
      }
      pvVar4 = *(void **)(param_3 + 0x5ac);
      puVar5 = (undefined4 *)fn_82B7BD28(pvVar4,0x3c4);
      *puVar5 = pvVar4;
      if ((longlong)(int)puVar5 + 4 == 0) {
        pvVar4 = (void *)0x0;
      }
      else {
        pvVar4 = (void *)fn_82BC3A28((longlong)(int)puVar5 + 4,param_1,param_3);
      }
    }
    else {
      pvVar4 = (void *)fn_82BC43D8(0x31,param_3);
      fn_82BC34D8(pvVar4,*(void **)(param_3 + 0xab0),(void *)0x1,0.0,0.0,0.0,1.0);
      *(undefined4 *)((int)pvVar4 + 0x38) = *(undefined4 *)((int)pvVar4 + 0xe0);
      pvVar1 = *(void **)(*(int *)((int)pvVar4 + 0x20) + 0x28);
      if (*(int *)((int)pvVar1 + 4) == 0) {
        puVar5 = (undefined4 *)fn_82BC0088(pvVar1,0);
      }
      else {
        puVar5 = *(undefined4 **)((int)pvVar1 + 8);
      }
      pvVar1 = (void *)*puVar5;
      fn_82BA05E8(pvVar4,1,pvVar1);
      iVar2 = *(int *)((int)pvVar1 + 0x1c);
      if (*(int *)(*(int *)(iVar2 + 0x2c) + 4) == 0) {
        pvVar3 = *(void **)(param_3 + 0x5b0);
        puVar5 = (undefined4 *)fn_82B7BD28(pvVar3,0x110);
        puVar6 = puVar5 + 1;
        *puVar5 = pvVar3;
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar5[5] = pvVar1;
          puVar5[0x42] = param_3;
          *(undefined1 *)(puVar5 + 0x43) = 0;
          *puVar6 = 3;
          puVar5[2] = 3;
          puVar5[3] = 3;
          puVar5[4] = 3;
        }
        fn_82BB31A0(puVar6);
        pvVar1 = *(void **)(iVar2 + 0x2c);
        puVar5 = *(undefined4 **)((int)pvVar1 + 4);
        if ((puVar5 == (undefined4 *)0x0) || (param_2[0xc] != puVar5[1])) {
          fn_82BC0810(pvVar1,param_2[0xc],(int)puVar6);
        }
        else {
          *puVar5 = puVar6;
        }
      }
    }
    *(int **)((int)pvVar4 + 0x1c) = param_1;
    fn_82BC0A30((int)param_1,(uint)pvVar4);
    (**(code **)(*param_2 + 0x28))(param_2,pvVar4);
    if (*(char *)((int)param_1 + 5) == '\0') {
      cVar7 = (**(code **)(*param_1 + 0x10))(param_1);
      if (cVar7 != '\0') {
        *(undefined4 *)((int)pvVar4 + 0x50) = 0;
        *(undefined4 *)((int)pvVar4 + 0x38) = *(undefined4 *)((int)pvVar4 + 0xe0);
      }
    }
    else {
      iVar2 = param_1[4];
      *(int *)((int)pvVar4 + 0x50) = param_1[8];
      *(int *)((int)pvVar4 + 0x38) = iVar2;
      *(uint *)((int)pvVar4 + 0xe4) = *(uint *)((int)pvVar4 + 0xe4) | 0x40;
    }
    if (*(char *)(param_1 + 1) != '\0') {
      *(uint *)((int)pvVar4 + 0xe4) = *(uint *)((int)pvVar4 + 0xe4) | 0x20;
    }
    pvVar1 = *(void **)(param_3 + 0x5b0);
    puVar6 = (undefined4 *)fn_82B7BD28(pvVar1,0x110);
    puVar5 = puVar6 + 1;
    *puVar6 = pvVar1;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar6[5] = pvVar4;
      puVar6[0x42] = param_3;
      *(undefined1 *)(puVar6 + 0x43) = 0;
      *puVar5 = 3;
      puVar6[2] = 3;
      puVar6[3] = 3;
      puVar6[4] = 3;
    }
    fn_82BB31A0(puVar5);
    fn_82BC6160(param_2,param_1,puVar5);
  }
  else {
    puVar5 = (undefined4 *)**(undefined4 **)(param_1[0xb] + 4);
  }
  return puVar5;
}
