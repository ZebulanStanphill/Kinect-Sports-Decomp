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
extern unsigned int * fn_82365BD8();
extern void fn_8248DE88();
extern int fn_8248DF70();
extern int fn_8248E0B0();
extern int fn_8248E338();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8248DBA8(double param_1,undefined4 *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  double dVar10;
  double dVar11;
  int iStack_50;
  void *pvStack_4c;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_40 [24];
  
  if (param_2[8] == 0) {
    if (param_2[7] == 0) {
      iVar7 = param_2[9];
      while (iVar7 != 0) {
        iVar7 = fn_8248E0B0(param_2);
      }
      return 1;
    }
    do {
      iVar7 = fn_8248E0B0(param_2);
    } while (iVar7 != 0);
    if ((param_2[7] != 0) && (param_2[0x12] == 0)) {
      param_2[0xf] = (float)((double)(float)param_2[0xf] + param_1);
      dVar11 = 0.0;
      do {
        if (param_2[0x12] != 0) break;
        piVar9 = param_2 + 2;
        uVar4 = param_2[10];
        uVar1 = (int)(param_2[3] - param_2[2]) / 0xc;
        dVar10 = dVar11;
        if (uVar4 < uVar1) {
          dVar10 = (double)*(float *)(uVar4 * 0xc + *piVar9 + 8);
        }
        if ((double)(float)param_2[0xf] <= dVar10) break;
        dVar10 = dVar11;
        if (uVar4 < uVar1) {
          dVar10 = (double)*(float *)(uVar4 * 0xc + *piVar9 + 8);
        }
        param_2[0xf] = (float)((double)(float)param_2[0xf] - dVar10);
        fn_82365BD8(&iStack_50,(void *)(uVar4 * 0xc + *piVar9));
        if (iStack_50 != 0) {
          pvVar6 = fn_82365BD8(auStack_40,&iStack_50);
          fn_8248E338(param_2,pvVar6);
        }
        iVar7 = param_2[10];
        param_2[10] = iVar7 + 1U;
        if ((uint)((param_2[3] - *piVar9) / 0xc) <= iVar7 + 1U) {
          fn_8248DE88(param_2);
        }
        if (pvStack_4c != (void *)0x0) {
          fn_822315A0(pvStack_4c);
        }
      } while (param_2[7] != 0);
    }
    if (param_2[7] == 0) {
      return 1;
    }
    fn_82365BD8(&iStack_50,(void *)(param_2[10] * 0xc + param_2[2]));
    if (iStack_50 != 0) {
      puVar8 = (undefined4 *)param_2[1];
      puVar5 = (undefined4 *)*puVar8;
      pvVar6 = fn_82365BD8(auStack_40,&iStack_50);
      iVar7 = (*(code *)*puVar5)(puVar8,pvVar6);
      if (iVar7 == 0) {
        if (param_4 != 0) {
          param_2[0x12] = 1;
          if (pvStack_4c != (void *)0x0) {
            fn_822315A0(pvStack_4c);
          }
          return 0;
        }
      }
      else {
        param_2[0x12] = 0;
      }
    }
  }
  else {
    fn_8248DF70(&iStack_50,param_2);
    piVar9 = (int *)*param_2;
    iVar7 = *piVar9;
    pvVar6 = fn_82365BD8(auStack_40,&iStack_50);
    iVar7 = (**(code **)(iVar7 + 4))(piVar9,pvVar6);
    if (iVar7 == 0) {
      iVar7 = (int)(param_2[3] - param_2[2]) / 0xc;
      if (iVar7 != 0) {
        iVar2 = param_2[3];
        puVar8 = fn_82365BD8(auStack_48,(void *)((iVar7 + -2) * 0xc + param_2[2]));
        uVar3 = puVar8[1];
        puVar8[1] = *(undefined4 *)(iVar2 + -8);
        *(undefined4 *)(iVar2 + -8) = uVar3;
        uVar3 = *puVar8;
        *puVar8 = *(undefined4 *)(iVar2 + -0xc);
        *(undefined4 *)(iVar2 + -0xc) = uVar3;
        if (pvStack_44 != (void *)0x0) {
          fn_822315A0(pvStack_44);
        }
      }
    }
  }
  if (pvStack_4c != (void *)0x0) {
    fn_822315A0(pvStack_4c);
  }
  return 1;
}
