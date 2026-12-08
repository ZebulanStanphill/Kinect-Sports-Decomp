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

extern void fn_82A29A38();
extern void fn_82AAC9C0();
extern int fn_82AACBB8();
extern int fn_82AACD58();
extern int fn_82AAD090();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82AADA98(int *param_1,uint param_2,uint param_3,int param_4,undefined4 *param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *apuStack_60 [4];
  
  if (param_2 < 0xffff0200) {
    fn_82A29A38();
  }
  iVar2 = *param_1;
  puVar10 = (uint *)*param_5;
  puVar8 = (uint *)(iVar2 + 4);
  uVar1 = *(ushort *)(iVar2 + 2);
  apuStack_60[0] = puVar10;
  if (uVar1 != 0x1c) {
LAB_82aadb08:
    if (0x60 < uVar1) goto switchD_82aadb44_caseD_1f;
    if (uVar1 != 0x60) goto LAB_82aadb14;
    uVar7 = *puVar8;
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0x1300) {
      fn_82A29A38();
    }
    if ((uVar7 & 0x7ff) != 0) {
      fn_82A29A38();
    }
LAB_82aadf2c:
    puVar8 = (uint *)(iVar2 + 8);
    fn_82AAC9C0(uVar7,param_3,apuStack_60);
    puVar11 = apuStack_60[0];
    goto LAB_82aadf3c;
  }
  if (*(int *)(param_4 + 8) != 0) {
    param_3 = 0x53;
    goto LAB_82aadb08;
  }
  param_3 = 0x2b;
  *(undefined4 *)(param_4 + 8) = 1;
LAB_82aadb14:
  switch(uVar1) {
  case 0x19:
    *puVar10 = param_3 & 0xffff;
    uVar7 = *puVar8;
    puVar8 = (uint *)(iVar2 + 8);
    uVar4 = uVar7 & 0x7ff;
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0x1200) {
      fn_82A29A38();
    }
    if (0x7ff < uVar4) {
      fn_82A29A38();
    }
    if ((0xf < uVar4) && (param_2 < 0xffff0300)) {
      fn_82A29A38();
    }
    puVar10[1] = uVar4;
    puVar11 = puVar10 + 2;
    goto LAB_82aadf3c;
  case 0x1a:
    uVar7 = *puVar8;
    uVar3 = *(uint *)(iVar2 + 8);
    puVar8 = (uint *)(iVar2 + 0xc);
    uVar9 = ((ulonglong)(uVar3 >> 0x14) & 0x700 | (ulonglong)uVar3 & 0x1800) >> 8;
    if ((uVar9 != 0xe) && (uVar9 != 0x13)) {
      fn_82A29A38();
    }
    if ((uVar3 & 0x2000) == 0x2000) {
      fn_82A29A38();
    }
    uVar4 = uVar7 & 0x7ff;
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0x1200) {
      fn_82A29A38();
    }
    if (0x7ff < uVar4) {
      fn_82A29A38();
    }
    if ((0xf < uVar4) && (param_2 < 0xffff0300)) {
      fn_82A29A38();
    }
    if (uVar9 == 0x13) {
      fn_82AAC9C0(uVar3,0x34,apuStack_60);
      *apuStack_60[0] = 8;
      apuStack_60[0][1] = uVar4;
      apuStack_60[0][2] = 0x29;
      puVar11 = apuStack_60[0] + 3;
      goto LAB_82aadf3c;
    }
    if ((uVar3 & 0xf000000) == 0xd000000) {
      *puVar10 = 0x35;
      puVar10[1] = uVar3 & 0x7ff;
      puVar10[2] = 0x27;
      puVar10[3] = 8;
      puVar10[4] = uVar4;
      puVar10 = puVar10 + 5;
      *puVar10 = 0x29;
      goto LAB_82aadcc8;
    }
    *puVar10 = 9;
    puVar10 = puVar10 + 1;
    *puVar10 = uVar3 & 0x7ff;
    break;
  case 0x1b:
    uVar7 = *puVar8;
    puVar8 = (uint *)(iVar2 + 8);
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0xf00) {
      fn_82A29A38();
    }
    if ((uVar7 & 0x7ff) != 0) {
      fn_82A29A38();
    }
  case 0x26:
    uVar7 = *puVar8;
    puVar8 = puVar8 + 1;
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0x700) {
      fn_82A29A38();
    }
    if (0xf < (uVar7 & 0x7ff)) {
      fn_82A29A38();
    }
    apuStack_60[0] = puVar10 + 1;
    *puVar10 = param_3 & 0xffff;
    fn_82AAD090(uVar7,0,0,param_4,apuStack_60);
    puVar11 = apuStack_60[0];
    goto LAB_82aadf3c;
  case 0x1c:
  case 0x1d:
  case 0x27:
  case 0x2c:
    goto switchD_82aadb44_caseD_1c;
  case 0x1e:
    uVar7 = *puVar8;
    puVar8 = (uint *)(iVar2 + 8);
    uVar4 = uVar7 & 0x7ff;
    if ((uVar7 >> 0x14 & 0x700 | uVar7 & 0x1800) != 0x1200) {
      fn_82A29A38();
    }
    if (0x7ff < uVar4) {
      fn_82A29A38();
    }
    if ((0xf < uVar4) && (param_2 < 0xffff0300)) {
      fn_82A29A38();
    }
    *puVar10 = param_3 & 0xffff;
    break;
  default:
switchD_82aadb44_caseD_1f:
    fn_82A29A38();
    puVar11 = puVar10;
    goto LAB_82aadf3c;
  case 0x28:
    *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) + 1;
    uVar7 = *puVar8;
    puVar8 = (uint *)(iVar2 + 8);
    if ((uVar7 & 0x2000) == 0x2000) {
      fn_82A29A38();
    }
    uVar9 = ((ulonglong)(uVar7 >> 0x14) & 0x700 | (ulonglong)uVar7 & 0x1800) >> 8;
    if (uVar9 == 0xe) {
LAB_82aade9c:
      if (uVar9 != 0x13) {
        *puVar10 = 0x35;
        puVar10[1] = uVar7 & 0x7ff;
        puVar11 = puVar10 + 2;
        if ((uVar7 & 0xf000000) == 0xd000000) {
          puVar10[2] = 0x27;
          puVar6 = (undefined4 *)fn_82AACD58(param_4 + 0xc,*(undefined4 *)(param_4 + 0x18));
          *puVar6 = 1;
          puVar6[1] = uVar7 & 0x7ff;
          puVar11 = puVar10 + 3;
        }
        goto LAB_82aadf3c;
      }
    }
    else if (uVar9 != 0x13) {
      fn_82A29A38();
      goto LAB_82aade9c;
    }
    param_3 = 0x34;
    goto LAB_82aadf2c;
  case 0x2a:
    if (*(int *)(param_4 + 0x18) == 0) {
      fn_82A29A38();
    }
    piVar5 = (int *)fn_82AACBB8(param_4 + 0xc,*(undefined4 *)(param_4 + 0x18));
    if ((piVar5 == (int *)0x0) || (*piVar5 == 0)) goto switchD_82aadb44_caseD_1c;
    *puVar10 = 0x29;
    puVar10[1] = 0x35;
    puVar10 = puVar10 + 2;
    *puVar10 = (uint)*(ushort *)((int)piVar5 + 6);
    goto LAB_82aadcc8;
  case 0x2b:
    if (*(int *)(param_4 + 0x18) == 0) {
      fn_82A29A38();
    }
    piVar5 = (int *)fn_82AACBB8(param_4 + 0xc,*(undefined4 *)(param_4 + 0x18));
    if ((piVar5 != (int *)0x0) && (*piVar5 != 0)) {
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) + -1;
    goto switchD_82aadb44_caseD_1c;
  }
  puVar10 = puVar10 + 1;
  *puVar10 = uVar4;
LAB_82aadcc8:
  puVar11 = puVar10 + 1;
LAB_82aadf3c:
  *param_1 = (int)puVar8;
  *param_5 = puVar11;
  return;
switchD_82aadb44_caseD_1c:
  *puVar10 = param_3 & 0xffff;
  goto LAB_82aadcc8;
}
