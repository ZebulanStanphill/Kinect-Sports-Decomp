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

extern int fn_82AC4188();
extern int fn_82AC42D8();
extern int fn_82AC4408();
extern int fn_82AC4558();
extern int fn_82AC4650();
extern int fn_82AC4708();
extern int fn_82AC4830();
extern unsigned int jumptable_820D7A90;

/* WARNING: Inlined function: __savegprlr_15 */

int fn_82AC4950(int param_1,int *param_2,uint *param_3,void *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  ulonglong *puVar14;
  uint *puVar16;
  uint uVar17;
  longlong lVar15;
  byte bVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  ulonglong uStack_d0;
  ulonglong uStack_c8;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  
  iVar11 = *param_2;
  puVar20 = (uint *)(param_2 + iVar11 * 4 + 3);
  uVar19 = param_2[iVar11 * 4 + 3];
  uVar9 = uVar19 >> 0xd & 7;
  uVar7 = uVar19 >> 0x13;
  uVar19 = uVar19 >> 0x10 & 7;
  if (((4 < uVar9) || (4 < uVar19)) || (puVar21 = param_3 + uVar7 + 1, *param_3 <= uVar7))
  goto switchD_82ac4d68_default;
  puVar16 = (uint *)(((int)uVar7 >> 1) * 0xc + param_1);
  uStack_a4 = puVar16[2] >> 0x10;
  uStack_a8 = puVar16[2] << 0x10 | puVar16[1] >> 0x10;
  uStack_9c = puVar16[1] & 0xffff;
  uStack_a0 = *puVar16;
  (*((unsigned int *)(&(uStack_c0)) + 1)) = uStack_a4;
  (*((unsigned int *)(&(uStack_c0)) + 0)) = uStack_a8;
  if ((uVar7 & 1) == 0) {
    (*((unsigned int *)(&(uStack_c0)) + 1)) = uStack_9c;
    (*((unsigned int *)(&(uStack_c0)) + 0)) = *puVar16;
  }
  uVar12 = *puVar21;
  if (uVar12 >> 0x1e == 1) {
    pbVar13 = (byte *)(param_2 + iVar11 * 4 + 4);
    if (pbVar13 == (byte *)0x0) {
LAB_82ac4a4c:
      uVar17 = 0;
    }
    else {
      bVar18 = *pbVar13;
      uVar17 = (uint)bVar18;
      if ((0x22 < bVar18) || (bVar18 == 0)) goto LAB_82ac4a4c;
    }
    if ((uVar12 & 0x3f) == uVar17) {
LAB_82ac4a94:
      uVar12 = *puVar21;
      if (((((((uVar12 >> 0x19 & 1 << uVar9 & 0x1f) != 0) &&
             ((uVar12 >> 0x14 & 1 << uVar19 & 0x1f) != 0)) &&
            (uVar17 = *puVar20, (1 << (uVar17 >> 0xc & 1) & uVar12 >> 0x12 & 3) != 0)) &&
           (((1 << (uVar17 >> 0xb & 1) & uVar12 >> 0x10 & 3) != 0 &&
            ((1 << (uVar17 >> 10 & 1) & uVar12 >> 0xe & 3) != 0)))) &&
          (((1 << (uVar17 >> 9 & 1) & uVar12 >> 0xc & 3) != 0 &&
           (((1 << (uVar17 >> 8 & 1) & uVar12 >> 10 & 3) != 0 &&
            ((1 << (uVar17 >> 7 & 1) & uVar12 >> 8 & 3) != 0)))))) &&
         ((1 << (uVar17 >> 6 & 1) & uVar12 >> 6 & 3) != 0)) {
        return 0;
      }
      goto LAB_82ac4ba4;
    }
    if (pbVar13 != (byte *)0x0) {
      bVar18 = *pbVar13;
      if (((bVar18 < 0x23) && (bVar18 != 0)) && ((uVar12 & 0x3f) == 0)) {
        *puVar21 = bVar18 & 0x3f | uVar12 & 0xffffffc0;
        goto LAB_82ac4a94;
      }
    }
    goto switchD_82ac4d68_default;
  }
  if (uVar12 >> 0x1e == 0) {
    if ((byte *)(param_2 + iVar11 * 4 + 4) == (byte *)0x0) {
LAB_82ac4b98:
      uVar17 = 0;
    }
    else {
      bVar18 = *(byte *)(param_2 + iVar11 * 4 + 4);
      uVar17 = (uint)bVar18;
      if ((0x22 < bVar18) || (bVar18 == 0)) goto LAB_82ac4b98;
    }
    *puVar21 = uVar17 & 0x3f | uVar12 & 0xffffffc0;
  }
LAB_82ac4ba4:
  uVar12 = *puVar21;
  if ((uVar12 >> 0x1e == 2) || (uVar12 >> 0x1e == 3)) goto switchD_82ac4d68_default;
  uVar8 = ((1 << uVar9 & 0x1fU) << 5 | 0x400 | 1 << uVar19 & 0x1fU) << 0x14;
  uVar17 = uVar8 | uVar12 & 0x3fffffff;
  *puVar21 = uVar17;
  uVar17 = ((1 << (*puVar20 >> 0xc & 1)) << 0x12 | uVar17) & 0xc0000;
  *puVar21 = uVar8 | uVar12 & 0x3ff3ffff | uVar17;
  uVar2 = ((1 << (*puVar20 >> 0xb & 1)) << 0x10 | uVar12 & 0x3ff3ffff) & 0x30000;
  *puVar21 = uVar8 | uVar12 & 0x3ff0ffff | uVar17 | uVar2;
  uVar3 = ((1 << (*puVar20 >> 10 & 1)) << 0xe | uVar12 & 0x3ff0ffff) & 0xc000;
  *puVar21 = uVar8 | uVar12 & 0x3ff03fff | uVar17 | uVar2 | uVar3;
  uVar4 = ((1 << (*puVar20 >> 9 & 1)) << 0xc | uVar12 & 0x3ff03fff) & 0x3000;
  *puVar21 = uVar8 | uVar12 & 0x3ff00fff | uVar17 | uVar2 | uVar3 | uVar4;
  uVar5 = ((1 << (*puVar20 >> 8 & 1)) << 10 | uVar12 & 0x3ff00fff) & 0xc00;
  *puVar21 = uVar8 | uVar12 & 0x3ff003ff | uVar17 | uVar2 | uVar3 | uVar4 | uVar5;
  uVar6 = ((1 << (*puVar20 >> 7 & 1)) << 8 | uVar12 & 0x3ff003ff) & 0x300;
  *puVar21 = uVar8 | uVar12 & 0x3ff000ff | uVar17 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6;
  *puVar21 = uVar8 | uVar12 & 0x3ff0003f | uVar17 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 |
             ((1 << (*puVar20 >> 6 & 1)) << 6 | uVar12 & 0x3ff000ff) & 0xc0;
  if (((*((unsigned int *)(&(uStack_c0)) + 1)) & 0x800) != 0) goto switchD_82ac4d68_default;
  if ((*puVar20 & 0x100) != 0) {
    switch((*((unsigned int *)(&(uStack_c0)) + 1)) >> 0xc) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
    case 10:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      goto switchD_82ac4d0c_caseD_0;
    case 5:
    case 6:
      goto switchD_82ac4d0c_caseD_5;
    case 8:
      uVar12 = (*((unsigned int *)(&(uStack_c0)) + 0)) >> 0x15 & 1;
      break;
    case 9:
    case 0xb:
      uVar12 = (*((unsigned int *)(&(uStack_c0)) + 0)) >> 0xe & 1;
      break;
    default:
      uVar12 = 1;
    }
    if (uVar12 != 0) {
switchD_82ac4d0c_caseD_5:
      *puVar20 = *puVar20 & 0xffffeeff;
    }
  }
switchD_82ac4d0c_caseD_0:
  uVar12 = (*((unsigned int *)(&(uStack_c0)) + 1)) >> 0xc;
  switch(uVar12) {
  case 0:
    puVar14 = &uStack_b8;
    pbVar13 = (byte *)&uStack_c0;
    uStack_b8 = (ulonglong)(*((unsigned int *)(&(uStack_c0)) + 1)) & 0xffffffff0000f800;
    do {
      bVar18 = *(byte *)puVar14;
      bVar1 = *pbVar13;
      if ((ulonglong)bVar18 - (ulonglong)bVar1 != 0) break;
      puVar14 = (ulonglong *)((int)puVar14 + 1);
      pbVar13 = pbVar13 + 1;
    } while (puVar14 != &uStack_b0);
    if ((int)((ulonglong)bVar18 - (ulonglong)bVar1) != 0) goto switchD_82ac4d68_default;
    goto LAB_82ac4fb8;
  case 1:
  case 2:
    puVar14 = &uStack_d0;
    pbVar13 = (byte *)&uStack_c0;
    uStack_d0 = CONCAT44((*((unsigned int *)(&(uStack_c0)) + 0)),(*((unsigned int *)(&(uStack_c0)) + 1))) & 0xffffffff0000fa03;
    do {
      lVar15 = (ulonglong)*(byte *)puVar14 - (ulonglong)*pbVar13;
      if (lVar15 != 0) break;
      puVar14 = (ulonglong *)((int)puVar14 + 1);
      pbVar13 = pbVar13 + 1;
    } while (puVar14 != &uStack_c8);
    goto LAB_82ac4e40;
  case 3:
  case 4:
  case 0xd:
  case 0xe:
    goto switchD_82ac4d68_caseD_3;
  case 5:
  case 6:
    puVar14 = &uStack_c8;
    pbVar13 = (byte *)&uStack_c0;
    uStack_c8 = CONCAT44((*((unsigned int *)(&(uStack_c0)) + 0)),(*((unsigned int *)(&(uStack_c0)) + 1))) & 0xffffffff0000fe03;
    do {
      lVar15 = (ulonglong)*(byte *)puVar14 - (ulonglong)*pbVar13;
      if (lVar15 != 0) break;
      puVar14 = (ulonglong *)((int)puVar14 + 1);
      pbVar13 = pbVar13 + 1;
    } while (puVar14 != &uStack_c0);
LAB_82ac4e40:
    if ((int)lVar15 == 0) {
switchD_82ac4d68_caseD_3:
      iVar10 = fn_82AC4188((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_3,param_1,(int)param_4);
      break;
    }
    goto switchD_82ac4d68_default;
  case 7:
    iVar10 = fn_82AC42D8((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_3,uVar7);
    break;
  case 8:
    iVar10 = fn_82AC4408((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_3,uVar7);
    break;
  case 9:
    iVar10 = fn_82AC4558((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_3);
    break;
  case 10:
    iVar10 = fn_82AC4650((*((unsigned int *)(&(uStack_c0)) + 1)),param_2);
    break;
  case 0xb:
    iVar10 = fn_82AC4708((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_3,uVar7);
    break;
  case 0xc:
    iVar10 = fn_82AC4830((*((unsigned int *)(&(uStack_c0)) + 1)),param_2,param_4);
    break;
  case 0xf:
    puVar14 = &uStack_b0;
    pbVar13 = (byte *)&uStack_c0;
    uStack_b0 = (ulonglong)(*((unsigned int *)(&(uStack_c0)) + 1)) & 0xffffffff0000f000;
    do {
      bVar18 = *(byte *)puVar14;
      bVar1 = *pbVar13;
      if ((ulonglong)bVar18 - (ulonglong)bVar1 != 0) break;
      puVar14 = (ulonglong *)((int)puVar14 + 1);
      pbVar13 = pbVar13 + 1;
    } while (puVar14 != (ulonglong *)&uStack_a8);
    if (((int)((ulonglong)bVar18 - (ulonglong)bVar1) == 0) &&
       (*(char *)((int)param_4 + 0x28) == '\0')) {
      iVar10 = 0;
      break;
    }
  default:
    goto switchD_82ac4d68_default;
  }
  if (-1 < iVar10) {
LAB_82ac4fb8:
    if ((((uVar12 != 2) && (uVar12 != 4)) && (uVar12 != 6)) && (uVar12 != 0xe)) goto LAB_82ac5050;
    param_2[2] = 1;
    if (((uVar9 == 0) && (uVar19 == 0)) && ((byte *)(param_2 + iVar11 * 4 + 4) != (byte *)0x0)) {
      bVar18 = *(byte *)(param_2 + iVar11 * 4 + 4);
      if ((0x22 < bVar18) || (bVar18 == 0)) {
        bVar18 = 0;
      }
      if (bVar18 == 0x22) {
        uVar19 = *puVar20;
        if (*(char *)((int)param_4 + 0x28) == '\0') {
          if (((uVar19 & 0x400) != 0) && (((uVar19 & 0x800) != 0 && ((uVar19 & 0x80) != 0)))) {
LAB_82ac5050:
                    /* WARNING: Could not recover jumptable at 0x82ac5074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            iVar11 = (*(code *)(*(ushort *)(&jumptable_820D7A90 + uVar12 * 2) + 0x82ac4b6c))();
            return iVar11;
          }
        }
        else if (((uVar19 & 0x400) != 0) && ((uVar19 & 0x40) == 0)) goto LAB_82ac5050;
      }
    }
switchD_82ac4d68_default:
    iVar10 = -0x7fffbffb;
  }
  return iVar10;
}
