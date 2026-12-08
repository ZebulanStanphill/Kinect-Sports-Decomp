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
extern int fn_82BA0C40();
extern unsigned __int64 fn_82BAF560();
extern unsigned int fn_82BC0088();
extern void fn_82BC2958();
extern int fn_82BC3738();
extern void fn_82BC5580();
extern unsigned int lbl_820E3424;

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82BC0F08(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  ulonglong uVar7;
  int iVar8;
  dword dStack_50;
  undefined4 uStack_4c;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar7 = (ulonglong)*(uint *)(param_4 + 0x5e4) - 1;
    *(int *)(param_4 + 0x5e4) = (int)uVar7;
    uVar7 = fn_82BAF560(*(void **)(param_3 + 0xac),0,uVar7);
    *(int *)(param_1 + 0x34) = (int)uVar7;
  }
  pvVar2 = *(void **)(param_4 + 0x5ac);
  iVar3 = *(int *)(param_1 + 0x34);
  puVar4 = (undefined4 *)fn_82B7BD28(pvVar2,0x3c4);
  *puVar4 = pvVar2;
  if ((longlong)(int)puVar4 + 4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = fn_82BC3738((longlong)(int)puVar4 + 4,*(undefined4 *)(param_3 + 0xc));
  }
  fn_82BC2958(iVar5,0,param_1);
  *(int *)(param_1 + 0x30) = iVar5;
  if (*(int *)(param_1 + 0x20) == 5) {
    *(int *)(param_3 + 0x74) = iVar5;
  }
  if (*(int *)(param_1 + 0x20) == 6) {
    *(int *)(param_3 + 0x78) = iVar5;
    *(undefined1 *)(param_3 + 0x7e) = 1;
  }
  if (*(int *)(param_1 + 0x20) == 7) {
    *(undefined4 *)(iVar5 + 0x84) = 0;
    *(int *)(param_3 + 0x70) = iVar5;
    piVar6 = (int *)fn_82BC0088(*(void **)(param_3 + 0x60),
                                *(uint *)((int)*(void **)(param_3 + 0x60) + 4));
    *piVar6 = iVar5;
  }
  if (*(int *)(param_1 + 0x20) == 8) {
    *(int *)(param_3 + 0x6c) = iVar5;
    piVar6 = (int *)fn_82BC0088(*(void **)(param_3 + 0x60),
                                *(uint *)((int)*(void **)(param_3 + 0x60) + 4));
    *piVar6 = iVar5;
  }
  fn_82BC2958(iVar5,1,iVar3);
  fn_82BA0C40(param_3,iVar5);
  fn_82BC5580(*(int *)(param_3 + 0xa8),iVar5);
  iVar8 = 0;
  dStack_50 = 0x1010101;
  uStack_4c = param_2;
  do {
    bVar1 = *(byte *)((int)&uStack_4c + iVar8);
    if (7 < bVar1) {
      fn_82AB15D0(0,0xffffffff820d2ea4,0xffffffff820e3404,0xffffffff820e33a8,0x169);
    }
    *(char *)((int)&dStack_50 + iVar8) = (char)*(undefined4 *)(&lbl_820E3424 + (uint)bVar1 * 4);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 4);
  *(dword *)(iVar5 + 0x80) = dStack_50;
  return iVar3;
}
