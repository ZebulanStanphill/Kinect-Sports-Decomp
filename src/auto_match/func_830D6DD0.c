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

extern unsigned int DAT_820fd978;
extern unsigned int DAT_820fd9c8;
extern int dataCacheBlockTouch();
extern int fn_82A1EFC0();
extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82CA5860();
extern int fn_82CA5C50();
extern int fn_830C6D68();
extern int fn_830C7288();
extern int fn_830CEA08();
extern int fn_830D5E68();
extern int fn_830D8E88();
extern unsigned int lbl_820FD9D0;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_830D6DD0(void *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  ushort uVar9;
  short sVar10;
  longlong *plVar11;
  int *piVar12;
  ulonglong *puVar13;
  byte *pbVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar23;
  ulonglong uVar22;
  ulonglong uVar24;
  uint uVar25;
  uint *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  char cVar31;
  longlong lVar32;
  int iVar35;
  ulonglong uVar33;
  ulonglong uVar34;
  int iVar36;
  ushort *puVar37;
  uint uStack_b0;
  int iStack_ac;
  
  uVar9 = *(ushort *)((int)param_2 + 0x32) >> 1;
  uVar22 = (ulonglong)uVar9;
  uVar15 = *(ushort *)(param_2 + 0xd) >> 1;
  uVar29 = (uint)uVar9;
  iVar36 = uVar15 * uVar29;
  iVar17 = param_2[0x57];
  iVar19 = iVar36 * 6;
  iVar16 = param_2[0x156] * iVar19 * 0x80 + *(int *)((int)param_1 + 0x56f8);
  iVar18 = 0;
  param_3[5] = iVar16;
  iVar35 = *(int *)((int)param_1 + 0x5704);
  iVar23 = param_2[0x156];
  param_3[7] = iVar36 * 0x300 + iVar16;
  param_3[6] = iVar23 * iVar19 * 4 + iVar35;
  iVar35 = param_2[0x156] * iVar19 * 4 + *(int *)((int)param_1 + 0x5708);
  param_3[8] = iVar35;
  fn_82A1EFC0(param_2[0x58],0,iVar36 * 4);
  fn_82A1EFC0(iVar17,0,iVar36 * 0x10);
  param_3[1] = 0;
  *param_3 = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  iStack_ac = 0;
  puVar26 = (uint *)(param_2[0x156] * (uint)uVar15 * uVar29 * 0x18 + *(int *)((int)param_1 + 0x110))
  ;
  if (uVar15 != 0) {
    do {
      *(undefined2 *)((int)param_3 + 0x12) = 0;
      param_2[0x4c] = (int)(param_2 + 0x42);
      if ((*(int *)((int)param_1 + 0x55b4) != 0) && (*(int *)(param_2[0x146] + iStack_ac * 4) != 0))
      {
        if ((*(int *)((int)param_1 + 0x10) == 0) || (*(int *)((int)param_1 + 0xb0cc) != 0)) {
          **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
          *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
          *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
          plVar11 = *(longlong **)((int)param_1 + 0x54);
          if (*(int *)((int)plVar11 + 0x1c) != 0) {
            uVar21 = (ulonglong)*(uint *)(plVar11 + 1);
            uVar33 = 1;
            uVar24 = uVar21 + 0x10;
            if ((uVar24 & 0xffffffff) == 0) {
              do {
                if ((uVar24 & 0xffffffff) == 0) break;
                uVar33 = uVar33 - uVar24;
                *plVar11 = *plVar11 << (uVar24 & 0x7f);
                *(int *)(plVar11 + 1) = (int)(uVar21 - uVar24);
                if ((longlong)(uVar21 - uVar24) < 0) {
                  fn_82C4E5E8(plVar11);
                }
                uVar21 = (ulonglong)*(uint *)(plVar11 + 1);
                uVar24 = uVar21 + 0x10;
              } while ((uVar24 & 0xffffffff) < (uVar33 & 0xffffffff));
            }
            *plVar11 = *plVar11 << (uVar33 & 0x7f);
            *(int *)(plVar11 + 1) = (int)(uVar21 - uVar33);
            if ((longlong)(uVar21 - uVar33) < 0) {
              fn_82C4E5E8(plVar11);
            }
          }
          fn_82C4E470(plVar11,*(uint *)(plVar11 + 1) & 7);
          iVar18 = fn_82CA5860(param_1,iStack_ac);
          *(undefined8 *)(param_2 + 0x1a) = **(undefined8 **)((int)param_1 + 0x54);
          param_2[0x1c] = *(int *)(*(int *)((int)param_1 + 0x54) + 8);
          param_2[0x1d] = *(int *)(*(int *)((int)param_1 + 0x54) + 0xc);
          param_2[0x1e] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x10);
          param_2[0x1f] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x14);
          param_2[0x20] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x18);
          param_2[0x21] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c);
          param_2[0x22] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x20);
          param_2[0x23] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x24);
          param_2[0x24] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x28);
          param_2[0x25] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c);
          param_2[0x26] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x30);
        }
        else {
          plVar11 = (longlong *)*param_2;
          if (*(int *)((int)plVar11 + 0x1c) != 0) {
            uVar21 = (ulonglong)*(uint *)(plVar11 + 1);
            uVar33 = 1;
            uVar24 = uVar21 + 0x10;
            if ((uVar24 & 0xffffffff) == 0) {
              do {
                if ((uVar24 & 0xffffffff) == 0) break;
                uVar33 = uVar33 - uVar24;
                *plVar11 = *plVar11 << (uVar24 & 0x7f);
                *(int *)(plVar11 + 1) = (int)(uVar21 - uVar24);
                if ((longlong)(uVar21 - uVar24) < 0) {
                  fn_82C4E5E8(plVar11);
                }
                uVar21 = (ulonglong)*(uint *)(plVar11 + 1);
                uVar24 = uVar21 + 0x10;
              } while ((uVar24 & 0xffffffff) < (uVar33 & 0xffffffff));
            }
            *plVar11 = *plVar11 << (uVar33 & 0x7f);
            *(int *)(plVar11 + 1) = (int)(uVar21 - uVar33);
            if ((longlong)(uVar21 - uVar33) < 0) {
              fn_82C4E5E8(plVar11);
            }
          }
          fn_82C4E470(plVar11,*(uint *)(plVar11 + 1) & 7);
          fn_830CEA08(param_2,iStack_ac);
        }
        *(undefined1 *)((int)param_2 + 0x4e3) = 1;
        if (iVar18 != 0) {
          return iVar18;
        }
      }
      if (*(int *)((int)param_1 + 0xf94) != 0) {
        **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
        *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
        *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
        iVar17 = fn_82CA5C50(param_1,iStack_ac);
        *(undefined8 *)(param_2 + 0x1a) = **(undefined8 **)((int)param_1 + 0x54);
        param_2[0x1c] = *(int *)(*(int *)((int)param_1 + 0x54) + 8);
        param_2[0x1d] = *(int *)(*(int *)((int)param_1 + 0x54) + 0xc);
        param_2[0x1e] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x10);
        param_2[0x1f] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x14);
        param_2[0x20] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x18);
        param_2[0x21] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c);
        param_2[0x22] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x20);
        param_2[0x23] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x24);
        param_2[0x24] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x28);
        param_2[0x25] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c);
        param_2[0x26] = *(int *)(*(int *)((int)param_1 + 0x54) + 0x30);
        iVar18 = 0;
        if (iVar17 != 0) {
          return iVar17;
        }
      }
      uVar21 = 0;
      uStack_b0 = 0;
      if (uVar22 != 0) {
        do {
          dataCacheBlockTouch((ulonglong)*(uint *)(*param_2 + 0xc) + 0x80);
          *(undefined1 *)(puVar26 + 1) = *(undefined1 *)(param_2 + 6);
          *puVar26 = *puVar26 & 0xefffffe7 | 0x20000;
          piVar12 = (int *)param_2[0x15f];
          puVar13 = (ulonglong *)*param_2;
          if (piVar12 == (int *)0x0) {
            iVar23 = 0;
            *(undefined4 *)((int)puVar13 + 0x14) = 3;
          }
          else {
            iVar17 = *piVar12;
            sVar10 = *(short *)((int)((*puVar13 >> (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f)
                                      & 0xffffffff) << 1) + iVar17);
            uVar24 = (ulonglong)sVar10;
            if (sVar10 < 0) {
              fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
              do {
                uVar33 = *puVar13;
                fn_82C4E470(puVar13,1);
                sVar10 = *(short *)((int)(((uVar24 - ((longlong)uVar33 >> 0x3f)) + 0x8000 &
                                          0xffffffff) << 1) + iVar17);
                uVar24 = (ulonglong)sVar10;
                iVar23 = (int)sVar10;
              } while (sVar10 < 0);
            }
            else {
              iVar17 = *(int *)(puVar13 + 1);
              iVar23 = (int)(uVar24 & 0xf);
              *puVar13 = *puVar13 << (uVar24 & 0xf);
              *(int *)(puVar13 + 1) = iVar17 - iVar23;
              if (iVar17 < iVar23) {
                do {
                  pbVar14 = *(byte **)((int)puVar13 + 0xc);
                  if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                    bVar1 = *pbVar14;
                    bVar2 = pbVar14[1];
                    bVar3 = pbVar14[2];
                    bVar4 = pbVar14[3];
                    bVar5 = pbVar14[4];
                    bVar6 = pbVar14[5];
                    iVar17 = *(int *)(puVar13 + 1);
                    *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                    *(int *)(puVar13 + 1) = iVar17 + 0x30;
                    *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                  (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                               ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                    goto LAB_830d7438;
                  }
                  iVar17 = fn_82C4E3B0(puVar13);
                } while (iVar17 == 1);
                iVar23 = (int)sVar10 >> 4;
              }
              else {
LAB_830d7438:
                iVar23 = (int)sVar10 >> 4;
              }
            }
            if (iVar23 < 0) {
              return 1;
            }
            if (7 < iVar23) {
              return 1;
            }
          }
          uVar25 = *puVar26;
          cVar31 = (&DAT_820fd9c8)[iVar23];
          *puVar26 = ((int)cVar31 & 7U) << 8 | uVar25 & 0xfffff8ff;
          bVar1 = cVar31 >> 4 & 1;
          if (((int)cVar31 & 7U) == 4) {
            if (*(char *)((int)param_2 + 0x1b) != '\0') {
              if (*(byte *)((int)param_2 + 0x4dd) == 0) {
                puVar13 = (ulonglong *)*param_2;
                lVar32 = 0;
                uVar24 = (ulonglong)*(uint *)(puVar13 + 1);
                uVar33 = uVar24 + 0x10;
                if (*(char *)((int)param_2 + 0x4e2) == '\0') {
                  uVar34 = 3;
                  if ((uVar33 & 0xffffffff) < 3) {
                    do {
                      if ((uVar33 & 0xffffffff) == 0) break;
                      uVar34 = uVar34 - uVar33;
                      *(int *)(puVar13 + 1) = (int)(uVar24 - uVar33);
                      lVar32 = (ulonglong)
                               (uint)((int)(*puVar13 >> (0x40 - uVar33 & 0x7f)) <<
                                     ((uint)uVar34 & 0x3f)) + lVar32;
                      *puVar13 = *puVar13 << (uVar33 & 0x7f);
                      if ((longlong)(uVar24 - uVar33) < 0) {
                        fn_82C4E5E8(puVar13);
                      }
                      uVar24 = (ulonglong)*(uint *)(puVar13 + 1);
                      uVar33 = uVar24 + 0x10;
                    } while ((uVar33 & 0xffffffff) < (uVar34 & 0xffffffff));
                  }
                  *(int *)(puVar13 + 1) = (int)(uVar24 - uVar34);
                  lVar32 = (*puVar13 >> (0x40 - uVar34 & 0x7f) & 0xffffffff) + lVar32;
                  *puVar13 = *puVar13 << (uVar34 & 0x7f);
                  if ((longlong)(uVar24 - uVar34) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  if ((int)lVar32 == 7) {
                    puVar13 = (ulonglong *)*param_2;
                    uVar34 = 5;
                    lVar32 = 0;
                    uVar33 = (ulonglong)*(uint *)(puVar13 + 1);
                    uVar24 = uVar33 + 0x10;
                    if ((uVar24 & 0xffffffff) < 5) {
                      do {
                        if ((uVar24 & 0xffffffff) == 0) break;
                        uVar34 = uVar34 - uVar24;
                        *(int *)(puVar13 + 1) = (int)(uVar33 - uVar24);
                        lVar32 = (ulonglong)
                                 (uint)((int)(*puVar13 >> (0x40 - uVar24 & 0x7f)) <<
                                       ((uint)uVar34 & 0x3f)) + lVar32;
                        *puVar13 = *puVar13 << (uVar24 & 0x7f);
                        if ((longlong)(uVar33 - uVar24) < 0) {
                          fn_82C4E5E8(puVar13);
                        }
                        uVar33 = (ulonglong)*(uint *)(puVar13 + 1);
                        uVar24 = uVar33 + 0x10;
                      } while ((uVar24 & 0xffffffff) < (uVar34 & 0xffffffff));
                    }
                    *(int *)(puVar13 + 1) = (int)(uVar33 - uVar34);
                    uVar24 = (*puVar13 >> (0x40 - uVar34 & 0x7f) & 0xffffffff) + lVar32;
                    *puVar13 = *puVar13 << (uVar34 & 0x7f);
                    if ((longlong)(uVar33 - uVar34) < 0) {
                      fn_82C4E5E8(puVar13);
                    }
                  }
                  else {
                    uVar24 = (ulonglong)*(byte *)(param_2 + 0x137) + lVar32;
                  }
                  *(char *)(puVar26 + 1) = (char)((uVar24 & 0xffffffff) << 1) + -1;
                }
                else {
                  uVar34 = 1;
                  if ((uVar33 & 0xffffffff) == 0) {
                    do {
                      if ((uVar33 & 0xffffffff) == 0) break;
                      uVar34 = uVar34 - uVar33;
                      *(int *)(puVar13 + 1) = (int)(uVar24 - uVar33);
                      lVar32 = (ulonglong)
                               (uint)((int)(*puVar13 >> (0x40 - uVar33 & 0x7f)) <<
                                     ((uint)uVar34 & 0x3f)) + lVar32;
                      *puVar13 = *puVar13 << (uVar33 & 0x7f);
                      if ((longlong)(uVar24 - uVar33) < 0) {
                        fn_82C4E5E8(puVar13);
                      }
                      uVar24 = (ulonglong)*(uint *)(puVar13 + 1);
                      uVar33 = uVar24 + 0x10;
                    } while ((uVar33 & 0xffffffff) < (uVar34 & 0xffffffff));
                  }
                  uVar33 = *puVar13;
                  *(int *)(puVar13 + 1) = (int)(uVar24 - uVar34);
                  *puVar13 = uVar33 << (uVar34 & 0x7f);
                  if ((longlong)(uVar24 - uVar34) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  if (((uVar33 >> (0x40 - uVar34 & 0x7f) & 0xffffffff) + lVar32 & 0xffffffff) == 0)
                  {
                    *(char *)(puVar26 + 1) =
                         *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
                  }
                  else {
                    *(char *)(puVar26 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
                  }
                }
              }
              else if ((uVar25 >> 0xc & (uint)*(byte *)((int)param_2 + 0x4dd) & 0xf) == 0) {
                *(char *)(puVar26 + 1) =
                     *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
              }
              else {
                *(char *)(puVar26 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
              }
              if (*(byte *)(puVar26 + 1) == 0) {
                return 1;
              }
              if (0x3e < *(byte *)(puVar26 + 1)) {
                return 1;
              }
            }
            puVar13 = (ulonglong *)*param_2;
            uVar34 = 1;
            lVar32 = 0;
            uVar24 = (ulonglong)*(uint *)(puVar13 + 1);
            uVar33 = uVar24 + 0x10;
            if ((uVar33 & 0xffffffff) == 0) {
              do {
                if ((uVar33 & 0xffffffff) == 0) break;
                uVar34 = uVar34 - uVar33;
                *(int *)(puVar13 + 1) = (int)(uVar24 - uVar33);
                lVar32 = (ulonglong)
                         (uint)((int)(*puVar13 >> (0x40 - uVar33 & 0x7f)) << ((uint)uVar34 & 0x3f))
                         + lVar32;
                *puVar13 = *puVar13 << (uVar33 & 0x7f);
                if ((longlong)(uVar24 - uVar33) < 0) {
                  fn_82C4E5E8(puVar13);
                }
                uVar24 = (ulonglong)*(uint *)(puVar13 + 1);
                uVar33 = uVar24 + 0x10;
              } while ((uVar33 & 0xffffffff) < (uVar34 & 0xffffffff));
            }
            uVar33 = *puVar13;
            *(int *)(puVar13 + 1) = (int)(uVar24 - uVar34);
            *puVar13 = uVar33 << (uVar34 & 0x7f);
            if ((longlong)(uVar24 - uVar34) < 0) {
              fn_82C4E5E8(puVar13);
            }
            *puVar26 = (uint)(((uVar33 >> (0x40 - uVar34 & 0x7f) & 0xffffffff) + lVar32 & 0xff) << 3
                             ) & 0x18 | *puVar26 & 0xffffffe7;
            if (bVar1 == 0) {
              *(undefined1 *)((int)puVar26 + 5) = 0;
            }
            else {
              piVar12 = (int *)param_2[0x135];
              puVar13 = (ulonglong *)*param_2;
              if (piVar12 == (int *)0x0) {
                iVar23 = 0;
                *(undefined4 *)((int)puVar13 + 0x14) = 3;
              }
              else {
                iVar17 = *piVar12;
                sVar10 = *(short *)((int)((*puVar13 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar17);
                uVar24 = (ulonglong)sVar10;
                if (sVar10 < 0) {
                  fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
                  do {
                    uVar33 = *puVar13;
                    fn_82C4E470(puVar13,1);
                    sVar10 = *(short *)((int)(((uVar24 - ((longlong)uVar33 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar17);
                    uVar24 = (ulonglong)sVar10;
                    iVar23 = (int)sVar10;
                  } while (sVar10 < 0);
                }
                else {
                  iVar17 = *(int *)(puVar13 + 1);
                  iVar23 = (int)(uVar24 & 0xf);
                  *puVar13 = *puVar13 << (uVar24 & 0xf);
                  *(int *)(puVar13 + 1) = iVar17 - iVar23;
                  if (iVar17 < iVar23) {
                    do {
                      pbVar14 = *(byte **)((int)puVar13 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[3];
                        bVar5 = pbVar14[4];
                        bVar6 = pbVar14[5];
                        iVar17 = *(int *)(puVar13 + 1);
                        *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar13 + 1) = iVar17 + 0x30;
                        *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                    (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                        goto LAB_830d7950;
                      }
                      iVar17 = fn_82C4E3B0(puVar13);
                    } while (iVar17 == 1);
                    iVar23 = (int)sVar10 >> 4;
                  }
                  else {
LAB_830d7950:
                    iVar23 = (int)sVar10 >> 4;
                  }
                }
              }
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              *(undefined1 *)((int)puVar26 + 5) = *(undefined1 *)(param_2[0x13c] + iVar23 + 1);
            }
            iVar17 = fn_830D5E68(param_2,puVar26,uVar21,iStack_ac,param_3);
            if (iVar17 != 0) {
              return iVar17;
            }
          }
          else {
            iVar19 = 0;
            iVar17 = param_2[0x57];
            iVar23 = *param_3;
            if (param_2[0x1a8] == 0) {
              puVar13 = (ulonglong *)*param_2;
              uVar24 = 1;
              lVar32 = 0;
              uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
              uVar21 = uVar22 + 0x10;
              if ((uVar21 & 0xffffffff) == 0) {
                do {
                  if ((uVar21 & 0xffffffff) == 0) break;
                  uVar24 = uVar24 - uVar21;
                  *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                  lVar32 = (ulonglong)
                           (uint)((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) << ((uint)uVar24 & 0x3f)
                                 ) + lVar32;
                  *puVar13 = *puVar13 << (uVar21 & 0x7f);
                  if ((longlong)(uVar22 - uVar21) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                  uVar21 = uVar22 + 0x10;
                } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
              }
              uVar21 = *puVar13;
              *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
              *puVar13 = uVar21 << (uVar24 & 0x7f);
              if ((longlong)(uVar22 - uVar24) < 0) {
                fn_82C4E5E8(puVar13);
              }
              *puVar26 = (uint)(((uVar21 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32 &
                                0xffffffff) << 7) & 0x80 | *puVar26 & 0xffffff1f;
            }
            if ((*puVar26 & 0xe0) == 0) {
              if ((*puVar26 & 0x700) == 0x100) {
LAB_830d7d08:
                uVar25 = *puVar26 & 0xffffff1f | 0x60;
              }
              else {
                puVar13 = (ulonglong *)*param_2;
                uVar24 = 1;
                lVar32 = 0;
                uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                uVar21 = uVar22 + 0x10;
                if ((uVar21 & 0xffffffff) == 0) {
                  do {
                    if ((uVar21 & 0xffffffff) == 0) break;
                    uVar24 = uVar24 - uVar21;
                    *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                    lVar32 = (ulonglong)
                             (uint)((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) <<
                                   ((uint)uVar24 & 0x3f)) + lVar32;
                    *puVar13 = *puVar13 << (uVar21 & 0x7f);
                    if ((longlong)(uVar22 - uVar21) < 0) {
                      fn_82C4E5E8(puVar13);
                    }
                    uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                    uVar21 = uVar22 + 0x10;
                  } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
                }
                uVar21 = *puVar13;
                *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
                *puVar13 = uVar21 << (uVar24 & 0x7f);
                if ((longlong)(uVar22 - uVar24) < 0) {
                  fn_82C4E5E8(puVar13);
                }
                if (((uVar21 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32 & 0xffffffff) == 0)
                goto LAB_830d7d08;
                puVar13 = (ulonglong *)*param_2;
                uVar24 = 1;
                lVar32 = 0;
                uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                uVar21 = uVar22 + 0x10;
                if ((uVar21 & 0xffffffff) == 0) {
                  do {
                    if ((uVar21 & 0xffffffff) == 0) break;
                    uVar24 = uVar24 - uVar21;
                    *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                    lVar32 = (ulonglong)
                             (uint)((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) <<
                                   ((uint)uVar24 & 0x3f)) + lVar32;
                    *puVar13 = *puVar13 << (uVar21 & 0x7f);
                    if ((longlong)(uVar22 - uVar21) < 0) {
                      fn_82C4E5E8(puVar13);
                    }
                    uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                    uVar21 = uVar22 + 0x10;
                  } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
                }
                uVar21 = *puVar13;
                *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
                *puVar13 = uVar21 << (uVar24 & 0x7f);
                if ((longlong)(uVar22 - uVar24) < 0) {
                  fn_82C4E5E8(puVar13);
                }
                if (((uVar21 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32 & 0xffffffff) != 0) {
                  uVar24 = 1;
                  *puVar26 = *puVar26 & 0xffffff1f | 0x40;
                  iVar19 = 0;
                  puVar13 = (ulonglong *)*param_2;
                  uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                  uVar21 = uVar22 + 0x10;
                  iVar18 = 0;
                  if ((uVar21 & 0xffffffff) == 0) {
                    do {
                      iVar19 = iVar18;
                      if ((uVar21 & 0xffffffff) == 0) break;
                      uVar24 = uVar24 - uVar21;
                      *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                      iVar19 = ((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) << ((uint)uVar24 & 0x3f))
                               + iVar19;
                      *puVar13 = *puVar13 << (uVar21 & 0x7f);
                      if ((longlong)(uVar22 - uVar21) < 0) {
                        fn_82C4E5E8(puVar13);
                      }
                      uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                      uVar21 = uVar22 + 0x10;
                      iVar18 = iVar19;
                    } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
                  }
                  *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
                  iVar19 = (int)(*puVar13 >> (0x40 - uVar24 & 0x7f)) + iVar19;
                  *puVar13 = *puVar13 << (uVar24 & 0x7f);
                  if ((longlong)(uVar22 - uVar24) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  goto LAB_830d7d14;
                }
                uVar25 = *puVar26 & 0xffffff1f | 0x20;
              }
              *puVar26 = uVar25;
            }
LAB_830d7d14:
            if ((*puVar26 & 0x700) == 0) {
              if (((*puVar26 & 0xe0) != 0x20) && ((cVar31 >> 3 & 1U) != 0)) {
                if (param_2[0x15d] == 0) {
                  uVar25 = fn_830C6D68(param_2,(void *)param_2[0x54]);
                  *(uint *)(iVar23 * 4 + iVar17) = (uVar25 & 0x7fff0000) << 1 | uVar25 & 0xffff;
                }
                else {
                  iVar18 = fn_830C7288(param_2,(void *)param_2[0x54]);
                  *(int *)(iVar23 * 4 + iVar17) = iVar18;
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
              if (((*puVar26 & 0xe0) == 0x40) && (iVar19 != 0)) {
                if (param_2[0x15d] == 0) {
                  uVar25 = fn_830C6D68(param_2,(void *)param_2[0x54]);
                  *(uint *)((iVar23 + 1) * 4 + iVar17) =
                       (uVar25 & 0x7fff0000) << 1 | uVar25 & 0xffff;
                }
                else {
                  iVar19 = fn_830C7288(param_2,(void *)param_2[0x54]);
                  *(int *)((iVar23 + 1) * 4 + iVar17) = iVar19;
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                }
              }
            }
            else {
              piVar12 = (int *)param_2[0x55];
              puVar13 = (ulonglong *)*param_2;
              if (piVar12 == (int *)0x0) {
                uVar25 = 0;
                *(undefined4 *)((int)puVar13 + 0x14) = 3;
              }
              else {
                iVar19 = *piVar12;
                sVar10 = *(short *)((int)((*puVar13 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar19);
                uVar22 = (ulonglong)sVar10;
                if (sVar10 < 0) {
                  fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
                  do {
                    uVar21 = *puVar13;
                    fn_82C4E470(puVar13,1);
                    sVar10 = *(short *)((int)(((uVar22 - ((longlong)uVar21 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar19);
                    uVar22 = (ulonglong)sVar10;
                    uVar25 = (uint)sVar10;
                  } while (sVar10 < 0);
                }
                else {
                  iVar19 = *(int *)(puVar13 + 1);
                  iVar18 = (int)(uVar22 & 0xf);
                  *puVar13 = *puVar13 << (uVar22 & 0xf);
                  *(int *)(puVar13 + 1) = iVar19 - iVar18;
                  if (iVar19 < iVar18) {
                    do {
                      pbVar14 = *(byte **)((int)puVar13 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                        bVar2 = *pbVar14;
                        bVar3 = pbVar14[1];
                        bVar4 = pbVar14[2];
                        bVar5 = pbVar14[3];
                        bVar6 = pbVar14[4];
                        bVar7 = pbVar14[5];
                        iVar19 = *(int *)(puVar13 + 1);
                        *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar13 + 1) = iVar19 + 0x30;
                        *puVar13 = ((((((ulonglong)bVar2 * 0x100 + (ulonglong)bVar3) * 0x100 +
                                      (ulonglong)bVar4) * 0x100 + (ulonglong)bVar5) * 0x100 +
                                    (ulonglong)bVar6) * 0x100 + (ulonglong)bVar7 <<
                                   ((longlong)-iVar19 & 0x7fU)) + *puVar13;
                        goto LAB_830d7efc;
                      }
                      iVar19 = fn_82C4E3B0(puVar13);
                    } while (iVar19 == 1);
                    uVar25 = (int)sVar10 >> 4;
                  }
                  else {
LAB_830d7efc:
                    uVar25 = (int)sVar10 >> 4;
                  }
                }
              }
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              uVar28 = 3;
              puVar37 = (ushort *)(param_2 + 9);
              do {
                if ((1 << (uVar28 & 0x3f) & uVar25) != 0) {
                  if (param_2[0x15d] == 0) {
                    uVar30 = fn_830C6D68(param_2,(void *)param_2[0x54]);
                    *(uint *)(((uint)*puVar37 + iVar23) * 4 + iVar17) =
                         (uVar30 & 0x7fff0000) << 1 | uVar30 & 0xffff;
                  }
                  else {
                    uVar9 = *puVar37;
                    iVar19 = fn_830C7288(param_2,(void *)param_2[0x54]);
                    *(int *)(((uint)uVar9 + iVar23) * 4 + iVar17) = iVar19;
                    if (*(int *)(*param_2 + 0x14) != 0) {
                      return 1;
                    }
                  }
                }
                uVar28 = uVar28 - 1;
                puVar37 = puVar37 + 1;
              } while (-1 < (int)uVar28);
            }
            if (bVar1 == 0) {
              iVar17 = 0;
            }
            else {
              piVar12 = (int *)param_2[0x136];
              puVar13 = (ulonglong *)*param_2;
              if (piVar12 == (int *)0x0) {
                iVar17 = 0;
                *(undefined4 *)((int)puVar13 + 0x14) = 3;
              }
              else {
                iVar23 = *piVar12;
                sVar10 = *(short *)((int)((*puVar13 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar23);
                uVar22 = (ulonglong)sVar10;
                if (sVar10 < 0) {
                  fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
                  do {
                    uVar21 = *puVar13;
                    fn_82C4E470(puVar13,1);
                    sVar10 = *(short *)((int)(((uVar22 - ((longlong)uVar21 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar23);
                    uVar22 = (ulonglong)sVar10;
                    iVar17 = (int)sVar10;
                  } while (sVar10 < 0);
                }
                else {
                  iVar17 = *(int *)(puVar13 + 1);
                  iVar23 = (int)(uVar22 & 0xf);
                  *puVar13 = *puVar13 << (uVar22 & 0xf);
                  *(int *)(puVar13 + 1) = iVar17 - iVar23;
                  if (iVar17 < iVar23) {
                    do {
                      pbVar14 = *(byte **)((int)puVar13 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[3];
                        bVar5 = pbVar14[4];
                        bVar6 = pbVar14[5];
                        iVar17 = *(int *)(puVar13 + 1);
                        *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar13 + 1) = iVar17 + 0x30;
                        *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                    (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                        goto LAB_830d80d8;
                      }
                      iVar17 = fn_82C4E3B0(puVar13);
                    } while (iVar17 == 1);
                    iVar17 = (int)sVar10 >> 4;
                  }
                  else {
LAB_830d80d8:
                    iVar17 = (int)sVar10 >> 4;
                  }
                }
              }
              iVar17 = iVar17 + 1;
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
            }
            cVar31 = *(char *)(param_2[0x13c] + iVar17);
            *(char *)((int)puVar26 + 5) = cVar31;
            if ((*(char *)((int)param_2 + 0x1b) != '\0') && (cVar31 != '\0')) {
              if (*(byte *)((int)param_2 + 0x4dd) == 0) {
                puVar13 = (ulonglong *)*param_2;
                lVar32 = 0;
                uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                uVar21 = uVar22 + 0x10;
                if (*(char *)((int)param_2 + 0x4e2) == '\0') {
                  uVar24 = 3;
                  if ((uVar21 & 0xffffffff) < 3) {
                    do {
                      if ((uVar21 & 0xffffffff) == 0) break;
                      uVar24 = uVar24 - uVar21;
                      *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                      lVar32 = (ulonglong)
                               (uint)((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) <<
                                     ((uint)uVar24 & 0x3f)) + lVar32;
                      *puVar13 = *puVar13 << (uVar21 & 0x7f);
                      if ((longlong)(uVar22 - uVar21) < 0) {
                        fn_82C4E5E8(puVar13);
                      }
                      uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                      uVar21 = uVar22 + 0x10;
                    } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
                  }
                  *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
                  lVar32 = (*puVar13 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32;
                  *puVar13 = *puVar13 << (uVar24 & 0x7f);
                  if ((longlong)(uVar22 - uVar24) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  if ((int)lVar32 == 7) {
                    puVar13 = (ulonglong *)*param_2;
                    uVar24 = 5;
                    lVar32 = 0;
                    uVar21 = (ulonglong)*(uint *)(puVar13 + 1);
                    uVar22 = uVar21 + 0x10;
                    if ((uVar22 & 0xffffffff) < 5) {
                      do {
                        if ((uVar22 & 0xffffffff) == 0) break;
                        uVar24 = uVar24 - uVar22;
                        *(int *)(puVar13 + 1) = (int)(uVar21 - uVar22);
                        lVar32 = (ulonglong)
                                 (uint)((int)(*puVar13 >> (0x40 - uVar22 & 0x7f)) <<
                                       ((uint)uVar24 & 0x3f)) + lVar32;
                        *puVar13 = *puVar13 << (uVar22 & 0x7f);
                        if ((longlong)(uVar21 - uVar22) < 0) {
                          fn_82C4E5E8(puVar13);
                        }
                        uVar21 = (ulonglong)*(uint *)(puVar13 + 1);
                        uVar22 = uVar21 + 0x10;
                      } while ((uVar22 & 0xffffffff) < (uVar24 & 0xffffffff));
                    }
                    *(int *)(puVar13 + 1) = (int)(uVar21 - uVar24);
                    uVar22 = (*puVar13 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32;
                    *puVar13 = *puVar13 << (uVar24 & 0x7f);
                    if ((longlong)(uVar21 - uVar24) < 0) {
                      fn_82C4E5E8(puVar13);
                    }
                  }
                  else {
                    uVar22 = (ulonglong)*(byte *)(param_2 + 0x137) + lVar32;
                  }
                  *(char *)(puVar26 + 1) = (char)((uVar22 & 0xffffffff) << 1) + -1;
                }
                else {
                  uVar24 = 1;
                  if ((uVar21 & 0xffffffff) == 0) {
                    do {
                      if ((uVar21 & 0xffffffff) == 0) break;
                      uVar24 = uVar24 - uVar21;
                      *(int *)(puVar13 + 1) = (int)(uVar22 - uVar21);
                      lVar32 = (ulonglong)
                               (uint)((int)(*puVar13 >> (0x40 - uVar21 & 0x7f)) <<
                                     ((uint)uVar24 & 0x3f)) + lVar32;
                      *puVar13 = *puVar13 << (uVar21 & 0x7f);
                      if ((longlong)(uVar22 - uVar21) < 0) {
                        fn_82C4E5E8(puVar13);
                      }
                      uVar22 = (ulonglong)*(uint *)(puVar13 + 1);
                      uVar21 = uVar22 + 0x10;
                    } while ((uVar21 & 0xffffffff) < (uVar24 & 0xffffffff));
                  }
                  uVar21 = *puVar13;
                  *(int *)(puVar13 + 1) = (int)(uVar22 - uVar24);
                  *puVar13 = uVar21 << (uVar24 & 0x7f);
                  if ((longlong)(uVar22 - uVar24) < 0) {
                    fn_82C4E5E8(puVar13);
                  }
                  if (((uVar21 >> (0x40 - uVar24 & 0x7f) & 0xffffffff) + lVar32 & 0xffffffff) == 0)
                  {
                    *(char *)(puVar26 + 1) =
                         *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
                  }
                  else {
                    *(char *)(puVar26 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
                  }
                }
              }
              else if ((*puVar26 >> 0xc & (uint)*(byte *)((int)param_2 + 0x4dd) & 0xf) == 0) {
                *(char *)(puVar26 + 1) =
                     *(char *)(param_2 + 0x137) * '\x02' + *(char *)((int)param_2 + 0x4e1) + -1;
              }
              else {
                *(char *)(puVar26 + 1) = *(char *)((int)param_2 + 0x4de) * '\x02' + -1;
              }
              if (*(byte *)(puVar26 + 1) == 0) {
                return 1;
              }
              if (0x3e < *(byte *)(puVar26 + 1)) {
                return 1;
              }
            }
            if ((*(char *)((int)param_2 + 0x1d) != '\0') && (cVar31 != '\0')) {
              piVar12 = (int *)param_2[0x5a];
              puVar13 = (ulonglong *)*param_2;
              if (piVar12 == (int *)0x0) {
                uVar22 = 0;
                *(undefined4 *)((int)puVar13 + 0x14) = 3;
              }
              else {
                iVar17 = *piVar12;
                sVar10 = *(short *)((int)((*puVar13 >>
                                           (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f) &
                                          0xffffffff) << 1) + iVar17);
                uVar22 = (ulonglong)sVar10;
                if (sVar10 < 0) {
                  fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
                  do {
                    uVar21 = *puVar13;
                    fn_82C4E470(puVar13,1);
                    sVar10 = *(short *)((int)(((uVar22 - ((longlong)uVar21 >> 0x3f)) + 0x8000 &
                                              0xffffffff) << 1) + iVar17);
                    uVar22 = (ulonglong)sVar10;
                  } while (sVar10 < 0);
                }
                else {
                  iVar17 = *(int *)(puVar13 + 1);
                  iVar23 = (int)(uVar22 & 0xf);
                  *puVar13 = *puVar13 << (uVar22 & 0xf);
                  *(int *)(puVar13 + 1) = iVar17 - iVar23;
                  if (iVar17 < iVar23) {
                    do {
                      pbVar14 = *(byte **)((int)puVar13 + 0xc);
                      if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                        bVar1 = *pbVar14;
                        bVar2 = pbVar14[1];
                        bVar3 = pbVar14[2];
                        bVar4 = pbVar14[3];
                        bVar5 = pbVar14[4];
                        bVar6 = pbVar14[5];
                        iVar17 = *(int *)(puVar13 + 1);
                        *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                        *(int *)(puVar13 + 1) = iVar17 + 0x30;
                        *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                      (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                    (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                                   ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                        goto LAB_830d852c;
                      }
                      iVar17 = fn_82C4E3B0(puVar13);
                    } while (iVar17 == 1);
                    uVar22 = (ulonglong)((int)sVar10 >> 4);
                  }
                  else {
LAB_830d852c:
                    uVar22 = (ulonglong)((int)sVar10 >> 4);
                  }
                }
              }
              if (*(int *)(*param_2 + 0x14) != 0) {
                return 1;
              }
              uVar25 = *puVar26;
              iVar17 = (int)((uVar22 & 0xffffffff) << 2);
              uVar28 = (uint)((((~uVar22 & 0xffffffff) >> 0x1f) + (ulonglong)(7 < uVar22) & 1) <<
                             0x1c);
              *puVar26 = uVar28 | uVar25 & 0xefffffff;
              *puVar26 = (*(uint *)((int)&DAT_820fd978 + iVar17) & 7) << 0x18 |
                         uVar28 | uVar25 & 0xe8ffffff;
              *puVar26 = (*(uint *)((int)&lbl_820FD9D0 + iVar17) & 3) << 0x14 |
                         *puVar26 & 0xf7cfffff;
            }
            uVar25 = *puVar26;
            uVar24 = 0;
            cVar31 = *(char *)((int)param_2 + 0x1d);
            uVar22 = (ulonglong)*(byte *)((int)puVar26 + 5);
            uVar30 = (uint)*(byte *)((int)param_2 + 0x22);
            uVar28 = uVar25 >> 0x14 & 3;
            if (cVar31 != '\0') {
              uVar30 = uVar25 >> 0x18 & 7;
            }
            uVar27 = 0;
            do {
              if ((uVar22 & 1) == 0) {
                *(undefined1 *)((int)puVar26 + uVar27 + 8) = 0;
              }
              else {
                if (((*puVar26 & 0x10000000) != 0) && (cVar31 == '\0')) {
                  piVar12 = (int *)param_2[0x98];
                  puVar13 = (ulonglong *)*param_2;
                  if (piVar12 == (int *)0x0) {
                    iVar23 = 0;
                    *(undefined4 *)((int)puVar13 + 0x14) = 3;
                  }
                  else {
                    iVar17 = *piVar12;
                    sVar10 = *(short *)((int)((*puVar13 >>
                                               (0x40 - (ulonglong)*(byte *)(piVar12 + 2) & 0x7f) &
                                              0xffffffff) << 1) + iVar17);
                    uVar21 = (ulonglong)sVar10;
                    if (sVar10 < 0) {
                      fn_82C4E470(puVar13,(uint)*(byte *)(piVar12 + 2));
                      do {
                        uVar33 = *puVar13;
                        fn_82C4E470(puVar13,1);
                        sVar10 = *(short *)((int)(((uVar21 - ((longlong)uVar33 >> 0x3f)) + 0x8000 &
                                                  0xffffffff) << 1) + iVar17);
                        uVar21 = (ulonglong)sVar10;
                        iVar23 = (int)sVar10;
                      } while (sVar10 < 0);
                    }
                    else {
                      iVar17 = *(int *)(puVar13 + 1);
                      iVar23 = (int)(uVar21 & 0xf);
                      *puVar13 = *puVar13 << (uVar21 & 0xf);
                      *(int *)(puVar13 + 1) = iVar17 - iVar23;
                      if (iVar17 < iVar23) {
                        do {
                          pbVar14 = *(byte **)((int)puVar13 + 0xc);
                          if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                            bVar1 = *pbVar14;
                            bVar2 = pbVar14[1];
                            bVar3 = pbVar14[2];
                            bVar4 = pbVar14[3];
                            bVar5 = pbVar14[4];
                            bVar6 = pbVar14[5];
                            iVar17 = *(int *)(puVar13 + 1);
                            *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                            *(int *)(puVar13 + 1) = iVar17 + 0x30;
                            *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                          (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                        (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                                       ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                            goto LAB_830d8728;
                          }
                          iVar17 = fn_82C4E3B0(puVar13);
                        } while (iVar17 == 1);
                        iVar23 = (int)sVar10 >> 4;
                      }
                      else {
LAB_830d8728:
                        iVar23 = (int)sVar10 >> 4;
                      }
                    }
                  }
                  if (*(int *)(*param_2 + 0x14) != 0) {
                    return 1;
                  }
                  uVar30 = (uint)*(byte *)((int)param_2 + iVar23 + 0x2ac);
                  uVar28 = (uint)*(byte *)((int)param_2 + iVar23 + 0x2b4);
                }
                *(char *)((int)puVar26 + uVar27 + 8) = (char)uVar30;
                if (uVar30 == 0) {
                  iVar17 = param_3[5];
                  uVar20 = fn_830D8E88(param_2,param_2[0x65],*(undefined1 *)(param_2 + 0x28),iVar17)
                  ;
                  if (uVar20 == 0xffffffff) {
                    *(undefined1 *)param_3[6] = 0;
                    return -1;
                  }
                  uVar24 = uVar24 | 1;
                  cVar31 = '\0';
                  param_3[5] = (uVar20 & 0x7f) * 2 + iVar17;
                  *(char *)param_3[6] = (char)uVar20;
                  param_3[6] = param_3[6] + 1;
                }
                else {
                  if (uVar30 == 4) {
                    puVar13 = (ulonglong *)*param_2;
                    iVar17 = *(int *)param_2[0x99];
                    sVar10 = *(short *)((int)((*puVar13 >> 0x3a) << 1) + iVar17);
                    uVar21 = (ulonglong)sVar10;
                    if (sVar10 < 0) {
                      fn_82C4E470(puVar13,6);
                      do {
                        uVar33 = *puVar13;
                        fn_82C4E470(puVar13,1);
                        sVar10 = *(short *)((int)(((uVar21 - ((longlong)uVar33 >> 0x3f)) + 0x8000 &
                                                  0xffffffff) << 1) + iVar17);
                        uVar21 = (ulonglong)sVar10;
                        iVar23 = (int)sVar10;
                      } while (sVar10 < 0);
                    }
                    else {
                      iVar17 = *(int *)(puVar13 + 1);
                      iVar23 = (int)(uVar21 & 0xf);
                      *puVar13 = *puVar13 << (uVar21 & 0xf);
                      *(int *)(puVar13 + 1) = iVar17 - iVar23;
                      if (iVar17 < iVar23) {
                        do {
                          pbVar14 = *(byte **)((int)puVar13 + 0xc);
                          if (pbVar14 < (byte *)(*(int *)(puVar13 + 2) + -4)) {
                            bVar1 = *pbVar14;
                            bVar2 = pbVar14[1];
                            bVar3 = pbVar14[2];
                            bVar4 = pbVar14[3];
                            bVar5 = pbVar14[4];
                            bVar6 = pbVar14[5];
                            iVar17 = *(int *)(puVar13 + 1);
                            *(byte **)((int)puVar13 + 0xc) = pbVar14 + 6;
                            *(int *)(puVar13 + 1) = iVar17 + 0x30;
                            *puVar13 = ((((((ulonglong)bVar2 + (ulonglong)bVar1 * 0x100) * 0x100 +
                                          (ulonglong)bVar3) * 0x100 + (ulonglong)bVar4) * 0x100 +
                                        (ulonglong)bVar5) * 0x100 + (ulonglong)bVar6 <<
                                       ((longlong)-iVar17 & 0x7fU)) + *puVar13;
                            goto LAB_830d88cc;
                          }
                          iVar17 = fn_82C4E3B0(puVar13);
                        } while (iVar17 == 1);
                        iVar23 = (int)sVar10 >> 4;
                      }
                      else {
LAB_830d88cc:
                        iVar23 = (int)sVar10 >> 4;
                      }
                    }
                    uVar20 = iVar23 + 1;
                    if (*(int *)(*param_2 + 0x14) != 0) {
                      return 1;
                    }
                  }
                  else {
                    uVar20 = uVar28;
                    if ((cVar31 == '\0') && ((*puVar26 & 0x10000000) == 0)) {
                      plVar11 = (longlong *)*param_2;
                      lVar32 = *plVar11;
                      uVar20 = *(uint *)(plVar11 + 1);
                      *plVar11 = lVar32 << 1;
                      *(int *)(plVar11 + 1) = (int)((ulonglong)uVar20 - 1);
                      if ((longlong)((ulonglong)uVar20 - 1) < 0) {
                        fn_82C4E5E8();
                      }
                      if (lVar32 < 0) {
                        plVar11 = (longlong *)*param_2;
                        lVar32 = *plVar11;
                        uVar20 = *(uint *)(plVar11 + 1);
                        *plVar11 = lVar32 << 1;
                        *(int *)(plVar11 + 1) = (int)((ulonglong)uVar20 - 1);
                        if ((longlong)((ulonglong)uVar20 - 1) < 0) {
                          fn_82C4E5E8();
                        }
                        uVar20 = 1 - (int)(lVar32 >> 0x3f);
                      }
                      else {
                        uVar20 = 3;
                      }
                    }
                  }
                  bVar1 = *(byte *)((int)param_2 + uVar20 + 0x140);
                  uVar24 = (longlong)(int)(uVar30 << 4 | uVar20) | uVar24;
                  if (bVar1 == 0) {
                    return 1;
                  }
                  iVar17 = param_3[6];
                  uVar21 = (ulonglong)(uint)param_3[5];
                  iVar19 = 0;
                  iVar23 = param_2[0x65];
                  uVar8 = *(undefined1 *)((int)param_2 + uVar30 + 0xa0);
                  if (bVar1 != 0) {
                    do {
                      uVar33 = fn_830D8E88(param_2,iVar23,uVar8,uVar21);
                      if ((int)uVar33 == -1) {
                        *(undefined1 *)(iVar19 + iVar17) = 0;
                      }
                      else {
                        *(char *)(iVar19 + iVar17) = (char)uVar33;
                        uVar21 = (uVar33 & 0x7f) * 2 + uVar21;
                      }
                      iVar19 = iVar19 + 1;
                    } while (iVar19 < (int)(uint)bVar1);
                  }
                  if ((int)uVar21 == -1) {
                    return 1;
                  }
                  param_3[5] = (int)uVar21;
                  cVar31 = '\0';
                  param_3[6] = (uint)bVar1 + param_3[6];
                }
              }
              uVar27 = uVar27 + 1;
              uVar22 = uVar22 >> 1;
              uVar24 = uVar24 << 8;
            } while (uVar27 < 6);
            uVar21 = (ulonglong)uStack_b0;
            uVar22 = (ulonglong)uVar29;
            *(ulonglong *)(param_3[1] * 8 + param_2[0x148]) =
                 ((ulonglong)*(byte *)(puVar26 + 1) << 8 | (ulonglong)((uVar25 & 0x700) == 0) << 7 |
                 (ulonglong)*(byte *)((int)puVar26 + 5)) << 0x30 |
                 (uVar24 | 0x4000000000000000) >> 8;
          }
          iVar18 = 0;
          uVar21 = uVar21 + 1;
          puVar26 = puVar26 + 6;
          uStack_b0 = (uint)uVar21;
          *(short *)((int)param_3 + 0x12) = *(short *)((int)param_3 + 0x12) + 2;
          *param_3 = *param_3 + 2;
          param_3[1] = param_3[1] + 1;
        } while ((uVar21 & 0xffffffff) < uVar22);
      }
      uVar25 = iStack_ac + 1;
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + 2;
      *param_3 = (int)(uVar22 << 1) + *param_3;
      iStack_ac = iStack_ac + 1;
    } while (uVar25 < uVar15);
  }
  param_2[0x158] = param_3[8] - iVar35 >> 2;
  *(undefined4 *)param_3[8] = 0xffffffff;
  **(undefined8 **)((int)param_1 + 0x54) = *(undefined8 *)(param_2 + 0x1a);
  *(int *)(*(int *)((int)param_1 + 0x54) + 8) = param_2[0x1c];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0xc) = param_2[0x1d];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x10) = param_2[0x1e];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x14) = param_2[0x1f];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x18) = param_2[0x20];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x1c) = param_2[0x21];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x20) = param_2[0x22];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x24) = param_2[0x23];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x28) = param_2[0x24];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x2c) = param_2[0x25];
  *(int *)(*(int *)((int)param_1 + 0x54) + 0x30) = param_2[0x26];
  return iVar18;
}
