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

extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_8254E1C8(int param_1,float *param_2,float *param_3,longlong param_4,ulonglong param_5,
                     longlong param_6,longlong param_7,int param_8)

{
  float fVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar13;
  longlong lVar14;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int *piVar12;
  
  iVar8 = 0;
  lVar9 = 0;
  lVar14 = param_6;
  if ((param_8 != 0) &&
     (lVar10 = (param_5 & 0x3fffffff) * 4 + param_4, lVar11 = lVar10, lVar14 = lVar9,
     0 < (int)param_6)) {
    do {
      piVar12 = (int *)lVar11;
      uVar7 = *(undefined8 *)param_2;
      uVar6 = *(undefined8 *)param_3;
      (*((unsigned int *)(&(uStack_60)) + 0)) = (float)((ulonglong)uVar7 >> 0x20);
      pfVar13 = (float *)(*piVar12 * 0x60 + *(int *)(param_1 + 8));
      fVar1 = *pfVar13;
      if (((*((unsigned int *)(&(uStack_60)) + 0)) <= fVar1) &&
         ((*((unsigned int *)(&(uStack_68)) + 0)) = (float)((ulonglong)uVar6 >> 0x20), fVar1 < (*((unsigned int *)(&(uStack_68)) + 0)))) {
        fVar1 = pfVar13[2];
        (*((unsigned int *)(&(uStack_60)) + 1)) = (float)uVar7;
        if (((*((unsigned int *)(&(uStack_60)) + 1)) <= fVar1) && ((*((unsigned int *)(&(uStack_68)) + 1)) = (float)uVar6, fVar1 < (*((unsigned int *)(&(uStack_68)) + 1))))
        {
          if (iVar8 != (int)lVar9) {
            iVar4 = *(int *)lVar10;
            *(int *)lVar10 = *piVar12;
            *piVar12 = iVar4;
          }
          lVar9 = lVar9 + 1;
          lVar10 = lVar10 + 4;
        }
      }
      iVar8 = iVar8 + 1;
      param_6 = param_6 + -1;
      lVar11 = lVar11 + 4;
      lVar14 = lVar9;
      uStack_68 = uVar6;
      uStack_60 = uVar7;
    } while (param_6 != 0);
  }
  uVar3 = 0x28;
  fn_8265C9E0(0x28);
  if ((uVar3 & 0xffffffff) == 0) {
    uVar3 = 0;
  }
  else {
    uVar7 = *(undefined8 *)param_3;
    uVar6 = *(undefined8 *)param_2;
    puVar2 = (undefined8 *)uVar3;
    *(int *)(puVar2 + 4) = (int)param_5;
    *(int *)((int)puVar2 + 0x24) = (int)lVar14;
    *(undefined4 *)((int)puVar2 + 0x1c) = 0;
    puVar2[1] = uVar7;
    *puVar2 = uVar6;
    *(undefined4 *)(puVar2 + 3) = 0;
    *(undefined4 *)((int)puVar2 + 0x14) = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
  }
  if ((8 < (int)lVar14) && ((int)param_7 < 9)) {
    param_7 = param_7 + 1;
    fStack_70 = *param_2 + (*param_3 - *param_2) * 0.5;
    fStack_6c = param_2[1] + (param_3[1] - param_2[1]) * 0.5;
    iVar4 = fn_8254E1C8(param_1,param_2,&fStack_70,param_4,param_5,lVar14,param_7,1);
    iVar8 = (int)uVar3;
    *(int *)(iVar8 + 0x10) = iVar4;
    lVar14 = lVar14 - (ulonglong)*(uint *)(iVar4 + 0x24);
    lVar9 = *(uint *)(iVar4 + 0x24) + param_5;
    if (0 < lVar14) {
      uStack_68 = CONCAT44(fStack_70,param_2[1]);
      uStack_60 = CONCAT44(*param_3,fStack_6c);
      iVar4 = fn_8254E1C8(param_1,&uStack_68,&uStack_60,param_4,lVar9,lVar14,param_7,1);
      *(int *)(iVar8 + 0x14) = iVar4;
      lVar14 = lVar14 - (ulonglong)*(uint *)(iVar4 + 0x24);
      lVar9 = (ulonglong)*(uint *)(iVar4 + 0x24) + lVar9;
      if (0 < lVar14) {
        uStack_68 = CONCAT44(*param_2,fStack_6c);
        uStack_60 = CONCAT44(fStack_70,param_3[1]);
        iVar4 = fn_8254E1C8(param_1,&uStack_68,&uStack_60,param_4,lVar9,lVar14,param_7,1);
        *(int *)(iVar8 + 0x18) = iVar4;
        lVar14 = lVar14 - (ulonglong)*(uint *)(iVar4 + 0x24);
        if (0 < lVar14) {
          uVar5 = fn_8254E1C8(param_1,&fStack_70,param_3,param_4,
                              (ulonglong)*(uint *)(iVar4 + 0x24) + lVar9,lVar14,param_7,0);
          *(undefined4 *)(iVar8 + 0x1c) = uVar5;
        }
      }
    }
  }
  return uVar3;
}
