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

extern void fn_8265C940();
extern void fn_8265C990();
extern unsigned int fn_828F1408();
extern void fn_8291CAB8();
extern int fn_8291CB98();
extern int fn_8291CFA0();
extern int fn_8291D9A8();
extern int fn_8291E560();
extern int fn_8291E8E0();
extern int fn_8291EFD8();
extern int fn_8291F2D0();
extern int fn_8291FB38();
extern int fn_8291FFD8();
extern void fn_82AA8098();
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8
fn_82920050(uint *param_1,ulonglong param_2,ulonglong param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  int in_stack_fffffef8;
  int in_stack_fffffefc;
  int iStack_b0;
  uint auStack_a0 [12];
  
  if (((param_2 & 0xffffffff) == 0) || ((param_3 & 0xffffffff) == 0)) {
    uVar5 = 0xffffffff8876086c;
  }
  else {
    if ((param_4 != (uint *)0x0) || (param_5 != (uint *)0x0)) {
      auStack_a0[1] = 5;
      auStack_a0[2] = 4;
      auStack_a0[5] = 8;
      auStack_a0[0] = 0;
      auStack_a0[3] = 1;
      auStack_a0[4] = 3;
      auStack_a0[6] = 7;
      auStack_a0[7] = 2;
      uVar7 = 0;
      auStack_a0[8] = 6;
      puVar9 = auStack_a0;
      do {
        uVar1 = *puVar9;
        bVar4 = true;
        param_1[0x10] = (uint)param_5;
        param_1[0x11] = 3;
        param_1[0x12] = uVar1;
        bVar3 = true;
        if (uVar1 < 9) {
          if (uVar1 == 1) {
            iStack_b0 = fn_8291E560(param_1,param_2,param_3);
LAB_82920154:
            bVar3 = false;
          }
          else {
            bVar3 = bVar4;
            if (uVar1 == 2) {
              iStack_b0 = fn_8291E8E0(param_1,param_2,param_3);
            }
            else if (uVar1 == 3) {
              iStack_b0 = fn_8291F2D0(param_1,param_2,param_3);
            }
            else if (uVar1 == 4) {
              iStack_b0 = fn_8291FB38(param_1,param_2,param_3);
            }
            else {
              if (uVar1 == 5) {
                iStack_b0 = fn_8291EFD8(param_1,param_2,param_3);
                goto LAB_82920154;
              }
              if (uVar1 == 6) {
                iStack_b0 = fn_8291D9A8(param_1,param_2,param_3);
              }
              else if (uVar1 == 7) {
                iStack_b0 = fn_8291CFA0(param_1,param_2,param_3);
              }
              else if (uVar1 == 0) {
                iStack_b0 = fn_8291FFD8(param_1,(void *)param_2,(uint)param_3);
              }
              else {
                iStack_b0 = fn_8291CB98(param_1,param_2,param_3);
              }
            }
          }
        }
        if (-1 < iStack_b0) break;
        if ((param_1[1] != 0) && (param_1[0xe] != 0)) {
          fn_8265C990(param_1[1],0x24810000);
        }
        if ((param_1[2] != 0) && (param_1[0xf] != 0)) {
          fn_8265C990(param_1[2],0x24810000);
        }
        pvVar2 = (void *)param_1[0x13];
        if (pvVar2 != (void *)0x0) {
          fn_8291CAB8(pvVar2);
          fn_8265C990((int)pvVar2,0x24810000);
        }
        pvVar2 = (void *)param_1[0x14];
        if (pvVar2 != (void *)0x0) {
          fn_8291CAB8(pvVar2);
          fn_8265C990((int)pvVar2,0x24810000);
        }
        uVar7 = uVar7 + 1;
        param_1[1] = 0;
        param_1[2] = 0;
        puVar9 = puVar9 + 1;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
      } while (uVar7 < 9);
      if (uVar7 == 9) {
        return 0xffffffff88760b59;
      }
      puVar9 = param_1;
      if (bVar3) {
        while (puVar8 = puVar9, param_5 != (uint *)0x0) {
          while (puVar8 != (uint *)0x0) {
            lVar6 = (longlong)(int)(puVar8[0xc] * puVar8[4]) * (longlong)(int)puVar8[5];
            fn_8265C940((int)lVar6,0x24810000);
            if (lVar6 == 0) {
              return 0xffffffff8007000e;
            }
            fn_82AA8098((void *)lVar6,puVar8[0xc],puVar8[0xd],(void *)puVar8[1],puVar8[0xc],
                        puVar8[0xd],puVar8[3],puVar8[4],in_stack_fffffef8,in_stack_fffffefc);
            if (puVar8[0xe] != 0) {
              fn_8265C990(puVar8[1],0x24810000);
            }
            puVar8[1] = (uint)(void *)lVar6;
            puVar8[0xe] = 1;
            puVar8 = (uint *)puVar8[0x13];
          }
          param_5 = (uint *)puVar9[0x14];
          puVar9 = param_5;
        }
      }
      puVar9 = param_1;
      if (param_4 != (uint *)0x0) {
        memset(param_4,0,0x1c);
        *param_4 = param_1[3];
        param_4[1] = param_1[4];
        param_4[2] = param_1[5];
        param_4[3] = 1;
        uVar7 = fn_828F1408(*param_1);
        param_4[4] = uVar7;
        puVar8 = param_1 + 0x13;
        param_4[5] = param_1[0x11];
        param_4[6] = param_1[0x12];
        uVar7 = param_1[0x13];
        while (uVar7 != 0) {
          param_4[3] = param_4[3] + 1;
          puVar8 = (uint *)(*puVar8 + 0x4c);
          uVar7 = *puVar8;
        }
      }
      do {
        for (; param_1 != (uint *)0x0; param_1 = (uint *)param_1[0x13]) {
          param_1[6] = 0;
          param_1[7] = 0;
          param_1[8] = param_1[3];
          param_1[9] = param_1[4];
          param_1[10] = 0;
          param_1[0xb] = param_1[5];
        }
        param_1 = (uint *)puVar9[0x14];
        puVar9 = param_1;
      } while (param_1 != (uint *)0x0);
    }
    uVar5 = 0;
  }
  return uVar5;
}
