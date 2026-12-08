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

int fn_829A95D0(int *param_1,int param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar6;
  ulonglong uVar5;
  undefined4 *puVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  char *pcVar14;
  longlong lVar15;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_68 [4];
  uint uStack_64;
  uint auStack_60 [7];
  undefined1 uStack_41;
  
  iVar6 = (**(code **)(*param_1 + 0x70))(param_1,*(undefined4 *)(param_2 + 0x6c));
  uVar5 = (**(code **)(*param_1 + 0x74))(param_1,*(undefined4 *)(param_2 + 0x6c));
  if (param_1[0x57] != 0) {
    if (*(int *)(param_2 + 0x6c) == -1) {
      return 0;
    }
    if (iVar6 != 0xffff) {
      puVar7 = (undefined4 *)fn_82958D40(param_1,iVar6);
      fn_828F6FA8(auStack_60,0x20,0xffffffff8203877c,*puVar7,uVar5);
      uStack_41 = 0;
      iVar6 = fn_828FCDE0(param_1 + 0x76,auStack_60,*(uint *)(param_2 + 0xc),1);
      if (iVar6 < 0) {
        return iVar6;
      }
      param_1[0x7d] = param_1[0x7d] + 1;
      if (((((param_1[0x33] & 1U) != 0) && (iVar6 = *(int *)(param_2 + 0x60), iVar6 != 0)) &&
          (*(int *)(iVar6 + 4) == 6)) && (iVar6 = *(int *)(iVar6 + 0x14), *(int *)(iVar6 + 4) == 3))
      {
        pcVar14 = *(char **)(iVar6 + 0x18);
        do {
          cVar1 = *pcVar14;
          pcVar14 = pcVar14 + 1;
        } while (cVar1 != '\0');
        lVar15 = ZEXT48(pcVar14 + (-1 - (int)*(char **)(iVar6 + 0x18))) + 3;
        lVar9 = lVar15;
        fn_8265C940((int)lVar15,0x24810000);
        if (lVar9 == 0) {
          return -0x7ff8fff2;
        }
        fn_828F6FA8(lVar9,lVar15,0xffffffff8203876c,*(undefined4 *)(iVar6 + 0x18));
        iVar6 = fn_828FCDE0(param_1 + 0x76,(void *)lVar9,*(uint *)(param_2 + 0xc),1);
        fn_8265C990((int)(void *)lVar9,0x24810000);
        if (iVar6 < 0) {
          return iVar6;
        }
        param_1[0x7d] = param_1[0x7d] + 1;
      }
    }
    if (param_3 == (uint *)0x0) {
      return 0;
    }
    *param_3 = *(uint *)(param_2 + 0x6c);
    return 0;
  }
  switch(iVar6) {
  case 0:
    return 1;
  case 1:
    uVar8 = 0;
    break;
  case 2:
    uVar8 = 1;
    break;
  case 3:
    uVar8 = 2;
    break;
  case 4:
    uVar8 = 3;
    break;
  case 5:
    uVar8 = 4;
    break;
  case 6:
    uVar8 = 5;
    break;
  case 7:
    uVar8 = 6;
    break;
  case 8:
    uVar8 = 7;
    break;
  case 9:
    uVar8 = 8;
    if ((uVar5 & 0xffffffff) != 0) {
      return -0x7fffbffb;
    }
    goto LAB_829a97c8;
  case 10:
    uVar8 = 9;
    break;
  case 0xb:
    uVar8 = 10;
    break;
  case 0xc:
    uVar8 = 0xb;
    break;
  case 0xd:
    uVar8 = 0xc;
    break;
  case 0xe:
    uVar8 = 0xd;
    break;
  default:
    goto LAB_829a99e0;
  }
  if (0xf < (uVar5 & 0xffffffff)) {
LAB_829a99e0:
    return -0x7fffbffb;
  }
LAB_829a97c8:
  uVar8 = (uint)((uVar5 & 0xffffffff) << 0x10) & 0x7fff0000 | 0x80000000 | uVar8;
  iVar6 = fn_8295D0A8(param_1,0x1f);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = fn_8295A330(param_1,uVar8);
  if (iVar6 < 0) {
    return iVar6;
  }
  if ((param_1[0x33] & 1U) != 0) {
    lVar9 = 0;
    uVar10 = 0;
    auStack_60[1] = 0xffffffff;
    auStack_60[2] = 0xffffffff;
    auStack_60[3] = 0xffffffff;
    if (param_1[2] != 0) {
      iVar6 = param_1[5];
      iVar12 = 0;
      iVar2 = *(int *)(param_2 + 4);
      uVar3 = param_1[2];
      do {
        iVar4 = *(int *)(iVar12 + iVar6);
        if (((iVar2 == *(int *)(iVar4 + 4)) && (*(int *)(param_2 + 8) == *(int *)(iVar4 + 8))) &&
           (*(int *)(param_2 + 0xc) == *(int *)(iVar4 + 0xc))) {
          auStack_60[*(int *)(iVar4 + 0x10)] = uVar10;
        }
        uVar10 = uVar10 + 1;
        iVar12 = iVar12 + 4;
      } while (uVar10 < uVar3);
    }
    puVar13 = &uStack_64;
    puVar11 = auStack_60;
    lVar15 = 4;
    do {
      if (*puVar11 != 0xffffffff) {
        puVar13 = puVar13 + 1;
        *puVar13 = *puVar11;
        lVar9 = lVar9 + 1;
      }
      puVar11 = puVar11 + 1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    iVar6 = (**(code **)(*param_1 + 0x144))(param_1,auStack_60,lVar9,auStack_68,1);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  iVar6 = (**(code **)(*param_1 + 0x15c))(param_1,param_2,&uStack_6c,&uStack_70);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = (**(code **)(*param_1 + 0x138))
                    (param_1,((uStack_70 & 7) << 0x14 | 0xff800000 | uStack_70 & 0x18) << 8 |
                             uStack_6c & 0x7ff,0xf0000,0);
  if (-1 < iVar6) {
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
  return iVar6;
}
