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

extern int fn_826367A8();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82636938(void *param_1,uint param_2,void *param_3,uint param_4,int param_5,int param_6,
               uint param_7,code *param_8)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 in_stack_00000054;
  void *in_stack_fffffec8;
  uint auStack_e0 [4];
  uint auStack_d0 [8];
  uint auStack_b0 [6];
  
  iVar6 = 0;
  uVar16 = 0;
  uVar14 = 0;
  bVar4 = false;
  iVar9 = -1;
  iVar8 = -1;
  puVar10 = auStack_b0;
  puVar12 = auStack_d0 + 3;
  auStack_e0[0] = param_2;
  do {
    uVar7 = (uVar16 % 0xc) / 6;
    pvVar5 = param_1;
    uVar1 = auStack_e0[0];
    if (uVar14 != 0) {
      pvVar5 = param_3;
      uVar1 = param_4;
    }
    if (uVar1 <= uVar16) {
      return -0x7fffbffb;
    }
    puVar13 = (uint *)((uVar16 / 0xc) * 0xc + (int)pvVar5);
    auStack_d0[0] = *puVar13;
    puVar15 = auStack_d0 + uVar7 * 2;
    auStack_d0[1] = (uint)*(ushort *)((int)puVar13 + 6);
    auStack_d0[2] = puVar13[2] << 0x10 | (uint)*(ushort *)(puVar13 + 1);
    auStack_d0[3] = (uint)*(ushort *)(puVar13 + 2);
    if (((param_7 & 1) != 0) &&
       (iVar6 = (*param_8)(1,uVar16 / 6,puVar15,in_stack_00000054), iVar6 < 0)) {
      return iVar6;
    }
    uVar1 = auStack_d0[uVar7 * 2 + 1];
    bVar3 = false;
    puVar11 = puVar10;
    switch(uVar1 >> 0xc & 0xf) {
    case 0:
    case 0xc:
    case 0xf:
      break;
    case 1:
    case 5:
switchD_82636a68_caseD_1:
      bVar3 = true;
      break;
    case 2:
    case 6:
switchD_82636a68_caseD_2:
      bVar3 = true;
      bVar4 = true;
      break;
    case 3:
    case 0xd:
      if ((uint)((1 << (uVar1 >> 2 & 0x1f) & *(uint *)((uVar1 >> 5 & 0x1c) + param_5)) != 0) ==
          (uVar1 >> 10 & 1)) goto switchD_82636a68_caseD_1;
      break;
    case 4:
    case 0xe:
      if ((uint)((1 << (uVar1 >> 2 & 0x1f) & *(uint *)((uVar1 >> 5 & 0x1c) + param_5)) != 0) ==
          (uVar1 >> 10 & 1)) goto switchD_82636a68_caseD_2;
      break;
    case 7:
      uVar7 = *puVar15;
      if ((*(uint *)((uVar7 >> 0xe & 0x7c) + param_6) & 0xff) != 0) {
        iVar8 = iVar8 + 1;
        puVar12 = puVar12 + 1;
        if (3 < iVar8) goto LAB_82636ac4;
        *puVar12 = 0;
        break;
      }
LAB_82636b74:
      uVar14 = uVar1 >> 0xb & 1;
      uVar16 = (uVar7 & 0x1fff) * 6;
      goto switchD_82636a68_default;
    case 8:
      if (-1 < iVar8) {
        uVar7 = *puVar15;
        uVar2 = *puVar12;
        *puVar12 = uVar2 + 1;
        if (uVar2 + 1 < (*(uint *)((uVar7 >> 0xe & 0x7c) + param_6) & 0xff)) goto LAB_82636b74;
        iVar8 = iVar8 + -1;
        puVar12 = puVar12 + -1;
        break;
      }
LAB_82636ac4:
      bVar4 = true;
      puVar10 = puVar11;
      goto switchD_82636a68_default;
    case 9:
      uVar7 = *puVar15;
      if ((((uVar7 & 0x2000) != 0) || ((uVar7 & 0x4000) != 0)) ||
         ((uint)((1 << (uVar1 >> 2 & 0x1f) & *(uint *)((uVar1 >> 5 & 0x1c) + param_5)) != 0) ==
          (uVar1 >> 10 & 1))) {
        iVar9 = iVar9 + 1;
        puVar11 = puVar10 + 1;
        if (3 < iVar9) goto LAB_82636ac4;
        *puVar10 = uVar14 << 0x10 | uVar16 + 6;
        puVar10 = puVar10 + 1;
        goto LAB_82636b74;
      }
      break;
    case 10:
      if (iVar9 < 0) goto LAB_82636ac4;
      uVar14 = puVar10[-1];
      iVar9 = iVar9 + -1;
      uVar16 = uVar14 & 0xffff;
      uVar14 = uVar14 >> 0x10;
      puVar10 = puVar10 + -1;
      goto switchD_82636a68_default;
    case 0xb:
      uVar7 = *puVar15;
      if (((uVar7 & 0x2000) != 0) ||
         (((uVar7 & 0x4000) == 0 &&
          ((uint)((1 << (uVar1 >> 2 & 0x1f) & *(uint *)((uVar1 >> 5 & 0x1c) + param_5)) != 0) ==
           (uVar1 >> 10 & 1))))) goto LAB_82636b74;
      break;
    default:
      goto switchD_82636a68_default;
    }
    uVar16 = uVar16 + 6;
switchD_82636a68_default:
    if ((bVar3) &&
       (iVar6 = fn_826367A8(puVar15,auStack_e0,param_1,param_2,param_3,param_4,param_7,(int)param_8,
                            in_stack_fffffec8), iVar6 < 0)) {
      return iVar6;
    }
    *puVar13 = auStack_d0[0];
    puVar13[1] = auStack_d0[2] << 0x10 | auStack_d0[1] & 0xffff;
    puVar13[2] = auStack_d0[3] << 0x10 | auStack_d0[2] >> 0x10;
    if (bVar4) {
      return iVar6;
    }
  } while( true );
}
