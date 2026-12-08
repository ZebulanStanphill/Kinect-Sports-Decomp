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

extern int fn_82C47D90();
extern int fn_82C7BE90();
extern int fn_82C7BFB8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82C7CA40(void *param_1,ushort *param_2,byte *param_3,int *param_4,uint *param_5,int param_6)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  ushort uVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  ushort *puVar16;
  int iVar17;
  uint *puStack00000034;
  uint auStack_a0 [2];
  
  puVar11 = *(ushort **)((int)param_1 + 0x5608);
  iVar4 = *(int *)((int)param_1 + 0x5604);
  uVar14 = 0;
  bVar2 = false;
  bVar3 = false;
  if (((param_2 == (ushort *)0x0) || (param_4 == (int *)0x0)) || (param_5 == (uint *)0x0)) {
    return 0xfffffffffffffff7;
  }
  puStack00000034 = param_5;
  if (*(byte **)((int)param_1 + 0x560c) < param_3 + *(int *)((int)param_1 + 0x55f4)) {
    iVar4 = fn_82C7BFB8(param_1,0,(int)(param_3 + *(int *)((int)param_1 + 0x55f4)));
    if (iVar4 != 0) {
      return 0xfffffffffffffff7;
    }
    puVar11 = *(ushort **)((int)param_1 + 0x5608);
    iVar4 = *(int *)((int)param_1 + 0x5604);
  }
  if (*(int *)((int)param_1 + 0x55ec) != 0) {
    *param_5 = (uint)param_3;
    *param_4 = (int)param_2;
    return 0;
  }
  if (0 < *(int *)((int)param_1 + 0x55f4)) {
    iVar10 = 0;
    do {
      *(byte *)(iVar10 + (int)puVar11) = *(byte *)((int)param_1 + iVar10 + 0x5600);
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)((int)param_1 + 0x55f4));
    memcpy((byte *)(*(int *)((int)param_1 + 0x55f4) + (int)puVar11),param_2,param_3);
    iVar10 = *(int *)((int)param_1 + 0x55f4);
    *(undefined4 *)((int)param_1 + 0x55f4) = 0;
    param_3 = param_3 + iVar10;
    param_2 = puVar11;
  }
  iVar10 = 0;
  uVar13 = *(uint *)((int)param_1 + 22000) & 0xff;
  do {
    if (bVar2) break;
    if (iVar10 != 0) {
      uVar13 = (uint)*(byte *)((int)param_2 + 3);
    }
    puVar11 = (ushort *)(iVar10 + (int)param_2);
    if (param_3 < (byte *)(iVar10 + 4)) {
LAB_82c7cc50:
      puVar15 = (ushort *)((int)param_2 + (int)param_3);
      bVar2 = true;
      *(uint *)((int)param_1 + 22000) = uVar13;
    }
    else {
      puVar15 = puVar11;
      iVar17 = iVar10;
      if (((uint)param_2 & 1) == 0) {
LAB_82c7cbb8:
        pbVar8 = (byte *)(iVar17 + 2);
        if (pbVar8 < param_3 + -1) {
          pbVar5 = (byte *)(iVar17 + 4);
          uVar7 = *puVar15;
          do {
            uVar1 = puVar15[1];
            if ((uVar7 & uVar1) == 0) {
              if ((uVar7 == 0) && ((uVar1 & 0xff00) == 0x100)) goto LAB_82c7cc48;
              if (((uVar7 & 0xff) == 0) && ((uVar1 == 1 && (pbVar5 < param_3)))) {
                puVar15 = (ushort *)((int)puVar15 + 1);
                goto LAB_82c7cc48;
              }
            }
            pbVar8 = pbVar8 + 2;
            pbVar5 = pbVar5 + 2;
            puVar15 = puVar15 + 1;
            uVar7 = uVar1;
          } while (pbVar8 < param_3 + -1);
        }
        goto LAB_82c7cc50;
      }
      if (((*(byte *)(param_2 + 2) != 0) || (*(byte *)((int)param_2 + 5) != 0)) ||
         (puVar15 = param_2, *(byte *)(param_2 + 3) != 1)) {
        puVar15 = (ushort *)((int)puVar11 + 1);
        iVar17 = iVar10 + 1;
        goto LAB_82c7cbb8;
      }
LAB_82c7cc48:
      if (puVar15 == (ushort *)0x0) goto LAB_82c7cc50;
    }
    if ((param_6 != 0) && (bVar2)) {
      uVar12 = (int)puVar15 - (int)puVar11;
      if ((uVar12 < 3) ||
         (((*(byte *)((int)puVar15 + -1) != 1 || (*(byte *)(puVar15 + -1) != 0)) ||
          (*(byte *)((int)puVar15 + -3) != 0)))) {
        if (((uVar12 < 2) || (*(byte *)((int)puVar15 + -1) != 0)) || (*(byte *)(puVar15 + -1) != 0))
        {
          if ((uVar12 == 0) || (*(byte *)((int)puVar15 + -1) != 0)) {
            *(undefined4 *)((int)param_1 + 0x55f4) = 0;
          }
          else {
            *(undefined4 *)((int)param_1 + 0x55f4) = 1;
            *(undefined1 *)((int)param_1 + 0x5600) = 0;
          }
        }
        else {
          *(undefined4 *)((int)param_1 + 0x55f4) = 2;
          *(undefined1 *)((int)param_1 + 0x5600) = 0;
          *(undefined1 *)((int)param_1 + 0x5601) = 0;
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x55f4) = 3;
        *(undefined1 *)((int)param_1 + 0x5600) = 0;
        *(undefined1 *)((int)param_1 + 0x5601) = 0;
        *(undefined1 *)((int)param_1 + 0x5602) = 1;
      }
      bVar3 = true;
      puVar15 = (ushort *)((uVar12 - *(int *)((int)param_1 + 0x55f4)) + (int)puVar11);
    }
    if (((uVar13 == 0xd) || (uVar13 == 0xc)) || (uVar13 == 0xb)) {
      for (uVar12 = (int)puVar15 - (int)puVar11;
          (uVar12 != 0 && (*(byte *)((int)puVar11 + (uVar12 - 1)) == 0)); uVar12 = uVar12 - 1) {
      }
      if ((iVar10 == 4) || (*(int *)((int)param_1 + 0x561c) == 1)) {
        if (uVar13 == 0xc) {
          *(uint *)((int)param_1 + 0x55cc) = uVar12;
          *(uint *)((int)param_1 + 0x5624) = uVar14;
          *(undefined4 *)((int)param_1 + 0x5620) = 1;
          *(undefined4 *)((int)param_1 + 0x55c0) = *(undefined4 *)((int)param_1 + 0x55bc);
        }
        if (uVar13 == 0xd) {
          *(uint *)((int)param_1 + 0x55c8) = uVar12;
          *(int *)((int)param_1 + 0x55e8) = *(int *)((int)param_1 + 0x55e8) + 1;
        }
        if (uVar13 == 0xb) {
          puVar16 = puVar11;
          if (iVar10 == 0) {
            if (*(int *)((int)param_1 + 0x561c) == 1) {
              if (uVar12 < 2) {
                if ((param_6 == 1) && (uVar12 == 1)) {
                  iVar10 = *(int *)((int)param_1 + 0x55f4);
                  if (2 < iVar10) {
                    return 1;
                  }
                  iVar17 = iVar10;
                  if (0 < iVar10) {
                    do {
                      *(undefined1 *)((int)param_1 + iVar10 + 0x5600) =
                           *(undefined1 *)((int)param_1 + iVar10 + 0x55ff);
                      iVar10 = iVar10 + -1;
                      iVar17 = iVar17 + -1;
                    } while (iVar17 != 0);
                  }
                  bVar9 = *(byte *)puVar11;
                  *(undefined4 *)((int)param_1 + 0x561c) = 1;
                  goto LAB_82c7d064;
                }
              }
              else {
                auStack_a0[0] = (uint)(byte)((byte)*puVar11 >> 7) + (uint)*(byte *)puVar11 * 2;
                uVar6 = fn_82C47D90(param_1,1,auStack_a0,uVar12,
                                    *(undefined4 *)((int)param_1 + 0x5620));
                if ((int)uVar6 == 0) goto LAB_82c7d010;
                if ((int)uVar6 != 1) goto LAB_82c7d0f8;
                iVar10 = uVar14 + 1;
                uVar12 = uVar12 - 2;
                *(char *)(iVar4 + uVar14) = (char)(auStack_a0[0] >> 1);
                uVar14 = uVar14 + 2;
                *(byte *)(iVar4 + iVar10) = (byte)*puVar11 & 0x7f;
                *(undefined4 *)((int)param_1 + 0x561c) = 0;
                param_5 = puStack00000034;
                puVar11 = puVar11 + 1;
              }
            }
          }
          else if (uVar12 < 2) {
            if ((param_6 == 1) && (*(undefined4 *)((int)param_1 + 0x561c) = 1, uVar12 == 1)) {
              iVar10 = *(int *)((int)param_1 + 0x55f4);
              if (2 < iVar10) {
                return 1;
              }
              iVar17 = iVar10;
              if (0 < iVar10) {
                do {
                  *(undefined1 *)((int)param_1 + iVar10 + 0x5600) =
                       *(undefined1 *)((int)param_1 + iVar10 + 0x55ff);
                  iVar10 = iVar10 + -1;
                  iVar17 = iVar17 + -1;
                } while (iVar17 != 0);
              }
              bVar9 = *(byte *)puVar11;
LAB_82c7d064:
              uVar12 = 0;
              *(byte *)((int)param_1 + 0x5600) = bVar9;
              *(int *)((int)param_1 + 0x55f4) = *(int *)((int)param_1 + 0x55f4) + 1;
            }
          }
          else {
            auStack_a0[0] = (uint)(byte)((byte)*puVar11 >> 7) + (uint)*(byte *)puVar11 * 2;
            uVar6 = fn_82C47D90(param_1,1,auStack_a0,uVar12,*(undefined4 *)((int)param_1 + 0x5620));
            if ((int)uVar6 != 0) {
              if ((int)uVar6 != 1) {
LAB_82c7d0f8:
                if ((int)uVar6 == -1) {
                  return 1;
                }
                return uVar6;
              }
              iVar10 = uVar14 + 1;
              uVar12 = uVar12 - 2;
              puVar16 = puVar11 + 1;
              *(char *)(iVar4 + uVar14) = (char)(auStack_a0[0] >> 1);
              uVar14 = uVar14 + 2;
              *(byte *)(iVar4 + iVar10) = (byte)*puVar11 & 0x7f;
            }
LAB_82c7d010:
            *(undefined4 *)((int)param_1 + 0x561c) = 0;
            param_5 = puStack00000034;
            puVar11 = puVar16;
          }
        }
      }
      memcpy(iVar4 + uVar14,puVar11,uVar12);
      uVar14 = uVar12 + uVar14;
    }
    else {
      iVar10 = (int)puVar15 - (int)puVar11;
      if (uVar13 < 0x1e) {
        if (uVar13 == 0x1d) {
          if ((param_6 != 1) || (uVar6 = 1, !bVar2)) {
            uVar6 = 0;
          }
          fn_82C7BE90(param_1,6,puVar11,iVar10,uVar6);
        }
        else if (uVar13 != 10) {
          if (uVar13 == 0x1b) {
            if ((param_6 != 1) || (uVar6 = 1, !bVar2)) {
              uVar6 = 0;
            }
            fn_82C7BE90(param_1,8,puVar11,iVar10,uVar6);
          }
          else if (uVar13 == 0x1c) {
            if ((param_6 != 1) || (uVar6 = 1, !bVar2)) {
              uVar6 = 0;
            }
            fn_82C7BE90(param_1,7,puVar11,iVar10,uVar6);
          }
        }
      }
      else if (uVar13 < 0x20) {
        if (uVar13 == 0x1f) {
          if ((param_6 != 1) || (uVar6 = 1, !bVar2)) {
            uVar6 = 0;
          }
          fn_82C7BE90(param_1,4,puVar11,iVar10,uVar6);
        }
        else if (uVar13 == 0x1e) {
          if ((param_6 != 1) || (uVar6 = 1, !bVar2)) {
            uVar6 = 0;
          }
          fn_82C7BE90(param_1,5,puVar11,iVar10,uVar6);
        }
      }
    }
    iVar10 = 4;
    param_3 = (byte *)((int)param_2 + ((int)param_3 - (int)puVar15));
    param_2 = puVar15;
  } while ((byte *)0x3 < param_3);
  if ((param_6 != 0) && (!bVar3)) {
    iVar10 = iVar4 + uVar14;
    if ((uVar14 < 3) ||
       (((*(char *)(iVar10 + -1) != '\x01' || (*(char *)(iVar10 + -2) != '\0')) ||
        (*(char *)(iVar10 + -3) != '\0')))) {
      if (((uVar14 < 2) || (*(char *)(iVar10 + -1) != '\0')) || (*(char *)(iVar10 + -2) != '\0')) {
        if ((uVar14 == 0) || (*(char *)(iVar10 + -1) != '\0')) {
          *(undefined4 *)((int)param_1 + 0x55f4) = 0;
        }
        else {
          *(undefined4 *)((int)param_1 + 0x55f4) = 1;
          *(undefined1 *)((int)param_1 + 0x5600) = 0;
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x55f4) = 2;
        *(undefined1 *)((int)param_1 + 0x5600) = 0;
        *(undefined1 *)((int)param_1 + 0x5601) = 0;
      }
    }
    else {
      *(undefined4 *)((int)param_1 + 0x55f4) = 3;
      *(undefined1 *)((int)param_1 + 0x5600) = 0;
      *(undefined1 *)((int)param_1 + 0x5601) = 0;
      *(undefined1 *)((int)param_1 + 0x5602) = 1;
    }
    uVar14 = uVar14 - *(int *)((int)param_1 + 0x55f4);
  }
  *param_4 = iVar4;
  *param_5 = uVar14;
  return 0;
}
