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
extern int fn_82C1EC50();
extern int fn_82C1EE20();
extern int fn_82C1EFD0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82C20A00(void *param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ushort auStack_90 [2];
  undefined8 *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [24];
  
  piVar1 = *(int **)((int)param_1 + 0x1c);
  uStack_80 = 0;
  uVar6 = param_2 - 0x18;
  uStack_88 = 0;
  puStack_8c = (undefined8 *)0x0;
  uStack_84 = (undefined4)uVar6;
  uStack_7c = 0;
  uStack_78 = 0;
  iVar2 = (**(code **)(*piVar1 + 0xc))(*piVar1,uVar6);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (0x17 < (uVar6 & 0xffffffff)) {
    iVar2 = fn_82C1EE20(param_1,auStack_70,&uStack_80,&uStack_88,&uStack_84);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = fn_82C1EAB8(param_1,&uStack_78,&uStack_80,&uStack_88,&uStack_84);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = fn_82C1E938(param_1,auStack_90,&uStack_80,&uStack_88,&uStack_84);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = fn_82C1E938(param_1,auStack_90,&uStack_80,&uStack_88,&uStack_84);
    uVar11 = uStack_78;
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar9 = 0x18;
    if (*(short *)(piVar1[1] + 0x34) < 1) {
      uVar5 = (ulonglong)uStack_78;
      *(uint *)(piVar1[1] + 0x5c) = uStack_78;
      if (uVar5 == 0) {
        uVar6 = (uVar6 - uStack_88) - 0x18;
        if (uVar6 == 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(*piVar1 + 0x14))(*piVar1,uVar6);
        if (-1 < iVar2) {
          *(ulonglong *)(piVar1 + 2) = (uVar6 & 0xffffffff) + *(longlong *)(piVar1 + 2);
          return iVar2;
        }
        return iVar2;
      }
      if ((ulonglong)auStack_90[0] != 0) {
        uVar9 = (ulonglong)auStack_90[0] + 0x18;
        if ((uVar6 & 0xffffffff) < uVar9) {
          return -0x7faffff4;
        }
        iVar2 = fn_82C1EFD0(param_1,(void *)0x0,(uint)auStack_90[0],&uStack_80,&uStack_88,&uStack_84
                           );
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if (((uVar5 + ((ulonglong)uVar11 & 0x1fffffff) * 8 & 0x7fffffff) * 2 + uVar9 & 0xffffffff) <=
          (uVar6 & 0xffffffff)) {
        lVar7 = (uVar5 + ((ulonglong)uVar11 & 0x3fffffff) * 4 & 0x1fffffff) << 3;
        iVar2 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,(uint)lVar7,&puStack_8c);
        if (iVar2 < 0) {
          return iVar2;
        }
        memset(puStack_8c,0,lVar7);
        uVar4 = 0;
        *(undefined8 **)(piVar1[1] + 0x58) = puStack_8c;
        puStack_8c = *(undefined8 **)(piVar1[1] + 0x58);
        uVar10 = uVar9;
        if (uVar11 != 0) {
          do {
            uVar9 = uVar10 + 0x12;
            if ((uVar6 & 0xffffffff) < (uVar9 & 0xffffffff)) {
              return -0x7faffff4;
            }
            iVar2 = fn_82C1EC50(param_1,&uStack_78,&uStack_80,&uStack_88,&uStack_84);
            if (iVar2 < 0) {
              return iVar2;
            }
            *puStack_8c = CONCAT44(uStack_78,uStack_74);
            iVar2 = fn_82C1EC50(param_1,&uStack_78,&uStack_80,&uStack_88,&uStack_84);
            if (iVar2 < 0) {
              return iVar2;
            }
            puStack_8c[1] = CONCAT44(uStack_78,uStack_74);
            iVar2 = fn_82C1E938(param_1,auStack_90,&uStack_80,&uStack_88,&uStack_84);
            if (iVar2 < 0) {
              return iVar2;
            }
            *(ushort *)(puStack_8c + 2) = auStack_90[0];
            if (0xb < *(ushort *)(puStack_8c + 2)) {
              uVar9 = uVar10 + 0x1e;
              if ((uVar6 & 0xffffffff) < (uVar9 & 0xffffffff)) {
                return -0x7faffff4;
              }
              iVar2 = fn_82C1EAB8(param_1,&uStack_7c,&uStack_80,&uStack_88,&uStack_84);
              if (iVar2 < 0) {
                return iVar2;
              }
              *(undefined4 *)((int)puStack_8c + 0x14) = uStack_7c;
              iVar2 = fn_82C1EAB8(param_1,&uStack_7c,&uStack_80,&uStack_88,&uStack_84);
              if (iVar2 < 0) {
                return iVar2;
              }
              *(undefined4 *)(puStack_8c + 3) = uStack_7c;
              iVar2 = fn_82C1EAB8(param_1,&uStack_7c,&uStack_80,&uStack_88,&uStack_84);
              if (iVar2 < 0) {
                return iVar2;
              }
              *(undefined4 *)((int)puStack_8c + 0x1c) = uStack_7c;
              uVar11 = *(uint *)((int)puStack_8c + 0x1c);
              if ((uint)*(ushort *)(puStack_8c + 2) < (uVar11 + 6) * 2) {
                return -0x7faffff4;
              }
              uVar3 = 0;
              if (uVar11 != 0) {
                lVar7 = ((ulonglong)uVar11 & 0x7fffffff) * 2;
                uVar9 = lVar7 + uVar9;
                if ((uVar6 & 0xffffffff) < (uVar9 & 0xffffffff)) {
                  return -0x7faffff4;
                }
                iVar2 = fn_82C10AD0((void *)piVar1[0x38],&DAT_0000000b,(uint)lVar7,puStack_8c + 4);
                if (iVar2 < 0) {
                  return iVar2;
                }
                memset(*(undefined4 *)(puStack_8c + 4),0,*(int *)((int)puStack_8c + 0x1c) << 1);
                uVar11 = 0;
                uVar3 = 0;
                if (*(int *)((int)puStack_8c + 0x1c) != 0) {
                  iVar8 = 0;
                  do {
                    iVar2 = fn_82C1E938(param_1,auStack_90,&uStack_80,&uStack_88,&uStack_84);
                    if (iVar2 < 0) {
                      return iVar2;
                    }
                    uVar11 = uVar11 + 1;
                    *(ushort *)(*(int *)(puStack_8c + 4) + iVar8) = auStack_90[0];
                    iVar8 = iVar8 + 2;
                    uVar3 = *(uint *)((int)puStack_8c + 0x1c);
                  } while (uVar11 < uVar3);
                }
              }
              lVar7 = (ulonglong)*(ushort *)(puStack_8c + 2) + ((ulonglong)uVar3 & 0x7fffffff) * -2
                      + -0xc;
              if (lVar7 != 0) {
                uVar9 = lVar7 + uVar9;
                if ((uVar6 & 0xffffffff) < (uVar9 & 0xffffffff)) {
                  return -0x7faffff4;
                }
                iVar2 = fn_82C1EFD0(param_1,(void *)0x0,(uint)lVar7,&uStack_80,&uStack_88,&uStack_84
                                   );
                if (iVar2 < 0) {
                  return iVar2;
                }
              }
            }
            uVar4 = uVar4 + 1;
            puStack_8c = puStack_8c + 5;
            uVar10 = uVar9;
          } while ((uVar4 & 0xffffffff) < uVar5);
        }
        *(short *)(piVar1[1] + 0x34) = *(short *)(piVar1[1] + 0x34) + 1;
        uVar9 = (uVar6 - uStack_88) - uVar9;
        if (uVar9 == 0) {
          return iVar2;
        }
        iVar2 = (**(code **)(*piVar1 + 0x14))(*piVar1,uVar9);
        if (-1 < iVar2) {
          *(ulonglong *)(piVar1 + 2) = (uVar9 & 0xffffffff) + *(longlong *)(piVar1 + 2);
          return iVar2;
        }
        return iVar2;
      }
    }
  }
  return -0x7faffff4;
}
