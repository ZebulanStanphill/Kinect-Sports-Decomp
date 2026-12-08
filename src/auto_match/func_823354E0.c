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

extern int fn_8225F160();
extern void fn_82335DF0();
extern unsigned int fn_823360A8();
extern int fn_8235D4B8();
extern int fn_82536590();
extern int fn_82A1EFC0();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_823354E0(void *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar10;
  longlong lVar9;
  uint uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int aiStack_110 [2];
  undefined8 uStack_108;
  int iStack_100;
  int iStack_fc;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  uint uStack_e0;
  uint uStack_dc;
  int iStack_d8;
  int iStack_d4;
  
  iVar10 = *param_2;
  if (param_2 == *(int **)(iVar10 + 0x2b20)) {
    *(undefined4 *)(iVar10 + 0x2cb0) = *(undefined4 *)(iVar10 + 0x6d0);
    *(undefined4 *)(iVar10 + 0x2cb4) = *(undefined4 *)(iVar10 + 0xae4);
    *(undefined4 *)(iVar10 + 0x2cac) = 1;
  }
  uVar11 = param_2[0x95];
  dVar12 = 0.6660000085830688;
  dVar14 = 0.0;
  dVar13 = 0.3330000042915344;
  dVar15 = 1.0;
  iStack_100 = 0;
  aiStack_110[0] = 0;
  bVar5 = false;
  iStack_fc = 1;
  do {
    if (iStack_fc == 0) {
      iVar10 = *param_2;
      iVar8 = fn_8225F160();
      iVar10 = *(int *)(iVar8 + 0x14) * 0x10 + iVar10 + 0x1a0;
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      uStack_108 = CONCAT44(lbl_83265A28,(*((unsigned int *)(&(uStack_108)) + 1))) & 0x7fffffffffffff | 0x3f80000000000000;
      fVar2 = (float)((double)(*((unsigned int *)(&(uStack_108)) + 0)) - dVar15);
      fVar1 = (float)(dVar15 / (double)(*(float *)(iVar10 + 0x958) + *(float *)(iVar10 + 0x94c) +
                                        *(float *)(iVar10 + 0x950) + *(float *)(iVar10 + 0x954)));
      fVar3 = fVar1 * *(float *)(iVar10 + 0x94c);
      fVar4 = fVar1 * *(float *)(iVar10 + 0x950);
      if (fVar3 <= fVar2) {
        if (fVar4 + fVar3 <= fVar2) {
          uVar7 = uVar11;
          if (fVar1 * *(float *)(iVar10 + 0x954) + fVar4 + fVar3 <= fVar2) goto LAB_823356e8;
          uStack_f0 = (ulonglong)uVar11;
          uStack_108 = (ulonglong)((double)uStack_f0 * dVar12);
        }
        else {
          uStack_f8 = (ulonglong)uVar11;
          uStack_108 = (ulonglong)((double)uStack_f8 * dVar13);
        }
        uVar7 = (*((unsigned int *)(&(uStack_108)) + 1));
        if ((int)(uVar11 - 1) < (int)(*((unsigned int *)(&(uStack_108)) + 1))) {
          uVar7 = uVar11 - 1;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar11 = param_2[0x95];
      aiStack_110[0] = 0;
      if (bVar5) {
        if (*(int *)((int)param_1 + 0x18) == 0) {
          uVar6 = fn_8235D4B8(*param_2,(int)param_1 + 0x1c);
          *(undefined4 *)((int)param_1 + 0x18) = uVar6;
        }
        uVar7 = fn_823360A8(param_1,param_2,*(void **)((int)param_1 + 0x18),
                            *(uint *)((int)param_1 + 0x1c));
        fn_82335DF0((void *)((int)param_1 + 0x20),
                    (void *)(uVar7 * 0xd4 + *(int *)((int)param_1 + 0x18)));
      }
      *(undefined4 *)((int)param_1 + 0x210) = 0;
      uVar7 = *(uint *)((int)param_1 + 0x60);
    }
LAB_823356e8:
    fn_82A1EFC0(&uStack_e0,0,100);
    uVar11 = uVar11 - uVar7;
    iStack_d8 = param_2[0x95];
    uStack_108 = CONCAT44((float)dVar14,(*((unsigned int *)(&(uStack_108)) + 1)));
    iStack_d4 = aiStack_110[0];
    *(undefined4 *)((int)param_1 + 0x264) = *(undefined4 *)(param_2[6] * 0x1ac + param_2[2] + 0x14);
    uStack_e0 = uVar7;
    uStack_dc = uVar11;
    (**(code **)(*(int *)param_2[1] + 0x28))
              ((int *)param_2[1],(ulonglong)(uint)param_2[6] * 0x1ac + (ulonglong)(uint)param_2[2],
               &uStack_e0,1,aiStack_110,&iStack_fc,&iStack_100,&uStack_108);
    if (iStack_fc != 0) {
      bVar5 = true;
    }
  } while (iStack_100 == 0);
  *(int *)((int)param_1 + 0x25c) = aiStack_110[0];
  uVar11 = param_2[0x95] - uVar11;
  *(uint *)((int)param_1 + 0x260) = uVar11;
  if (aiStack_110[0] == 9) {
    iVar10 = *param_2;
  }
  else {
    if (aiStack_110[0] != 10) {
      if (uVar11 == 0) {
        iVar10 = *param_2 + 0x1590;
      }
      else {
        iVar10 = *param_2;
        if (*(uint *)(iVar10 + 0xae0) < uVar11) {
          iVar10 = iVar10 + 0x1588;
        }
        else {
          iVar10 = iVar10 + 0x158c;
        }
      }
      goto LAB_82335808;
    }
    lVar9 = (longlong)lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    lbl_83265A28 = (int)lVar9;
    iVar10 = *param_2;
    if (lVar9 < 1) {
      iVar10 = iVar10 + 0x1588;
      goto LAB_82335808;
    }
  }
  iVar10 = iVar10 + 0x1584;
LAB_82335808:
  if (iVar10 != 0) {
    fn_82536590(iVar10,0);
  }
  *(float *)((int)param_1 + 0x228) = (float)dVar14;
  *(float *)((int)param_1 + 0x22c) = (float)dVar14;
  *(undefined4 *)((int)param_1 + 0x224) = 10;
  return;
}
