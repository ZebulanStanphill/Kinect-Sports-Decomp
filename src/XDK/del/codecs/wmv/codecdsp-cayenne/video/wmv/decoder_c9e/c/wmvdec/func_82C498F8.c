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

extern int fn_82C48268();
extern int fn_82C483D0();
extern int fn_82C49870();
extern void fn_82C4DDF0();
extern int fn_82C53960();
extern int fn_82C562F0();
extern int fn_82C7D188();
extern int fn_82F6E7A8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

int fn_82C498F8(double param_1,double param_2,undefined4 *param_3,int param_4,int param_5,
               undefined8 param_6,undefined8 param_7,int param_8,int param_9)

{
  byte bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  byte *in_stack_00000054;
  int in_stack_0000005c;
  int in_stack_00000064;
  undefined1 auStack_190 [16];
  int iStack_180;
  int iStack_17c;
  undefined4 uStack_a0;
  
  bVar2 = false;
  pvVar3 = (void *)fn_82C53960(0x304,0);
  if (pvVar3 != (void *)0x0) {
    memset(pvVar3,0,0x304);
    uStack_a0 = 0;
    iVar7 = (int)pvVar3 + 8;
    iStack_180 = param_8;
    iStack_17c = param_9;
    iVar4 = fn_82C49870(pvVar3,0,auStack_190,0,0);
    if (iVar4 != 0) {
      return -9;
    }
    *(undefined4 *)((int)pvVar3 + 0x2d0) = 0;
    *(int *)((int)pvVar3 + 0x2d8) = iVar7;
    *(undefined4 *)((int)pvVar3 + 0x2cc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2d4) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2dc) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2c8) = 0;
    *(code **)((int)pvVar3 + 0xc0) = fn_82C7D188;
    puVar5 = (undefined4 *)fn_82C562F0(iVar7,0xb330,0xffffffff82196582);
    *(undefined4 **)((int)pvVar3 + 0x2e0) = puVar5;
    if (puVar5 != (undefined4 *)0x0) {
      memset(puVar5,0,0xb330);
      puVar5[0x181c] = pvVar3;
      *puVar5 = 0;
      puVar5[2] = 0;
      *param_3 = pvVar3;
      pvVar3 = (void *)fn_82C562F0(iVar7,0x38,0xffffffff82196582);
      puVar5[0x14] = pvVar3;
      if (pvVar3 == (void *)0x0) {
        return -9;
      }
      fn_82C4DDF0(pvVar3,param_4);
      if (param_5 == 0x57564331) {
        bVar2 = true;
        param_5 = 0x574d5641;
      }
      else if (((((param_5 == 0x574d5633) || (param_5 == 0x776d7633)) || (param_5 == 0x574d5650)) ||
               (param_5 == 0x776d7670)) &&
              ((in_stack_00000054 != (byte *)0x0 && (in_stack_0000005c != 0)))) {
        bVar1 = *in_stack_00000054;
        uVar6 = bVar1 >> 5 & 1;
        puVar5[0x3e6] = uVar6;
        puVar5[0x3e3] = uVar6;
        uVar6 = *in_stack_00000054 >> 4 & 1;
        puVar5[999] = uVar6;
        puVar5[0xf01] = uVar6;
        if ((bVar1 >> 5 & 1) != 0) {
          fn_82F6E7A8(0xffffffff820fbbbc,0xffffffff820fbbc8,0x33c);
          fn_82F6E7A8(0xffffffff820fbc30);
          fn_82F6E7A8(0xffffffff821cc86c);
          return -6;
        }
      }
      iVar4 = puVar5[0x14];
      puVar5[0x13ef] = in_stack_0000005c;
      puVar5[0x13ee] = in_stack_00000054;
      puVar5[0xef1] = in_stack_00000064;
      *(undefined4 **)(iVar4 + 0x28) = puVar5;
      puVar5[0x1599] = param_8;
      puVar5[0x159a] = param_9;
      puVar5[4] = 0;
      iVar4 = fn_82C48268(puVar5,param_4,param_5,(float)param_1,(float)param_2,iVar4,
                          in_stack_00000064,param_8,param_9);
      if (bVar2) {
        puVar5[0x15aa] = 1;
      }
      if (iVar4 != 0) {
        return iVar4;
      }
      fn_82C483D0(puVar5);
      return 0;
    }
  }
  *param_3 = 0;
  return -9;
}
