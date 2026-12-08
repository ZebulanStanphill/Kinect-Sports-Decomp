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

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82C21CA8(void *param_1,longlong param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  short asStack_90 [2];
  int iStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint auStack_7c [3];
  undefined1 auStack_70 [16];
  
  piVar3 = *(int **)((int)param_1 + 0x1c);
  uStack_80 = 0;
  uVar9 = param_2 - 0x18;
  uStack_88 = 0;
  iStack_8c = 0;
  uStack_84 = (undefined4)uVar9;
  asStack_90[0] = 0;
  auStack_7c[0] = 0;
  iVar5 = (**(code **)(*piVar3 + 0xc))(*piVar3,uVar9);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (0x13 < (uVar9 & 0xffffffff)) {
    iVar5 = fn_82C1EE20(param_1,auStack_70,&uStack_80,&uStack_88,&uStack_84);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = fn_82C1EAB8(param_1,auStack_7c,&uStack_80,&uStack_88,&uStack_84);
    uVar4 = auStack_7c[0];
    if (iVar5 < 0) {
      return iVar5;
    }
    uVar7 = (ulonglong)auStack_7c[0];
    uVar10 = 0x14;
    *(uint *)(piVar3[1] + 0x70) = auStack_7c[0];
    if (*(short *)(piVar3[1] + 0x30) < 1) {
      if (auStack_7c[0] == 0) {
        uVar9 = (uVar9 - uStack_88) - 0x14;
        if (uVar9 == 0) {
          return iVar5;
        }
        iVar5 = (**(code **)(*piVar3 + 0x14))(*piVar3,uVar9);
        if (-1 < iVar5) {
          *(ulonglong *)(piVar3 + 2) = (uVar9 & 0xffffffff) + *(longlong *)(piVar3 + 2);
          return iVar5;
        }
        return iVar5;
      }
      lVar11 = uVar7 * 0x1c;
      iVar5 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,(uint)lVar11,&iStack_8c);
      if (iVar5 < 0) {
        return iVar5;
      }
      memset(iStack_8c,0,lVar11);
      uVar8 = 0;
      *(int *)(piVar3[1] + 0x74) = iStack_8c;
      if (uVar7 != 0) {
        iVar12 = 0;
        do {
          uVar10 = uVar10 + 4;
          if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
            return -0x7faffff4;
          }
          iVar5 = fn_82C1E938(param_1,asStack_90,&uStack_80,&uStack_88,&uStack_84);
          if (iVar5 < 0) {
            return iVar5;
          }
          if (asStack_90[0] == 2) {
            *(undefined4 *)(iVar12 + iStack_8c) = 1;
          }
          else if (asStack_90[0] == 1) {
            *(undefined4 *)(iVar12 + iStack_8c) = 2;
          }
          else {
            *(undefined4 *)(iVar12 + iStack_8c) = 0;
          }
          iVar5 = fn_82C1E938(param_1,asStack_90,&uStack_80,&uStack_88,&uStack_84);
          if (iVar5 < 0) {
            return iVar5;
          }
          *(short *)(iVar12 + iStack_8c + 4) = asStack_90[0];
          uVar2 = *(ushort *)(iVar12 + iStack_8c + 4);
          if (uVar2 != 0) {
            iVar5 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,(uint)uVar2 << 1,
                                (void *)(iVar12 + iStack_8c + 8));
            if (iVar5 < 0) {
              return iVar5;
            }
            memset(*(undefined4 *)(iVar12 + iStack_8c + 8),0,
                   (ulonglong)*(ushort *)(iVar12 + iStack_8c + 4) << 1);
            uVar2 = *(ushort *)(iVar12 + iStack_8c + 4);
            uVar10 = uVar10 + (ulonglong)uVar2 * 2;
            if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar5 = fn_82C1EFD0(param_1,*(void **)(iVar12 + iStack_8c + 8),(uint)uVar2 << 1,
                                &uStack_80,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
            if (piVar3[0x13] != 0) {
              uVar2 = *(ushort *)(iVar12 + iStack_8c + 4);
              uVar7 = (ulonglong)uVar2;
              if (uVar2 != 0) {
                puVar6 = (undefined1 *)(*(int *)(iVar12 + iStack_8c + 8) + -1);
                do {
                  uVar1 = puVar6[1];
                  puVar6[1] = puVar6[2];
                  puVar6 = puVar6 + 2;
                  *puVar6 = uVar1;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
            }
          }
          uVar10 = uVar10 + 2;
          if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
            return -0x7faffff4;
          }
          iVar5 = fn_82C1E938(param_1,asStack_90,&uStack_80,&uStack_88,&uStack_84);
          if (iVar5 < 0) {
            return iVar5;
          }
          *(short *)(iVar12 + iStack_8c + 0xc) = asStack_90[0];
          uVar2 = *(ushort *)(iVar12 + iStack_8c + 0xc);
          if (uVar2 != 0) {
            iVar5 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,(uint)uVar2 << 1,
                                (void *)(iVar12 + iStack_8c + 0x10));
            if (iVar5 < 0) {
              return iVar5;
            }
            memset(*(undefined4 *)(iVar12 + iStack_8c + 0x10),0,
                   (ulonglong)*(ushort *)(iVar12 + iStack_8c + 0xc) << 1);
            uVar2 = *(ushort *)(iVar12 + iStack_8c + 0xc);
            uVar10 = uVar10 + (ulonglong)uVar2 * 2;
            if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar5 = fn_82C1EFD0(param_1,*(void **)(iVar12 + iStack_8c + 0x10),(uint)uVar2 << 1,
                                &uStack_80,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
            if (piVar3[0x13] != 0) {
              uVar2 = *(ushort *)(iVar12 + iStack_8c + 0xc);
              uVar7 = (ulonglong)uVar2;
              if (uVar2 != 0) {
                puVar6 = (undefined1 *)(*(int *)(iVar12 + iStack_8c + 0x10) + -1);
                do {
                  uVar1 = puVar6[1];
                  puVar6[1] = puVar6[2];
                  puVar6 = puVar6 + 2;
                  *puVar6 = uVar1;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
            }
          }
          uVar10 = uVar10 + 2;
          if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
            return -0x7faffff4;
          }
          iVar5 = fn_82C1E938(param_1,asStack_90,&uStack_80,&uStack_88,&uStack_84);
          if (iVar5 < 0) {
            return iVar5;
          }
          *(short *)(iVar12 + iStack_8c + 0x14) = asStack_90[0];
          uVar2 = *(ushort *)(iVar12 + iStack_8c + 0x14);
          if (uVar2 != 0) {
            iVar5 = fn_82C10AD0((void *)piVar3[0x38],&DAT_0000000b,(uint)uVar2,
                                (void *)(iVar12 + iStack_8c + 0x18));
            if (iVar5 < 0) {
              return iVar5;
            }
            memset(*(undefined4 *)(iVar12 + iStack_8c + 0x18),0,
                   *(undefined2 *)(iVar12 + iStack_8c + 0x14));
            uVar2 = *(ushort *)(iVar12 + iStack_8c + 0x14);
            uVar10 = uVar10 + uVar2;
            if ((uVar9 & 0xffffffff) < (uVar10 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar5 = fn_82C1EFD0(param_1,*(void **)(iVar12 + iStack_8c + 0x18),(uint)uVar2,&uStack_80
                                ,&uStack_88,&uStack_84);
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          uVar8 = uVar8 + 1;
          iVar12 = iVar12 + 0x1c;
        } while (uVar8 < uVar4);
      }
      *(short *)(piVar3[1] + 0x30) = *(short *)(piVar3[1] + 0x30) + 1;
      uVar10 = (uVar9 - uStack_88) - uVar10;
      if (uVar10 == 0) {
        return iVar5;
      }
      iVar5 = (**(code **)(*piVar3 + 0x14))(*piVar3,uVar10);
      if (-1 < iVar5) {
        *(ulonglong *)(piVar3 + 2) = (uVar10 & 0xffffffff) + *(longlong *)(piVar3 + 2);
        return iVar5;
      }
      return iVar5;
    }
  }
  return -0x7faffff4;
}
