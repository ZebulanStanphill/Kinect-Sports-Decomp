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

extern unsigned int DAT_0000000b;
extern long fn_82C10AD0();
extern unsigned __int64 fn_82C10B28();
extern int fn_82C1EAB8();
extern int fn_82C1EFD0();
extern unsigned int lbl_820ED318;
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82C1F3F8(void *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar9;
  ulonglong uVar8;
  byte *pbVar10;
  ulonglong uVar11;
  uint *puVar12;
  uint *puVar13;
  longlong lVar14;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [4];
  
  piVar3 = *(int **)((int)param_1 + 0x1c);
  uVar11 = param_2 - 0x18;
  auStack_58[0] = 0;
  uStack_60 = 0;
  uStack_5c = (undefined4)uVar11;
  iVar6 = (**(code **)(*piVar3 + 0xc))(*piVar3,uVar11);
  if (iVar6 < 0) {
    return iVar6;
  }
  iVar6 = piVar3[1];
  if (0 < *(short *)(iVar6 + 0x3c)) {
    return -0x7faffff4;
  }
  if (*(int *)(iVar6 + 0x78) == 0) {
    iVar6 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,0x10,(void *)(iVar6 + 0x78));
    if (iVar6 < 0) {
      return iVar6;
    }
    puVar9 = *(undefined4 **)(piVar3[1] + 0x78);
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    puVar9[3] = 0;
  }
  piVar4 = *(int **)(piVar3[1] + 0x78);
  if (*piVar4 != 0) {
    return -0x7faffff4;
  }
  iVar6 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,0x20,piVar4);
  if (iVar6 < 0) {
    return iVar6;
  }
  puVar9 = (undefined4 *)(*piVar4 + -4);
  lVar14 = 8;
  do {
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  puVar5 = (uint *)*piVar4;
  if (3 < (uVar11 & 0xffffffff)) {
    puVar12 = puVar5 + 4;
    iVar6 = fn_82C1EAB8(param_1,puVar12,auStack_58,&uStack_60,&uStack_5c);
    if (iVar6 < 0) goto LAB_82c1f7ac;
    uVar8 = 4;
    if (*puVar12 != 0) {
      puVar13 = puVar5 + 5;
      iVar6 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,*puVar12,puVar13);
      if (iVar6 < 0) goto LAB_82c1f7ac;
      memset(*puVar13,0,*puVar12);
      uVar8 = (ulonglong)*puVar12 + 4;
      if ((uVar11 & 0xffffffff) < (uVar8 & 0xffffffff)) goto LAB_82c1f7a4;
      iVar6 = fn_82C1EFD0(param_1,(void *)*puVar13,*puVar12,auStack_58,&uStack_60,&uStack_5c);
      if (iVar6 < 0) goto LAB_82c1f7ac;
    }
    uVar8 = uVar8 + 4;
    if ((uVar8 & 0xffffffff) <= (uVar11 & 0xffffffff)) {
      iVar6 = fn_82C1EAB8(param_1,puVar5,auStack_58,&uStack_60,&uStack_5c);
      if (iVar6 < 0) goto LAB_82c1f7ac;
      if (*puVar5 != 0) {
        puVar12 = puVar5 + 1;
        iVar6 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,*puVar5,puVar12);
        if (iVar6 < 0) goto LAB_82c1f7ac;
        memset(*puVar12,0,*puVar5);
        uVar8 = uVar8 + *puVar5;
        if ((uVar11 & 0xffffffff) < (uVar8 & 0xffffffff)) goto LAB_82c1f7a4;
        iVar6 = fn_82C1EFD0(param_1,(void *)*puVar12,*puVar5,auStack_58,&uStack_60,&uStack_5c);
        if (iVar6 < 0) goto LAB_82c1f7ac;
      }
      uVar8 = uVar8 + 4;
      if ((uVar8 & 0xffffffff) <= (uVar11 & 0xffffffff)) {
        puVar12 = puVar5 + 2;
        iVar6 = fn_82C1EAB8(param_1,puVar12,auStack_58,&uStack_60,&uStack_5c);
        if (iVar6 < 0) goto LAB_82c1f7ac;
        if (*puVar12 != 0) {
          puVar13 = puVar5 + 3;
          iVar6 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,*puVar12,puVar13);
          if (iVar6 < 0) goto LAB_82c1f7ac;
          memset(*puVar13,0,*puVar12);
          uVar8 = uVar8 + *puVar12;
          if ((uVar11 & 0xffffffff) < (uVar8 & 0xffffffff)) goto LAB_82c1f7a4;
          iVar6 = fn_82C1EFD0(param_1,(void *)*puVar13,*puVar12,auStack_58,&uStack_60,&uStack_5c);
          if (iVar6 < 0) goto LAB_82c1f7ac;
        }
        pbVar10 = (byte *)puVar5[1];
        if (pbVar10 != (byte *)0x0) {
          pbVar7 = &lbl_820ED318;
          do {
            bVar1 = *pbVar10;
            bVar2 = *pbVar7;
            if (bVar1 == 0) break;
            pbVar10 = pbVar10 + 1;
            pbVar7 = pbVar7 + 1;
          } while (bVar1 == bVar2);
          if (bVar1 == bVar2) {
            *(undefined4 *)(piVar3[1] + 0x44) = 1;
          }
        }
        uVar8 = (uVar11 - uStack_60) - uVar8;
        if (uVar8 == 0) {
LAB_82c1f788:
          *(short *)(piVar3[1] + 0x3c) = *(short *)(piVar3[1] + 0x3c) + 1;
          return iVar6;
        }
        iVar6 = (**(code **)(*piVar3 + 0x14))(*piVar3,uVar8);
        if (-1 < iVar6) {
          *(ulonglong *)(piVar3 + 2) = (uVar8 & 0xffffffff) + *(longlong *)(piVar3 + 2);
          goto LAB_82c1f788;
        }
        goto LAB_82c1f7ac;
      }
    }
  }
LAB_82c1f7a4:
  iVar6 = -0x7faffff4;
LAB_82c1f7ac:
  if (puVar5 == (uint *)0x0) {
    return iVar6;
  }
  if (puVar5[1] != 0) {
    fn_82C10B28((ulonglong)(uint)piVar3[0x38],0xb,puVar5 + 1);
  }
  if (puVar5[3] != 0) {
    fn_82C10B28((ulonglong)(uint)piVar3[0x38],0xb,puVar5 + 3);
  }
  if (puVar5[5] != 0) {
    fn_82C10B28((ulonglong)(uint)piVar3[0x38],0xb,puVar5 + 5);
    return iVar6;
  }
  return iVar6;
}
