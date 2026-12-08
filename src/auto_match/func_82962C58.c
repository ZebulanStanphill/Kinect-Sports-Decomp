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
extern long fn_828F6FA8();
extern int fn_828FCDE0();
extern int fn_829548C8();
extern int fn_82958D40();
extern int fn_8295A330();
extern int fn_8295D0A8();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82962C58(int *param_1,uint *param_2,uint *param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  ulonglong uVar5;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  char *pcVar17;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar18;
  uint uVar19;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint auStack_70 [4];
  undefined1 auStack_60 [31];
  undefined1 uStack_41;
  
  iVar6 = (**(code **)(*param_1 + 0x70))(param_1,param_2[0x1b]);
  uVar5 = (**(code **)(*param_1 + 0x74))(param_1,param_2[0x1b]);
  if (param_1[0x57] != 0) {
    if (param_2[0x1b] == 0xffffffff) {
      return 0;
    }
    if (iVar6 != 0xffff) {
      if ((*(uint *)(*(int *)(param_2[1] * 4 + param_1[4]) + 4) & 0x10) == 0) {
        puVar7 = (undefined4 *)fn_82958D40(param_1,iVar6);
        uVar9 = 0xffffffff82038774;
      }
      else {
        puVar7 = (undefined4 *)fn_82958D40(param_1,iVar6);
        uVar9 = 0xffffffff8203877c;
      }
      fn_828F6FA8(auStack_60,0x20,uVar9,*puVar7,uVar5);
      uStack_41 = 0;
      iVar6 = fn_828FCDE0(param_1 + 0x76,auStack_60,param_2[3],1);
      if (iVar6 < 0) {
        return iVar6;
      }
      param_1[0x7d] = param_1[0x7d] + 1;
      if (((((param_1[0x33] & 1U) != 0) && (uVar19 = param_2[0x18], uVar19 != 0)) &&
          (*(int *)(uVar19 + 4) == 6)) &&
         (iVar6 = *(int *)(uVar19 + 0x14), *(int *)(iVar6 + 4) == 3)) {
        pcVar17 = *(char **)(iVar6 + 0x18);
        do {
          cVar1 = *pcVar17;
          pcVar17 = pcVar17 + 1;
        } while (cVar1 != '\0');
        lVar18 = ZEXT48(pcVar17 + (-1 - (int)*(char **)(iVar6 + 0x18))) + 3;
        lVar10 = lVar18;
        fn_8265C940((int)lVar18,0x24810000);
        if (lVar10 == 0) {
          return -0x7ff8fff2;
        }
        fn_828F6FA8(lVar10,lVar18,0xffffffff8203876c,*(undefined4 *)(iVar6 + 0x18));
        iVar6 = fn_828FCDE0(param_1 + 0x76,(void *)lVar10,param_2[3],1);
        fn_8265C990((int)(void *)lVar10,0x24810000);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_1[0x7d] = param_1[0x7d] + 1;
      }
    }
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    *param_3 = param_2[0x1b];
    return 0;
  }
  uStack_80 = 0;
  switch(iVar6) {
  case 0:
    return 1;
  case 1:
    uVar15 = 0;
    break;
  case 2:
    uVar15 = 1;
    break;
  case 3:
    uVar15 = 2;
    break;
  case 4:
    uVar15 = 3;
    break;
  case 5:
    uVar15 = 4;
    break;
  case 6:
    uVar15 = 5;
    break;
  case 7:
    uVar15 = 6;
    break;
  case 8:
    uVar15 = 7;
    break;
  case 9:
    uVar15 = 8;
    if ((uVar5 & 0xffffffff) != 0) {
      return -0x7fffbffb;
    }
    goto LAB_82962e84;
  case 10:
    uVar15 = 9;
    break;
  case 0xb:
    uVar15 = 10;
    break;
  case 0xc:
    uVar15 = 0xb;
    break;
  case 0xd:
    uVar15 = 0xc;
    break;
  case 0xe:
    uVar15 = 0xd;
    break;
  default:
    goto LAB_82962f78;
  case 0x11:
    uVar15 = 0xffffffff80000000;
    uStack_80 = 1;
    break;
  case 0x12:
    uVar15 = 0xffffffff80000000;
  }
  if (0xf < (uVar5 & 0xffffffff)) {
LAB_82962f78:
    return -0x7fffbffb;
  }
LAB_82962e84:
  uVar19 = 0;
  uVar15 = (uVar5 & 0x7fff) << 0x10 | 0xffffffff80000000 | uVar15;
  if ((*param_2 & 0x1000000) != 0) {
    uVar19 = 0x400000;
  }
  iVar6 = fn_8295D0A8(param_1,0x1f);
  if (iVar6 < 0) {
    return iVar6;
  }
  uVar8 = (uint)uVar15;
  iVar6 = fn_8295A330(param_1,uVar8);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((*(uint *)(*(int *)(param_2[1] * 4 + param_1[4]) + 4) & 0x10) == 0) {
    iVar6 = (**(code **)(*param_1 + 0x158))(param_1,param_2,&uStack_74,&uStack_78,&uStack_80);
    if (iVar6 < 0) {
      return iVar6;
    }
    uStack_80 = 0;
  }
  else {
    uStack_80 = (int)(param_1[0x1c] << 7 | (uint)param_1[0x1c] >> 0x19) >> 0x1f | uStack_80;
    iVar6 = (**(code **)(*param_1 + 0x15c))(param_1);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  lVar10 = 0;
  uVar11 = 0;
  auStack_70[1] = 0xffffffff;
  auStack_70[2] = 0xffffffff;
  auStack_70[3] = 0xffffffff;
  if (param_1[2] != 0) {
    iVar6 = param_1[5];
    iVar13 = 0;
    uVar2 = param_2[1];
    uVar3 = param_1[2];
    do {
      iVar4 = *(int *)(iVar13 + iVar6);
      if (((uVar2 == *(uint *)(iVar4 + 4)) && (param_2[2] == *(uint *)(iVar4 + 8))) &&
         (param_2[3] == *(uint *)(iVar4 + 0xc))) {
        auStack_70[*(int *)(iVar4 + 0x10)] = uVar11;
      }
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + 4;
    } while (uVar11 < uVar3);
  }
  puVar14 = &uStack_74;
  puVar12 = auStack_70;
  lVar18 = 4;
  do {
    if (*puVar12 != 0xffffffff) {
      puVar14 = puVar14 + 1;
      *puVar14 = *puVar12;
      lVar10 = lVar10 + 1;
    }
    puVar12 = puVar12 + 1;
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  iVar6 = (**(code **)(*param_1 + 0x144))(param_1,auStack_70,lVar10,&uStack_7c,uStack_80);
  if (iVar6 < 0) {
    return iVar6;
  }
  uVar5 = (**(code **)(*param_1 + 0x6c))(param_1,4,0);
  uVar16 = (ulonglong)uStack_7c;
  if ((uVar15 & 0x7fffffff) == (uVar5 & 0xffffffff)) {
    uVar16 = uVar16 | 0xf0000;
  }
  uVar5 = uVar16 << 0x20 | uVar16 & 0xffffffffffefffff;
  uStack_7c = (uint)(uVar16 & 0xffffffffffefffff);
  if (((param_1[0x1c] & 0x1000000U) == 0) &&
     (((param_1[0x33] & 0x20U) != 0 || ((*param_2 & 0x2000000) != 0)))) {
    uVar5 = uVar5 | 0x200000;
    uStack_7c = (uint)uVar5;
  }
  iVar6 = (**(code **)(*param_1 + 0x138))
                    (param_1,((uStack_78 & 7) << 0x14 | 0xff800000 | uStack_78 & 0x18) << 8 |
                             uStack_74 & 0x7ff | uVar19,uVar5,0);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = (**(code **)(*param_1 + 0x134))(param_1);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_829548C8(param_1);
  if (-1 < iVar6) {
    if (param_3 != (uint *)0x0) {
      *param_3 = uVar8;
    }
    return 0;
  }
  return iVar6;
}
