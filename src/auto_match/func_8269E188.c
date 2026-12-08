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

extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_82681838();
extern void fn_82681898();
extern int fn_82681930();
extern void fn_8268AFB0();
extern void fn_8268AFD8();
extern int fn_8268B270();
extern int fn_8268B330();
extern void fn_8268CC00();
extern int fn_8268D008();
extern void fn_826944C8();
extern int fn_82694610();
extern int fn_82694700();
extern int fn_826959C8();
extern void fn_82696480();
extern int fn_8269A190();
extern void fn_8269A240();
extern int fn_8269AFB8();
extern int fn_8269F500();
extern int fn_826A70C0();
extern void fn_826A7398();
extern int fn_826ADE60();
extern void fn_826CD200();
extern int fn_826F97E8();
extern double fn_82F68918();
extern unsigned int lbl_83155938;
extern unsigned int lbl_831E7E64;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8269E188(int *param_1,uint param_2,undefined1 *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  void *pvVar7;
  int *piVar8;
  char *pcVar9;
  char cVar10;
  longlong lVar11;
  char *pcVar12;
  undefined1 uVar14;
  int iVar13;
  ulonglong uVar15;
  char in_RESERVE;
  byte bVar16;
  char *pcVar17;
  double dVar18;
  undefined8 uStack_140;
  undefined4 uStack_138;
  uint uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [4];
  float fStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  uint uStack_f0;
  undefined4 uStack_ec;
  float afStack_d8 [2];
  float afStack_d0 [2];
  float fStack_c8;
  undefined1 auStack_c0 [4];
  float fStack_bc;
  float fStack_b4;
  undefined1 auStack_b0 [64];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [24];
  
  if ((param_4 != '\0') && (((int)param_2 < 0 || (0x15 < (int)param_2)))) {
    uVar3 = (**(code **)(*param_1 + 0x58))(param_1);
    fn_826ADE60(uVar3,0xffffffff82006ab8,param_2);
switchD_8269e248_caseD_4:
    return 0;
  }
  if (param_2 == 0xffffffff) {
    return 0;
  }
  if (0x1f < (int)param_2) {
    return 0;
  }
  uVar4 = (**(code **)(*param_1 + 0xf8))(param_1);
  if ((uVar4 & 1 << (param_2 & 0x3f)) == 0) {
    return 0;
  }
  switch(param_2) {
  case 0:
    fn_82681930(auStack_b0);
    piVar8 = (int *)fn_8269AFB8(param_1,auStack_b0);
    iVar13 = *piVar8;
    goto LAB_8269e274;
  case 1:
    fn_82681930(auStack_b0);
    iVar13 = fn_8269AFB8(param_1,auStack_b0);
    iVar13 = *(int *)(iVar13 + 4);
LAB_8269e274:
    uStack_140 = (longlong)iVar13;
    dVar18 = (double)uStack_140 * 0.05;
    break;
  case 2:
    fn_82681930(auStack_b0);
    iVar13 = fn_8269AFB8(param_1,auStack_b0);
    dVar18 = *(double *)(iVar13 + 8);
    break;
  case 3:
    fn_82681930(auStack_b0);
    iVar13 = fn_8269AFB8(param_1,auStack_b0);
    dVar18 = *(double *)(iVar13 + 0x10);
    break;
  default:
    goto switchD_8269e248_caseD_4;
  case 6:
    dVar18 = (double)((float)param_1[0xf] * 100.0);
    break;
  case 7:
    bVar16 = (**(code **)(*param_1 + 8))(param_1);
    goto LAB_8269e39c;
  case 8:
    (**(code **)(*param_1 + 0x28))(afStack_d0,param_1,param_1 + 0x11);
    fStack_b4 = fStack_c8;
    fStack_bc = afStack_d0[0];
    goto LAB_8269e314;
  case 9:
    (**(code **)(*param_1 + 0x28))(auStack_c0,param_1,param_1 + 0x11);
LAB_8269e314:
    dVar18 = (double)(fStack_b4 - fStack_bc);
LAB_8269e318:
    dVar18 = fn_82F68918(dVar18);
    dVar18 = dVar18 * 0.05;
    break;
  case 10:
    fn_82681930(auStack_b0);
    iVar13 = fn_8269AFB8(param_1,auStack_b0);
    dVar18 = *(double *)(iVar13 + 0x18);
    break;
  case 0xb:
    fn_8268AFB0(&uStack_110,lbl_831E7E64);
    piVar5 = (int *)(**(code **)(*param_1 + 0x54))(param_1,0);
    piVar8 = param_1;
    if (piVar5 != (int *)0x0) {
      piVar5[1] = piVar5[1] + 1;
    }
    do {
      if (piVar8 == piVar5) break;
      iVar13 = piVar8[0x20];
      if (iVar13 == 0) {
        iVar13 = fn_8269F500(piVar8);
      }
      if (iVar13 == 0) {
        iVar13 = (**(code **)(*piVar8 + 0x58))(piVar8);
        iVar13 = *(int *)(iVar13 + 0x78);
      }
      fn_8268B270(&uStack_110,**(undefined4 **)(iVar13 + 8),0,0xffffffffffffffff);
      fn_8268B270(&uStack_110,0xffffffff821aa630,0,0xffffffffffffffff);
      piVar2 = piVar8 + 8;
      piVar8 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    uVar15 = (ulonglong)uStack_110;
    if (uVar15 == 0) {
      uVar15 = 0xffffffff82196582;
    }
    iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
    iVar13 = fn_82694610((ulonglong)*(uint *)(iVar13 + 0x78) + 0x254,uVar15,uStack_10c);
    uStack_140 = CONCAT44(iVar13,(*((unsigned int *)(&(uStack_140)) + 1)));
    *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
    fn_82681838(param_3,&uStack_140);
    lVar11 = (ulonglong)*(uint *)(iVar13 + 8) - 1;
    *(int *)(iVar13 + 8) = (int)lVar11;
    if (lVar11 == 0) {
      fn_826944C8(iVar13);
    }
    if (piVar5 != (int *)0x0) {
      fn_8267C498(piVar5);
    }
    puVar6 = &uStack_110;
    goto LAB_8269e5f4;
  case 0xd:
    iVar13 = param_1[0x20];
    if (iVar13 == 0) {
      iVar13 = fn_8269F500(param_1);
    }
    if (iVar13 == 0) {
      iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
      iVar13 = *(int *)(iVar13 + 0x78);
    }
    fn_82681838(param_3,(void *)(iVar13 + 8));
    return 1;
  case 0xe:
    fn_826959C8(param_3);
    *param_3 = 0;
    pvVar7 = (void *)(**(code **)(*param_1 + 0x58))(param_1);
    fn_826A7398(pvVar7);
    uStack_12c = *(undefined4 *)((int)pvVar7 + 0x95c);
    uStack_130 = *(undefined4 *)((int)pvVar7 + 0x958);
    piVar8 = (int *)fn_826F97E8();
    fn_8268AFB0(&uStack_f0,lbl_831E7E64);
    for (; piVar8 != (int *)0x0; piVar8 = (int *)piVar8[8]) {
      iVar13 = piVar8[0x20];
      if (iVar13 == 0) {
        iVar13 = fn_8269F500(piVar8);
      }
      if (iVar13 == 0) {
        iVar13 = (**(code **)(*piVar8 + 0x58))(piVar8);
        iVar13 = *(int *)(iVar13 + 0x78);
      }
      fn_8268B270(&uStack_f0,**(undefined4 **)(iVar13 + 8),0,0xffffffffffffffff);
      fn_8268B270(&uStack_f0,0xffffffff821aa630,0,0xffffffffffffffff);
    }
    uVar15 = (ulonglong)uStack_f0;
    if (uVar15 == 0) {
      uVar15 = 0xffffffff82196582;
    }
    iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
    iVar13 = fn_82694610((ulonglong)*(uint *)(iVar13 + 0x78) + 0x254,uVar15,uStack_ec);
    uStack_140 = CONCAT44(iVar13,(*((unsigned int *)(&(uStack_140)) + 1)));
    *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
    fn_82681838(param_3,&uStack_140);
    lVar11 = (ulonglong)*(uint *)(iVar13 + 8) - 1;
    *(int *)(iVar13 + 8) = (int)lVar11;
    if (lVar11 == 0) {
      fn_826944C8(iVar13);
    }
    puVar6 = &uStack_f0;
LAB_8269e5f4:
    fn_8268AFD8((int)puVar6);
    return 1;
  case 0xf:
    uStack_140 = 0;
    uStack_138 = 0;
    piVar8 = (int *)(**(code **)(*param_1 + 0x48))(param_1);
    pcVar9 = (char *)(**(code **)(*piVar8 + 0x30))();
    pcVar12 = pcVar9;
    if (pcVar9 == (char *)0x0) {
      pcVar12 = (char *)0x0;
    }
    else {
      do {
        cVar10 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar10 != '\0');
      pcVar12 = pcVar12 + (-1 - (int)pcVar9);
    }
    fn_826CD200(&uStack_140,(int)(pcVar12 + 1));
    uVar4 = (*((unsigned int *)(&(uStack_140)) + 0));
    if (pcVar12 != (char *)0x0) {
      iVar13 = (*((unsigned int *)(&(uStack_140)) + 0)) - (int)pcVar9;
      pcVar17 = pcVar12;
      do {
        cVar10 = *pcVar9;
        if (cVar10 == '\\') {
          cVar10 = '/';
        }
        pcVar9[iVar13] = cVar10;
        pcVar9 = pcVar9 + 1;
        pcVar17 = pcVar17 + -1;
      } while (pcVar17 != (char *)0x0);
    }
    pcVar12[(*((unsigned int *)(&(uStack_140)) + 0))] = '\0';
    fn_8268B330(&uStack_134);
    fn_826A70C0(uVar4,pcVar12,&uStack_134);
    iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
    fn_8269A190(&uStack_140,(ulonglong)*(uint *)(iVar13 + 0x78) + 0x254,&uStack_134);
    fn_82681838(param_3,&uStack_140);
    lVar11 = (ulonglong)*(uint *)((*((unsigned int *)(&(uStack_140)) + 0)) + 8) - 1;
    bVar16 = (lVar11 == 0) << 1;
    *(int *)((*((unsigned int *)(&(uStack_140)) + 0)) + 8) = (int)lVar11;
    if (lVar11 == 0) {
      fn_826944C8((*((unsigned int *)(&(uStack_140)) + 0)));
    }
    lVar11 = ((ulonglong)uStack_134 & 0xfffffffc) + 4;
    do {
      puVar6 = (uint *)lVar11;
      uVar15 = (ulonglong)*puVar6;
      if (in_RESERVE != '\0') {
        uVar1 = storeWordConditionalIndexed(uVar15 - 1,0,lVar11);
        *puVar6 = uVar1;
        bVar16 = 2;
      }
    } while (!(bool)(bVar16 >> 1 & 1));
    if (uVar15 == 1) {
      fn_8267BE38((uint)((ulonglong)uStack_134 & 0xfffffffc));
    }
    fn_8267BE38(uVar4);
    return 1;
  case 0x10:
    fn_826959C8(param_3);
    param_3[4] = 1;
    goto LAB_8269e3a8;
  case 0x11:
    if ((param_1[0x23] & 0x180U) == 0) {
      fn_826959C8(param_3);
      *param_3 = 1;
      return 1;
    }
    iVar13 = (param_1[0x23] & 0x180U) - 0x180;
    goto LAB_8269e924;
  case 0x12:
    dVar18 = 0.0;
    break;
  case 0x13:
    iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
    uVar15 = 0xffffffff82006ab0;
    goto LAB_8269e3f4;
  case 0x14:
    iVar13 = (**(code **)(*param_1 + 0x40))(param_1);
    uStack_124 = *(undefined4 *)(iVar13 + 0x95c);
    uStack_128 = *(undefined4 *)(iVar13 + 0x958);
    fn_8268CC00(auStack_70);
    fn_8269A240(param_1,auStack_70);
    fn_8268D008(auStack_70,afStack_d8,&uStack_128);
    fStack_114 = afStack_d8[0];
    goto LAB_8269e9a4;
  case 0x15:
    iVar13 = (**(code **)(*param_1 + 0x40))(param_1);
    uStack_11c = *(undefined4 *)(iVar13 + 0x95c);
    uStack_120 = *(undefined4 *)(iVar13 + 0x958);
    fn_8268CC00(auStack_50);
    fn_8269A240(param_1,auStack_50);
    fn_8268D008(auStack_50,auStack_118,&uStack_120);
LAB_8269e9a4:
    dVar18 = (double)fStack_114 + 0.5;
    goto LAB_8269e318;
  case 0x16:
    if ((void *)param_1[8] != (void *)0x0) {
      fn_82696480(param_3,(void *)param_1[8]);
      return 1;
    }
LAB_8269e614:
    fn_826959C8(param_3);
    uVar14 = 0;
    goto LAB_8269e61c;
  case 0x17:
    iVar13 = (**(code **)(*param_1 + 0xc))(param_1);
    uVar15 = ZEXT48((&lbl_83155938)[iVar13]);
    iVar13 = (**(code **)(*param_1 + 0x58))(param_1);
LAB_8269e3f4:
    iVar13 = fn_82694700((ulonglong)*(uint *)(iVar13 + 0x78) + 0x254,uVar15);
    uStack_140 = CONCAT44(iVar13,(*((unsigned int *)(&(uStack_140)) + 1)));
    *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
    fn_82681838(param_3,&uStack_140);
    lVar11 = (ulonglong)*(uint *)(iVar13 + 8) - 1;
    *(int *)(iVar13 + 8) = (int)lVar11;
    if (lVar11 != 0) {
      return 1;
    }
    fn_826944C8(iVar13);
    return 1;
  case 0x1a:
    bVar16 = (byte)((uint)param_1[0x23] >> 4) & 1;
    goto LAB_8269e39c;
  case 0x1b:
    bVar16 = (byte)((uint)param_1[0x23] >> 0xd) & 1;
    goto LAB_8269e39c;
  case 0x1d:
    if ((param_1[0x23] & 0x60U) == 0) goto LAB_8269e614;
    iVar13 = (param_1[0x23] & 0x60U) - 0x60;
LAB_8269e924:
    fn_826959C8(param_3);
    uVar14 = 2;
    param_3[4] = iVar13 == 0;
LAB_8269e61c:
    *param_3 = uVar14;
    return 1;
  case 0x1e:
    uStack_140 = (longlong)*(short *)(param_1 + 0x24);
    dVar18 = (double)uStack_140;
    break;
  case 0x1f:
    if ((param_1[0x23] & 0x600U) == 0) {
      return 0;
    }
    bVar16 = (param_1[0x23] & 0x600U) == 0x600;
LAB_8269e39c:
    fn_826959C8(param_3);
    param_3[4] = bVar16;
LAB_8269e3a8:
    *param_3 = 2;
    return 1;
  }
  fn_82681898(param_3,dVar18);
  return 1;
}
