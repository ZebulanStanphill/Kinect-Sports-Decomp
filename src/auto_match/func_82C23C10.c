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
extern int fn_82C10E58();
extern long fn_82C10F40();
extern int fn_82C1E938();
extern int fn_82C1EE20();
extern int memset();

/* WARNING: Inlined function: __savegprlr_16 */

int fn_82C23C10(void *param_1,longlong param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ushort auStack_b0 [2];
  undefined1 *puStack_ac;
  ushort *puStack_a8;
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int aiStack_98 [4];
  
  piVar2 = *(int **)((int)param_1 + 0x1c);
  uVar14 = param_2 - 0x18;
  uStack_9c = 0;
  uStack_a4 = 0;
  puStack_a8 = (ushort *)0x0;
  puStack_ac = (undefined1 *)0x0;
  aiStack_98[0] = 0;
  uStack_a0 = (undefined4)uVar14;
  auStack_b0[0] = 0;
  iVar7 = (**(code **)(*piVar2 + 0xc))(*piVar2,uVar14);
  if (-1 < iVar7) {
    if ((uVar14 & 0xffffffff) < 2) {
LAB_82c23c74:
      iVar7 = -0x7faffff4;
    }
    else {
      iVar7 = fn_82C1E938(param_1,auStack_b0,&uStack_9c,&uStack_a4,&uStack_a0);
      if (-1 < iVar7) {
        uVar15 = 2;
        iVar7 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,8,&puStack_a8);
        if (-1 < iVar7) {
          uVar11 = (uint)auStack_b0[0];
          puStack_a8[0] = 0;
          puStack_a8[1] = 0;
          puStack_a8[2] = 0;
          puStack_a8[3] = 0;
          *(ushort **)((*(short *)(piVar2[1] + 0x48) + 0x21) * 4 + piVar2[1]) = puStack_a8;
          *(short *)(piVar2[1] + 0x48) = *(short *)(piVar2[1] + 0x48) + 1;
          *puStack_a8 = auStack_b0[0];
          if (uVar11 != 0) {
            iVar7 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,uVar11 << 3,puStack_a8 + 2);
            if (iVar7 < 0) {
              return iVar7;
            }
            memset(*(undefined4 *)(puStack_a8 + 2),0,uVar11 << 3);
            uVar12 = 0;
            iVar3 = *(int *)(puStack_a8 + 2);
            if (uVar11 != 0) {
              do {
                uVar15 = uVar15 + 4;
                if ((uVar14 & 0xffffffff) < (uVar15 & 0xffffffff)) goto LAB_82c23c74;
                puVar8 = (ushort *)(uVar12 * 8 + iVar3);
                iVar7 = fn_82C1E938(param_1,puVar8,&uStack_9c,&uStack_a4,&uStack_a0);
                if (iVar7 < 0) {
                  return iVar7;
                }
                puVar9 = puVar8 + 1;
                iVar7 = fn_82C1E938(param_1,puVar9,&uStack_9c,&uStack_a4,&uStack_a0);
                if (iVar7 < 0) {
                  return iVar7;
                }
                if (*puVar9 != 0) {
                  puVar10 = puVar8 + 2;
                  iVar7 = fn_82C10AD0((void *)piVar2[0x38],&DAT_0000000b,(uint)*puVar9 * 0x14,
                                      puVar10);
                  if (iVar7 < 0) {
                    return iVar7;
                  }
                  memset(*(undefined4 *)puVar10,0,(ulonglong)*puVar9 * 0x14);
                  iVar4 = *(int *)puVar10;
                  iVar7 = fn_82C10F40((void *)piVar2[0x25],(uchar)*puVar8,&puStack_ac);
                  if (iVar7 == -0x7fafffea) {
                    iVar7 = fn_82C10E58(piVar2[0x25],*puVar8 & 0xff,&puStack_ac);
                    if (iVar7 < 0) {
                      return iVar7;
                    }
                    *puStack_ac = (char)*puVar8;
                  }
                  uVar13 = 0;
                  uVar6 = uVar15;
                  if (*puVar9 != 0) {
                    do {
                      if ((uVar14 & 0xffffffff) < (uVar6 + 0x12 & 0xffffffff)) goto LAB_82c23c74;
                      puVar8 = (ushort *)(uVar13 * 0x14 + iVar4);
                      iVar7 = fn_82C1E938(param_1,puVar8,&uStack_9c,&uStack_a4,&uStack_a0);
                      if (iVar7 < 0) {
                        return iVar7;
                      }
                      if ((*(int *)(puStack_ac + 0x44) == 0) &&
                         (iVar7 = fn_82C10F40(*(void **)(piVar2[1] + 0x7c),(uchar)*puVar8,aiStack_98
                                             ), -1 < iVar7)) {
                        *(undefined4 *)(puStack_ac + 0x30) = *(undefined4 *)(aiStack_98[0] + 4);
                        *(undefined4 *)(puStack_ac + 0x40) = *(undefined4 *)(aiStack_98[0] + 0x18);
                        *(undefined8 *)(puStack_ac + 0x38) = *(undefined8 *)(aiStack_98[0] + 0x10);
                        *(undefined4 *)(puStack_ac + 0x44) = 1;
                      }
                      iVar7 = fn_82C1EE20(param_1,puVar8 + 2,&uStack_9c,&uStack_a4,&uStack_a0);
                      if (iVar7 < 0) {
                        return iVar7;
                      }
                      uVar15 = uVar15 + 0x12;
                      uVar13 = uVar13 + 1 & 0xffff;
                      *(undefined4 *)(puStack_ac + 0x50) = 1;
                      uVar1 = *puVar8;
                      iVar5 = ((uVar1 >> 5) + 0x15) * 4;
                      *(uint *)(puStack_ac + iVar5) =
                           1 << ((uint)uVar1 + ((int)(uint)uVar1 >> 5) * -0x20 & 0x3f) |
                           *(uint *)(puStack_ac + iVar5);
                      uVar6 = uVar6 + 0x12;
                    } while (uVar13 < *puVar9);
                  }
                }
                uVar12 = uVar12 + 1 & 0xffff;
              } while (uVar12 < uVar11);
            }
          }
          uVar15 = (uVar14 - uStack_a4) - uVar15;
          if ((uVar15 != 0) && (iVar7 = (**(code **)(*piVar2 + 0x14))(*piVar2,uVar15), -1 < iVar7))
          {
            *(ulonglong *)(piVar2 + 2) = (uVar15 & 0xffffffff) + *(longlong *)(piVar2 + 2);
          }
        }
      }
    }
  }
  return iVar7;
}
