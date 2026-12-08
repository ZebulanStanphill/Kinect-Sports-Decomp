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

extern unsigned int fn_82AD12C8();
extern int fn_82B80EE0();
extern int fn_82B82D28();
extern int fn_82B8C058();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82AF59F0(undefined8 param_1,int param_2,void *param_3,ulonglong param_4,uint param_5,
                undefined8 param_6,undefined8 param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined4 *puVar11;
  void *pvVar12;
  void *in_stack_00000054;
  int *in_stack_0000005c;
  uint uStack_b0;
  void *pvStack_ac;
  uint auStack_a8 [2];
  int iStack_a0;
  uint uStack_9c;
  uint uStack_98;
  void *pvStack_94;
  
  *in_stack_0000005c = (int)param_6;
  in_stack_0000005c[1] = param_8;
  if ((param_8 & 8) != 0) {
    uVar5 = fn_82AD12C8(in_stack_00000054);
    in_stack_0000005c[2] = uVar5;
  }
  do {
    iVar1 = in_stack_0000005c[7];
    bVar4 = false;
    iVar2 = in_stack_0000005c[0x28];
    pvVar12 = (void *)0x0;
    uVar9 = 0;
    uVar5 = 0;
    puVar11 = (undefined4 *)((int)param_3 + 0x2c);
    for (uVar10 = 0; uVar10 < (*(uint *)((int)param_3 + 8) >> 0x13 & 7); uVar10 = uVar10 + 1) {
      puVar3 = (uint *)*puVar11;
      fn_82B82D28(puVar3,param_4,&pvStack_ac,auStack_a8,&uStack_b0,
                  *(undefined4 *)((int)param_3 + 0x1c),0,1);
      if (((uStack_b0 & 4) != 0) && ((param_5 & 2) != 0)) {
        uStack_b0 = uStack_b0 - 4;
      }
      uVar6 = param_5;
      if ((uStack_b0 & param_5 & 4) != 0) {
        uStack_b0 = uStack_b0 - 4;
        uVar6 = param_5 - 4;
      }
      if (((uStack_b0 & 1) != 0) && ((uVar6 & 2) != 0)) {
        uVar6 = uVar6 - 2;
      }
      uStack_b0 = uStack_b0 | uVar6;
      if (((pvStack_ac == (void *)*in_stack_0000005c) && (uStack_b0 == in_stack_0000005c[1])) &&
         (((uStack_b0 & 8) == 0 || (uVar6 = fn_82AD12C8(param_3), uVar6 == in_stack_0000005c[2]))))
      {
        if (in_stack_0000005c[7] == 4) {
          bVar4 = false;
          break;
        }
        bVar4 = true;
        in_stack_0000005c[in_stack_0000005c[7] + 3] = auStack_a8[0];
        in_stack_0000005c[7] = in_stack_0000005c[7] + 1;
      }
      else if (((uStack_b0 == 0 && (uStack_b0 & 0xfffffffb) == 0) &&
               (((*(uint *)((int)pvStack_ac + 8) ^ *(uint *)(param_2 + 8)) & 0x3f80) == 0)) &&
              (in_stack_0000005c[0x31] + 1U < 8)) {
        if (pvVar12 != (void *)0x0) {
          pvVar12 = (void *)0x0;
          break;
        }
        for (iVar7 = *(int *)((int)pvStack_ac + 4); iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
          if ((*(void **)(iVar7 + 0x10) != (void *)0x0) && (*(void **)(iVar7 + 0x10) != param_3))
          goto LAB_82af5bb8;
        }
        uVar9 = (ulonglong)auStack_a8[0];
        pvVar12 = pvStack_ac;
        uVar5 = uStack_b0;
      }
      else {
LAB_82af5bb8:
        uVar6 = *puVar3;
        uStack_9c = (uVar6 >> 5 & 0xff) >> ((uint)((param_4 & 0xffffffff) << 1) & 0x3e) & 3;
        uVar8 = uVar6 & 0x1f;
        if (((uVar6 & 4) != 0) && ((param_5 & 2) != 0)) {
          uVar8 = uVar8 - 4;
        }
        uStack_98 = param_5;
        if ((uVar8 & param_5 & 4) != 0) {
          uVar8 = uVar8 - 4;
          uStack_98 = param_5 - 4;
        }
        if (((uVar8 & 1) != 0) && ((uStack_98 & 2) != 0)) {
          uStack_98 = uStack_98 - 2;
        }
        uStack_98 = uStack_98 | uVar8;
        iVar7 = in_stack_0000005c[0x28];
        in_stack_0000005c[iVar7 * 4 + 8] = iStack_a0;
        in_stack_0000005c[iVar7 * 4 + 9] = uStack_9c;
        in_stack_0000005c[iVar7 * 4 + 10] = uStack_98;
        in_stack_0000005c[iVar7 * 4 + 0xb] = (int)param_3;
        in_stack_0000005c[0x28] = in_stack_0000005c[0x28] + 1;
        pvStack_94 = param_3;
        if ((((*(uint *)((int)pvStack_ac + 8) & 0x3f80) == 16000) && (in_stack_0000005c[1] == 0)) &&
           (in_stack_0000005c[0x34] == 0)) {
          fn_82B80EE0(pvStack_ac,auStack_a8[0],uStack_b0);
          iVar7 = fn_82B8C058(param_1,param_6);
          in_stack_0000005c[0x35] = iVar7;
          if (iVar7 != 4) {
            in_stack_0000005c[0x34] = in_stack_0000005c[0x28];
          }
        }
      }
      puVar11 = puVar11 + 1;
    }
    if ((!bVar4) && (pvVar12 == (void *)0x0)) {
      in_stack_0000005c[7] = iVar1;
      in_stack_0000005c[0x28] = iVar2;
      uVar9 = param_4;
      uVar5 = param_5;
      goto LAB_82af5d38;
    }
    in_stack_0000005c[in_stack_0000005c[0x31] + 0x29] = (int)param_3;
    in_stack_0000005c[0x31] = in_stack_0000005c[0x31] + 1;
    if (pvVar12 == (void *)0x0) {
      return;
    }
    param_4 = uVar9;
    param_3 = pvVar12;
    param_5 = uVar5;
    if (in_stack_0000005c[7] == 4) {
LAB_82af5d38:
      iVar1 = in_stack_0000005c[0x28];
      in_stack_0000005c[iVar1 * 4 + 8] = iStack_a0;
      in_stack_0000005c[iVar1 * 4 + 9] = (int)uVar9;
      in_stack_0000005c[iVar1 * 4 + 10] = uVar5;
      in_stack_0000005c[iVar1 * 4 + 0xb] = 0;
      in_stack_0000005c[0x28] = in_stack_0000005c[0x28] + 1;
      return;
    }
  } while( true );
}
