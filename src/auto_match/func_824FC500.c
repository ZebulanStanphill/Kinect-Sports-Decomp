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

extern void fn_822315A0();
extern void fn_822D9678();
extern void fn_82359C18();
extern unsigned int * fn_824D2AE8();
extern int fn_8251FA58();
extern void fn_82529320();
extern void fn_8265CA20();
extern unsigned __int64 fn_82F51468();
extern void fn_82F52C20();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824FC500(undefined4 *param_1)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  uint *puVar8;
  char in_RESERVE;
  byte in_cr0;
  void *pvStack_30;
  void *pvStack_2c;
  int *piStack_24;
  
  if (param_1[6] != 0) {
    uVar4 = fn_82F51468(ZEXT48(&stack0x00000000) - 0x28,param_1[5]);
    fn_824D2AE8(&pvStack_30,(void *)uVar4);
    if (ZEXT48(piStack_24) != 0) {
      lVar7 = ZEXT48(piStack_24) + 8;
      do {
        puVar8 = (uint *)lVar7;
        lVar5 = (ulonglong)*puVar8 - 1;
        if (in_RESERVE != '\0') {
          uVar6 = storeWordConditionalIndexed(lVar5,0,lVar7);
          *puVar8 = uVar6;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      if ((int)lVar5 == 0) {
        (**(code **)(*piStack_24 + 4))();
      }
    }
    fn_82F52C20(pvStack_30,(void *)param_1[6],1);
    if (pvStack_2c != (void *)0x0) {
      fn_822315A0(pvStack_2c);
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    fn_82529320((void *)*param_1,0);
  }
  uVar6 = 0;
  if (param_1[0x14] != 0) {
    do {
      iVar1 = param_1[0x12];
      uVar6 = uVar6 + 1;
      param_1[0x12] = iVar1 + 0x10;
      if (iVar1 + 0x10 == param_1[0x11]) {
        param_1[0x12] = param_1[0x10];
      }
    } while (uVar6 < (uint)param_1[0x14]);
  }
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    fn_8265CA20(iVar1);
  }
  pvVar2 = (void *)param_1[9];
  if (pvVar2 != (void *)0x0) {
    fn_822D9678(pvVar2);
    fn_8265CA20((int)pvVar2);
  }
  fn_8251FA58(param_1[8]);
  pvVar2 = (void *)param_1[7];
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 0x60) != 0) {
      fn_8265CA20(*(int *)((int)pvVar2 + 0x60));
    }
    *(undefined4 *)((int)pvVar2 + 0x60) = 0;
    *(undefined4 *)((int)pvVar2 + 100) = 0;
    *(undefined4 *)((int)pvVar2 + 0x68) = 0;
    fn_82359C18(pvVar2);
    fn_8265CA20((int)pvVar2);
  }
  puVar3 = (undefined4 *)param_1[5];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  return;
}
