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
extern int fn_82C1E938();
extern int fn_82C1EAB8();
extern int fn_82C1EE20();
extern int fn_82C1EFD0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82C21328(void *param_1,longlong param_2)

{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  ushort *puVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  ulonglong uVar14;
  ushort *puVar15;
  ushort uStack_90;
  ushort uStack_8e;
  ushort *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [4];
  undefined1 auStack_70 [24];
  
  piVar2 = *(int **)((int)param_1 + 0x1c);
  iVar11 = 0;
  auStack_80[0] = 0;
  uVar10 = param_2 - 0x18;
  uStack_88 = 0;
  puStack_8c = (ushort *)0x0;
  uStack_84 = (undefined4)uVar10;
  uStack_8e = 0;
  uStack_90 = 0;
  iVar5 = (**(code **)(*piVar2 + 0xc))(*piVar2,uVar10);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (0x13 < (uVar10 & 0xffffffff)) {
    iVar5 = fn_82C1EE20(param_1,auStack_70,auStack_80,&uStack_88,&uStack_84);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = fn_82C1E938(param_1,&uStack_8e,auStack_80,&uStack_88,&uStack_84);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = fn_82C1E938(param_1,&uStack_90,auStack_80,&uStack_88,&uStack_84);
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar14 = 0x14;
    if (*(short *)(piVar2[1] + 0x32) < 1) {
      iVar5 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,0xc,&puStack_8c);
      uVar4 = uStack_90;
      if (iVar5 < 0) {
        return iVar5;
      }
      puStack_8c[0] = 0;
      puStack_8c[1] = 0;
      puStack_8c[2] = 0;
      puStack_8c[3] = 0;
      puStack_8c[4] = 0;
      puStack_8c[5] = 0;
      *(ushort **)(piVar2[1] + 0x54) = puStack_8c;
      puStack_8c[1] = uStack_90;
      if (uStack_90 != 0) {
        uVar3 = (uint)uStack_90 << 3;
        iVar5 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,uVar3,puStack_8c + 2);
        if (iVar5 < 0) {
          return iVar5;
        }
        memset(*(undefined4 *)(puStack_8c + 2),0,uVar3);
        iVar12 = 0;
        puVar6 = *(ushort **)(puStack_8c + 2);
        if (uVar4 != 0) {
          do {
            uVar14 = uVar14 + 2;
            if ((uVar10 & 0xffffffff) < (uVar14 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar5 = fn_82C1E938(param_1,puVar6,auStack_80,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
            if (*puVar6 != 0) {
              puVar15 = puVar6 + 2;
              iVar5 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,(uint)*puVar6 << 1,puVar15);
              if (iVar5 < 0) {
                return iVar5;
              }
              memset(*(undefined4 *)puVar15,0,(ulonglong)*puVar6 << 1);
              uVar14 = uVar14 + (ulonglong)*puVar6 * 2;
              if ((uVar10 & 0xffffffff) < (uVar14 & 0xffffffff)) {
                return -0x7faffff4;
              }
              iVar5 = fn_82C1EFD0(param_1,*(void **)puVar15,(uint)*puVar6 << 1,auStack_80,&uStack_88
                                  ,&uStack_84);
              if (iVar5 < 0) {
                return iVar5;
              }
              if (piVar2[0x13] != 0) {
                uVar8 = (ulonglong)*puVar6;
                if (*puVar6 != 0) {
                  puVar9 = (undefined1 *)(*(int *)puVar15 + -1);
                  do {
                    uVar1 = puVar9[1];
                    puVar9[1] = puVar9[2];
                    puVar9 = puVar9 + 2;
                    *puVar9 = uVar1;
                    uVar8 = uVar8 - 1;
                  } while (uVar8 != 0);
                }
              }
            }
            iVar12 = iVar12 + 1;
            puVar6 = puVar6 + 4;
          } while (iVar12 < (int)(uint)uVar4);
        }
      }
      uVar4 = uStack_8e;
      *puStack_8c = uStack_8e;
      if (uStack_8e != 0) {
        uVar3 = (uint)uStack_8e * 0xc;
        iVar5 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,uVar3,puStack_8c + 4);
        if (iVar5 < 0) {
          return iVar5;
        }
        memset(*(undefined4 *)(puStack_8c + 4),0,uVar3);
        pvVar13 = *(void **)(puStack_8c + 4);
        if (uVar4 != 0) {
          do {
            uVar14 = uVar14 + 8;
            if ((uVar10 & 0xffffffff) < (uVar14 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar5 = fn_82C1EAB8(param_1,pvVar13,auStack_80,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = fn_82C1E938(param_1,(void *)((int)pvVar13 + 4),auStack_80,&uStack_88,&uStack_84)
            ;
            if (iVar5 < 0) {
              return iVar5;
            }
            puVar6 = (ushort *)((int)pvVar13 + 6);
            iVar5 = fn_82C1E938(param_1,puVar6,auStack_80,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
            if (*puVar6 != 0) {
              piVar7 = (int *)((int)pvVar13 + 8);
              iVar5 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,(uint)*puVar6 << 1,piVar7);
              if (iVar5 < 0) {
                return iVar5;
              }
              memset(*piVar7,0,(ulonglong)*puVar6 << 1);
              uVar14 = uVar14 + (ulonglong)*puVar6 * 2;
              if ((uVar10 & 0xffffffff) < (uVar14 & 0xffffffff)) {
                return -0x7faffff4;
              }
              iVar5 = fn_82C1EFD0(param_1,(void *)*piVar7,(uint)*puVar6 << 1,auStack_80,&uStack_88,
                                  &uStack_84);
              if (iVar5 < 0) {
                return iVar5;
              }
              if (piVar2[0x13] != 0) {
                uVar8 = (ulonglong)*puVar6;
                if (*puVar6 != 0) {
                  puVar9 = (undefined1 *)(*piVar7 + -1);
                  do {
                    uVar1 = puVar9[1];
                    puVar9[1] = puVar9[2];
                    puVar9 = puVar9 + 2;
                    *puVar9 = uVar1;
                    uVar8 = uVar8 - 1;
                  } while (uVar8 != 0);
                }
              }
            }
            iVar11 = iVar11 + 1;
            pvVar13 = (void *)((int)pvVar13 + 0xc);
          } while (iVar11 < (int)(uint)uVar4);
        }
      }
      *(short *)(piVar2[1] + 0x32) = *(short *)(piVar2[1] + 0x32) + 1;
      uVar14 = (uVar10 - uStack_88) - uVar14;
      if (uVar14 == 0) {
        return iVar5;
      }
      iVar5 = (**(code **)(*piVar2 + 0x14))(*piVar2,uVar14);
      if (-1 < iVar5) {
        *(ulonglong *)(piVar2 + 2) = (uVar14 & 0xffffffff) + *(longlong *)(piVar2 + 2);
        return iVar5;
      }
      return iVar5;
    }
  }
  return -0x7faffff4;
}
