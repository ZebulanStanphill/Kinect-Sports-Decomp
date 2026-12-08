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

extern unsigned int DAT_82195f4c;
extern int LZCOUNT();
extern int fn_82630750();
extern int fn_826308A0();
extern void fn_826310E0();
extern void fn_82631290();
extern void fn_82631920();
extern void fn_82639030();
extern void fn_82639F78();
extern void fn_8263A120();
extern int fn_82640680();
extern int fn_82640A98();
extern int fn_82640F10();
extern void fn_827F9658();
extern void fn_8280AC48();
extern int fn_8280AE70();
extern void fn_8280CB70();
extern void fn_8280CC30();
extern void fn_8280CD18();
extern int fn_8280CED8();
extern void fn_82810360();
extern int fn_828116B8();
extern void fn_82838B88();
extern int fn_828461E8();
extern void fn_82851EA0();
extern void fn_82852D70();
extern void fn_82853700();
extern void fn_82853BC0();
extern void fn_82855BE8();
extern int fn_82858E98();
extern void fn_82860C68();
extern void fn_82860CB0();
extern unsigned int lbl_82195F48;

/* WARNING: Inlined function: __savegprlr_15 */

void fn_82853C40(uint *param_1,int *param_2,byte *param_3,undefined8 param_4,undefined8 param_5,
                ulonglong param_6,longlong param_7)

{
  unsigned int stack0x00000000 = 0;

  byte bVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  bool bVar5;
  ushort *puVar6;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar12;
  ulonglong uVar11;
  undefined4 uVar14;
  ulonglong uVar13;
  int iVar15;
  ulonglong *puVar16;
  int *piVar17;
  uint uVar18;
  ulonglong *puVar19;
  int iVar20;
  uint uVar22;
  longlong lVar21;
  void *pvVar23;
  ushort *apuStack_6d0 [4];
  ulonglong uStack_6c0;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  uint uStack_6a8;
  uint uStack_6a4;
  uint auStack_6a0 [2];
  undefined4 uStack_698;
  undefined4 uStack_68c;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined1 auStack_660 [64];
  undefined1 auStack_620 [64];
  undefined1 auStack_5e0 [8];
  undefined4 uStack_5d8;
  undefined1 auStack_5d0 [64];
  undefined1 auStack_590 [64];
  undefined1 auStack_550 [64];
  undefined1 auStack_510 [64];
  undefined1 auStack_4d0 [64];
  int aiStack_490 [128];
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  
  puVar3 = (ushort *)*param_2;
  auStack_6a0[0] = 0;
  uStack_698 = 0;
  if ((*(uint *)(*(int *)(puVar3 + 4) + 8) & 1) != 0) {
    auStack_6a0[0] = (uint)((*(uint *)(*(int *)(puVar3 + 4) + 8) & 2) == 0);
    uVar9 = param_1[0x1a4c];
    iVar7 = 0;
    uVar12 = param_1[0x20];
    uVar18 = param_1[0x1f];
    if (0 < (int)uVar12) {
      uVar22 = 0xc;
      do {
        fn_826310E0((void *)param_1[1],uVar22,
                    (void *)((uint)*(byte *)(iVar7 + uVar18) * 0x40 + param_1[uVar9 * 0x34 + 0x7c]),
                    3,(ulonglong)
                      (-0x8000000000000000 >>
                      ((ulonglong)(uVar22 + 2 >> 2) - (ulonglong)(uVar22 >> 2) & 0x7f)) >>
                      ((ulonglong)(uVar22 >> 2) & 0x7f));
        iVar7 = iVar7 + 1;
        uVar22 = uVar22 + 3;
      } while (iVar7 < (int)uVar12);
    }
  }
  if ((*(uint *)(*(int *)(puVar3 + 4) + 8) & 4) != 0) {
    fn_82838B88();
    puVar19 = (ulonglong *)param_1[1];
    *(undefined4 *)(puVar19 + 0x150) = uStack_290;
    *(undefined4 *)((int)puVar19 + 0xa84) = uStack_28c;
    *(undefined4 *)(puVar19 + 0x151) = uStack_288;
    *(undefined4 *)((int)puVar19 + 0xa8c) = uStack_284;
    *puVar19 = *puVar19 | 0x8000000000000;
    uStack_698 = 1;
  }
  fn_82631290((void *)param_1[1],0x7d,auStack_6a0,3);
  fn_828461E8(**(undefined4 **)(puVar3 + 4),0,param_1[1],(ulonglong)*param_1 + 0x40,0,0,
              (ulonglong)*param_1,(*(undefined4 **)(puVar3 + 4))[1]);
  puVar4 = *(ushort **)(puVar3 + 2);
  pvVar8 = (void *)param_7;
  apuStack_6d0[0] = puVar4;
  switch(*(undefined1 *)(puVar4 + 1)) {
  case 1:
    pvVar8 = *(void **)(puVar4 + 6);
    goto LAB_82853e30;
  default:
    fn_82858E98(param_1,puVar4,param_7,param_4,param_5,apuStack_6d0);
    break;
  case 10:
    iVar7 = 0;
    if (puVar4[6] != 0) {
      do {
        iVar20 = (uint)*(byte *)(iVar7 + *(int *)(puVar4 + 2)) * 0x10;
        fn_82639F78((void *)param_1[1],iVar7,*(void **)(iVar20 + *(int *)(puVar4 + 4) + 4),0,
                    *(uint *)(iVar20 + *(int *)(puVar4 + 4)),
                    0x8000000000000000 >>
                    ((ulonglong)((uint)((0x5f - iVar7) * 0x5556) >> 0x10) + 0x20 & 0x7f));
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)puVar4[6]);
    }
    break;
  case 0xb:
    puVar10 = (uint *)0x0;
    fn_82838B88();
    iVar7 = 0;
    if (puVar4[0xc] != 0) {
      do {
        uVar2 = puVar4[0xd];
        bVar5 = false;
        if (uVar2 < puVar4[0xe]) {
          iVar20 = 0;
          if (uVar2 != 0) {
            piVar17 = aiStack_490;
            do {
              if (*(char *)(iVar20 + *(int *)(puVar4 + 8)) ==
                  *(char *)(*(int *)(puVar4 + 6) + iVar7)) {
                bVar5 = true;
                puVar10 = (uint *)((uint)*(byte *)(*(int *)(puVar4 + 2) + *piVar17) * 0x10 +
                                  *(int *)(puVar4 + 4));
              }
              iVar20 = iVar20 + 1;
              piVar17 = piVar17 + 1;
            } while (iVar20 < (int)(uint)uVar2);
          }
        }
        if (!bVar5) {
          puVar10 = (uint *)((uint)*(byte *)(*(int *)(puVar4 + 6) + iVar7) * 0x10 +
                            *(int *)(puVar4 + 4));
        }
        fn_82639F78((void *)param_1[1],iVar7,(void *)puVar10[1],0,*puVar10,
                    0x8000000000000000 >>
                    ((ulonglong)((uint)((0x5f - iVar7) * 0x5556) >> 0x10) + 0x20 & 0x7f));
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)puVar4[0xc]);
    }
    break;
  case 0x12:
    fn_82855BE8(param_1,(uint)puVar4[4],*(void **)(puVar4 + 2));
    param_1[0x1d] = *(uint *)(puVar4 + 2);
    param_1[0x1e] = (uint)puVar4[4];
    break;
  case 0x13:
    uVar9 = param_1[0x1a4c];
    if ((*(char *)(puVar4 + 5) == '\0') || (param_1[0x41] == 0)) {
      iVar7 = 0;
      if (puVar4[4] != 0) {
        iVar20 = 0;
        do {
          uVar12 = param_1[0x26] + iVar20;
          fn_826310E0((void *)param_1[1],uVar12,
                      (void *)((uint)*(byte *)(*(uint *)(puVar4 + 2) + iVar7) * 0x40 +
                              param_1[uVar9 * 0x34 + 0x7c]),3,
                      (ulonglong)
                      (-0x8000000000000000 >>
                      ((ulonglong)(uVar12 + 2 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                      ((ulonglong)(uVar12 >> 2) & 0x7f));
          iVar7 = iVar7 + 1;
          iVar20 = iVar20 + 3;
        } while (iVar7 < (int)(uint)puVar4[4]);
      }
      param_1[0x41] = 1;
      param_1[0x1f] = *(uint *)(puVar4 + 2);
      param_1[0x20] = (uint)puVar4[4];
    }
    break;
  case 0x14:
    bVar1 = *(byte *)(puVar4 + 4);
    if (bVar1 == 0) {
      iVar7 = 0x84;
LAB_828545a4:
      *(int *)((int)param_1 + iVar7) = (int)*(float *)(puVar4 + 2);
      break;
    }
    if (bVar1 == 1) {
      iVar7 = 0x88;
      goto LAB_828545a4;
    }
    if (bVar1 < 3) {
      iVar7 = 0x98;
      goto LAB_828545a4;
    }
    if (bVar1 == 3) {
      iVar7 = 0x9c;
      goto LAB_828545a4;
    }
    if (4 < bVar1) {
      if (bVar1 != 5) break;
      iVar7 = 0xa0;
      goto LAB_828545a4;
    }
    uVar12 = (uint)*(byte *)((int)puVar4 + 9);
    uVar9 = (uint)*(float *)(puVar4 + 2);
    uStack_6c0 = (ulonglong)(int)uVar9;
    puVar10 = param_1 + 0x29;
    uVar18 = (uVar9 + uVar12) - 1;
    goto LAB_82854cfc;
  case 0x15:
    if ((*(uint *)(puVar4 + 4) & param_6) == (param_6 & 0xffffffff)) break;
  case 0x19:
switchD_82853e10_caseD_19:
    break;
  case 0x16:
    break;
  case 0x17:
    uVar9 = param_1[0x43];
    goto LAB_828545b8;
  case 0x18:
    uVar9 = param_1[0x42];
LAB_828545b8:
    fn_828116B8(uVar9,*(undefined4 *)(puVar4 + 2));
    break;
  case 0x1a:
    break;
  case 0x1b:
    uVar9 = param_1[0x43];
    goto LAB_828545d4;
  case 0x1c:
    uVar9 = param_1[0x42];
LAB_828545d4:
    fn_828116B8(uVar9,*(undefined4 *)(puVar4 + 2));
    break;
  case 0x1d:
    break;
  case 0x20:
    if (*(code **)(puVar4 + 2) != (code *)0x0) {
      (**(code **)(puVar4 + 2))(*param_1,puVar4 + 6,param_7,param_5,param_3);
    }
    break;
  case 0x21:
    uVar9 = *param_1;
    uVar12 = param_1[0x1a4c];
    puVar6 = (ushort *)(*(int *)(puVar4 + 2) + (int)pvVar8);
    if ((puVar6[0x20] & 0x100) == 0) {
      puVar6 = puVar4 + 8;
    }
    fn_8280AC48(puVar6,auStack_660);
    if (*(char *)(puVar4 + 6) == '\0') {
      fn_8280CED8(auStack_660,auStack_510);
      fn_8280CB70(param_1 + uVar12 * 0x34 + 0x5c,auStack_510,auStack_4d0);
      fn_8280CB70(param_1 + uVar12 * 0x34 + 0x6c,auStack_4d0,param_1 + uVar12 * 0x34 + 0x6c);
      fn_8280AC48(auStack_660,param_1 + uVar12 * 0x34 + 0x5c);
    }
    else {
      iVar7 = uVar12 * 0x34 + 0x5c;
      if (*(char *)(puVar4 + 6) == '\x02') {
        iVar7 = uVar12 * 0x34 + 0x6c;
      }
      fn_8280CB70(param_1 + iVar7,auStack_660,param_1 + iVar7);
    }
    puVar10 = param_1 + uVar12 * 0x34 + 0x6c;
    if (*(int *)(puVar4 + 4) == 0) {
      fn_8280CB70(puVar10,param_1 + uVar12 * 0x34 + 0x5c,auStack_660);
      fn_8280CB70((void *)(uVar9 + 0x40),auStack_660,param_1 + uVar12 * 0x34 + 0x4c);
    }
    else {
      fn_8280CB70((void *)(uVar9 + 0x40),puVar10,param_1 + uVar12 * 0x34 + 0x4c);
      fn_82855BE8(param_1,param_1[0x1e],(void *)param_1[0x1d]);
      iVar7 = 0;
      uVar9 = param_1[0x20];
      uVar18 = param_1[0x1f];
      if (0 < (int)uVar9) {
        iVar20 = 0;
        do {
          uVar22 = param_1[0x26] + iVar20;
          fn_826310E0((void *)param_1[1],uVar22,
                      (void *)((uint)*(byte *)(iVar7 + uVar18) * 0x40 +
                              param_1[uVar12 * 0x34 + 0x7c]),3,
                      (ulonglong)
                      (-0x8000000000000000 >>
                      ((ulonglong)(uVar22 + 2 >> 2) - (ulonglong)(uVar22 >> 2) & 0x7f)) >>
                      ((ulonglong)(uVar22 >> 2) & 0x7f));
          iVar7 = iVar7 + 1;
          iVar20 = iVar20 + 3;
        } while (iVar7 < (int)uVar9);
      }
    }
    uVar9 = param_1[0x1a4c];
    pvVar8 = (void *)(*param_1 + 0x40);
    pvVar23 = (void *)(*param_1 + 0x80);
    if (param_1[0x23] != 0xffff) {
      fn_8280CD18(puVar10,auStack_550);
      uVar12 = param_1[0x23];
      fn_826310E0((void *)param_1[1],uVar12,auStack_550,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 2 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x21] != 0xffff) {
      fn_8280CD18(pvVar23,auStack_550);
      uVar12 = param_1[0x21];
      fn_826310E0((void *)param_1[1],uVar12,auStack_550,4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 3 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x22] != 0xffff) {
      fn_8280CC30(pvVar8,puVar10,auStack_550);
      uVar12 = param_1[0x22];
      fn_826310E0((void *)param_1[1],uVar12,auStack_550,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 2 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x48] != 0xffff) {
      fn_8280CC30(pvVar23,param_1 + uVar9 * 0x34 + 0x4c,(void *)(*param_1 + 0xc0));
      uVar9 = param_1[0x48];
      fn_826310E0((void *)param_1[1],uVar9,(void *)(*param_1 + 0xc0),4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 3 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x24] == 0xffff) break;
    fn_8280CD18(pvVar8,auStack_550);
    iVar7 = -0x550;
    goto LAB_828548e0;
  case 0x23:
    fn_82851EA0(param_1);
    break;
  case 0x24:
    param_1[0x1a4c] = param_1[0x1a4c] - 1;
    break;
  case 0x25:
    uVar9 = param_1[0x1a4c] - 1;
    param_1[0x1a4c] = uVar9;
    if (*(int *)(puVar4 + 2) != 0) {
      fn_82855BE8(param_1,param_1[0x1e],(void *)param_1[0x1d]);
      iVar7 = 0;
      uVar12 = param_1[0x20];
      uVar18 = param_1[0x1f];
      if (0 < (int)uVar12) {
        iVar20 = 0;
        do {
          uVar22 = iVar20 + param_1[0x26];
          fn_826310E0((void *)param_1[1],uVar22,
                      (void *)((uint)*(byte *)(iVar7 + uVar18) * 0x40 + param_1[uVar9 * 0x34 + 0x7c]
                              ),3,
                      (ulonglong)
                      (-0x8000000000000000 >>
                      ((ulonglong)(uVar22 + 2 >> 2) - (ulonglong)(uVar22 >> 2) & 0x7f)) >>
                      ((ulonglong)(uVar22 >> 2) & 0x7f));
          iVar7 = iVar7 + 1;
          iVar20 = iVar20 + 3;
        } while (iVar7 < (int)uVar12);
      }
      param_1[0x41] = 1;
    }
    uVar12 = param_1[0x1a4c];
    pvVar8 = (void *)(*param_1 + 0x40);
    pvVar23 = (void *)(*param_1 + 0x80);
    if (param_1[0x23] != 0xffff) {
      fn_8280CD18(param_1 + uVar9 * 0x34 + 0x6c,auStack_5d0);
      uVar18 = param_1[0x23];
      fn_826310E0((void *)param_1[1],uVar18,auStack_5d0,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar18 + 2 >> 2) - (ulonglong)(uVar18 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar18 >> 2) & 0x7f));
    }
    if (param_1[0x21] != 0xffff) {
      fn_8280CD18(pvVar23,auStack_5d0);
      uVar18 = param_1[0x21];
      fn_826310E0((void *)param_1[1],uVar18,auStack_5d0,4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar18 + 3 >> 2) - (ulonglong)(uVar18 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar18 >> 2) & 0x7f));
    }
    if (param_1[0x22] != 0xffff) {
      fn_8280CC30(pvVar8,param_1 + uVar9 * 0x34 + 0x6c,auStack_5d0);
      uVar9 = param_1[0x22];
      fn_826310E0((void *)param_1[1],uVar9,auStack_5d0,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 2 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x48] != 0xffff) {
      fn_8280CC30(pvVar23,param_1 + uVar12 * 0x34 + 0x4c,(void *)(*param_1 + 0xc0));
      uVar9 = param_1[0x48];
      fn_826310E0((void *)param_1[1],uVar9,(void *)(*param_1 + 0xc0),4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 3 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x24] == 0xffff) break;
    fn_8280CD18(pvVar8,auStack_5d0);
    iVar7 = -0x5d0;
    goto LAB_82854cf0;
  case 0x26:
    pvVar8 = (void *)(*param_1 + 0x40);
    pvVar23 = (void *)(*param_1 + 0x80);
    uVar9 = param_1[0x1a4c] - 1;
    param_1[0x1a4c] = uVar9;
    if (param_1[0x23] != 0xffff) {
      fn_8280CD18(param_1 + uVar9 * 0x34 + 0x6c,auStack_620);
      uVar12 = param_1[0x23];
      fn_826310E0((void *)param_1[1],uVar12,auStack_620,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 2 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x21] != 0xffff) {
      fn_8280CD18(pvVar23,auStack_620);
      uVar12 = param_1[0x21];
      fn_826310E0((void *)param_1[1],uVar12,auStack_620,4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 3 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x22] != 0xffff) {
      fn_8280CC30(pvVar8,param_1 + uVar9 * 0x34 + 0x6c,auStack_620);
      uVar12 = param_1[0x22];
      fn_826310E0((void *)param_1[1],uVar12,auStack_620,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar12 + 2 >> 2) - (ulonglong)(uVar12 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar12 >> 2) & 0x7f));
    }
    if (param_1[0x48] != 0xffff) {
      fn_8280CC30(pvVar23,param_1 + uVar9 * 0x34 + 0x4c,(void *)(*param_1 + 0xc0));
      uVar9 = param_1[0x48];
      fn_826310E0((void *)param_1[1],uVar9,(void *)(*param_1 + 0xc0),4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 3 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x24] == 0xffff) break;
    fn_8280CD18(pvVar8,auStack_620);
    iVar7 = -0x620;
LAB_82854cf0:
    puVar10 = (uint *)(&stack0x00000000 + iVar7);
    uVar9 = param_1[0x24];
    uVar12 = 3;
    uVar18 = uVar9 + 2;
LAB_82854cfc:
    fn_826310E0((void *)param_1[1],uVar9,puVar10,uVar12,
                (ulonglong)
                (-0x8000000000000000 >> ((ulonglong)(uVar18 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f))
                >> ((ulonglong)(uVar9 >> 2) & 0x7f));
    break;
  case 0x27:
    if ((*param_3 & 1) != 0) break;
    goto switchD_82853e10_caseD_19;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2b:
    fn_82639030((void *)param_1[1],(uint)LZCOUNT(param_1[0x47]) >> 5);
    fn_8263A120((void *)param_1[1],*(void **)(puVar4 + 6));
    iVar7 = *(int *)(puVar4 + 2);
    if ((1 << (param_1[0x3f] & 0x3f) & *(uint *)(puVar4 + 8)) != 0) {
      uVar12 = param_1[1];
      if (iVar7 != 4) {
        iVar20 = *(int *)(puVar4 + 4);
        goto LAB_82854f30;
      }
      uVar9 = *(uint *)(puVar4 + 4);
      goto LAB_82854f18;
    }
    uVar14 = *(undefined4 *)(puVar4 + 4);
    goto LAB_82853e44;
  case 0x2e:
    iVar7 = 0;
    if (puVar4[6] != 0) {
      do {
        puVar10 = (uint *)((uint)*(byte *)(*(int *)(puVar4 + 2) + iVar7) * 0x10 +
                          *(int *)(puVar4 + 4));
        pvVar8 = (void *)puVar10[1];
        if (pvVar8 != (void *)0x0) {
          fn_82639F78((void *)param_1[1],iVar7,pvVar8,0,*puVar10,
                      0x8000000000000000 >>
                      ((ulonglong)((uint)((0x5f - iVar7) * 0x5556) >> 0x10) + 0x20 & 0x7f));
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)puVar4[6]);
    }
    pvVar8 = *(void **)(puVar4 + 10);
    goto LAB_82853f90;
  case 0x2f:
    puVar10 = (uint *)0x0;
    fn_82838B88();
    iVar7 = 0;
    if (puVar4[0xc] != 0) {
      do {
        uVar2 = puVar4[0xd];
        bVar5 = false;
        if (uVar2 < puVar4[0xe]) {
          iVar20 = 0;
          if (uVar2 != 0) {
            piVar17 = aiStack_490;
            do {
              if (*(char *)(iVar20 + *(int *)(puVar4 + 8)) ==
                  *(char *)(*(int *)(puVar4 + 6) + iVar7)) {
                bVar5 = true;
                puVar10 = (uint *)((uint)*(byte *)(*(int *)(puVar4 + 2) + *piVar17) * 0x10 +
                                  *(int *)(puVar4 + 4));
              }
              iVar20 = iVar20 + 1;
              piVar17 = piVar17 + 1;
            } while (iVar20 < (int)(uint)uVar2);
          }
        }
        if (!bVar5) {
          puVar10 = (uint *)((uint)*(byte *)(*(int *)(puVar4 + 6) + iVar7) * 0x10 +
                            *(int *)(puVar4 + 4));
        }
        fn_82639F78((void *)param_1[1],iVar7,(void *)puVar10[1],0,*puVar10,
                    0x8000000000000000 >>
                    ((ulonglong)((uint)((0x5f - iVar7) * 0x5556) >> 0x10) + 0x20 & 0x7f));
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)puVar4[0xc]);
    }
    pvVar8 = *(void **)(puVar4 + 0x12);
LAB_82853f90:
    fn_82631920((void *)param_1[1],pvVar8);
    break;
  case 0x30:
    uVar9 = param_1[0x43];
    goto LAB_82853e18;
  case 0x31:
    uVar9 = param_1[0x42];
LAB_82853e18:
    iVar7 = fn_828116B8(uVar9,*(undefined4 *)(puVar4 + 8));
    if (iVar7 != 0) {
      pvVar8 = *(void **)(puVar4 + 6);
LAB_82853e30:
      fn_8263A120((void *)param_1[1],pvVar8);
      uVar14 = *(undefined4 *)(puVar4 + 4);
      iVar7 = *(int *)(puVar4 + 2);
LAB_82853e44:
      fn_82640A98(param_1[1],iVar7,0,0,uVar14);
    }
    break;
  case 0x32:
    iVar7 = *(int *)(*(int *)((int)pvVar8 + 0x4c) + *(int *)(puVar4 + 2) * 0x10);
    if (iVar7 != 0) {
      uVar9 = *param_1;
      uVar12 = -(uint)(param_1[0x3f] < *(uint *)(iVar7 + 0x20)) & param_1[0x3f];
      iVar20 = uVar12 * 0xc + *(int *)(iVar7 + 0x24);
      fn_828461E8(iVar7,*(undefined4 *)
                         (*(int *)(param_1[0x1a4f] + 0x4c) + *(int *)(puVar4 + 2) * 0x10 + 4),
                  param_1[1],uVar9 + 0x40,uVar12,*(undefined4 *)(uVar9 + 0x100),uVar9,0);
      uVar9 = *(uint *)(*(int *)(iVar20 + 4) + 0x10);
      if (-1 < (int)uVar9) {
        puVar19 = (ulonglong *)param_1[1];
        *(uint *)(puVar19 + (uVar9 + 0x78) * 2) = param_1[0x29];
        *(uint *)((int)puVar19 + uVar9 * 0x10 + 0x784) = param_1[0x2a];
        *(uint *)(puVar19 + uVar9 * 2 + 0xf1) = param_1[0x2b];
        *(uint *)((int)puVar19 + uVar9 * 0x10 + 0x78c) = param_1[0x2c];
        *puVar19 = 0x8000000000000000U >> ((ulonglong)(uVar9 >> 2) & 0x7f) | *puVar19;
      }
      uVar9 = *(uint *)(*(int *)(iVar20 + 4) + 0xc);
      if (-1 < (int)uVar9) {
        param_1[0x26] = uVar9;
      }
      uVar9 = *(uint *)(*(int *)(iVar20 + 4) + 0x14);
      if (-1 < (int)uVar9) {
        fn_826310E0((void *)param_1[1],uVar9,(void *)(*param_1 + 0xc0),4,
                    (ulonglong)
                    (-0x8000000000000000 >>
                    ((ulonglong)(uVar9 + 3 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                    ((ulonglong)(uVar9 >> 2) & 0x7f));
        param_1[0x48] = *(uint *)(*(int *)(iVar20 + 4) + 0x14);
      }
      uVar9 = *(uint *)(*(int *)(iVar20 + 4) + 0x18);
      if (-1 < (int)uVar9) {
        param_1[0x28] = uVar9;
      }
      uVar9 = *(uint *)(*(int *)(iVar20 + 4) + 0x1c);
      if (-1 < (int)uVar9) {
        param_1[0x27] = uVar9;
      }
    }
    break;
  case 0x34:
    uVar9 = param_1[0x1a4c];
    uVar12 = *param_1;
    fn_827F9658((void *)(*(int *)(puVar4 + 2) * 0x34 + param_1[0x1b]),
                (void *)(*(int *)(puVar4 + 2) * 0x40 + param_1[0x1a]),param_1 + uVar9 * 0x34 + 0x5c)
    ;
    fn_8280CB70((void *)(uVar12 + 0x40),param_1 + uVar9 * 0x34 + 0x5c,param_1 + uVar9 * 0x34 + 0x4c)
    ;
    pvVar8 = (void *)(*param_1 + 0x40);
    pvVar23 = (void *)(*param_1 + 0x80);
    uVar12 = param_1[0x1a4c];
    if (param_1[0x23] != 0xffff) {
      fn_8280CD18(param_1 + uVar9 * 0x34 + 0x6c,auStack_590);
      uVar18 = param_1[0x23];
      fn_826310E0((void *)param_1[1],uVar18,auStack_590,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar18 + 2 >> 2) - (ulonglong)(uVar18 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar18 >> 2) & 0x7f));
    }
    if (param_1[0x21] != 0xffff) {
      fn_8280CD18(pvVar23,auStack_590);
      uVar18 = param_1[0x21];
      fn_826310E0((void *)param_1[1],uVar18,auStack_590,4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar18 + 3 >> 2) - (ulonglong)(uVar18 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar18 >> 2) & 0x7f));
    }
    if (param_1[0x22] != 0xffff) {
      fn_8280CC30(pvVar8,param_1 + uVar9 * 0x34 + 0x6c,auStack_590);
      uVar9 = param_1[0x22];
      fn_826310E0((void *)param_1[1],uVar9,auStack_590,3,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 2 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x48] != 0xffff) {
      fn_8280CC30(pvVar23,param_1 + uVar12 * 0x34 + 0x4c,(void *)(*param_1 + 0xc0));
      uVar9 = param_1[0x48];
      fn_826310E0((void *)param_1[1],uVar9,(void *)(*param_1 + 0xc0),4,
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)(uVar9 + 3 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar9 >> 2) & 0x7f));
    }
    if (param_1[0x24] == 0xffff) break;
    fn_8280CD18(pvVar8,auStack_590);
    iVar7 = -0x590;
LAB_828548e0:
    uVar9 = param_1[0x24];
    fn_826310E0((void *)param_1[1],uVar9,&stack0x00000000 + iVar7,3,
                (ulonglong)
                (-0x8000000000000000 >>
                ((ulonglong)(uVar9 + 2 >> 2) - (ulonglong)(uVar9 >> 2) & 0x7f)) >>
                ((ulonglong)(uVar9 >> 2) & 0x7f));
    break;
  case 0x36:
    lVar21 = 0;
    if (puVar4[4] != 0) {
      iVar7 = 0;
      do {
        iVar20 = *(int *)(*(int *)(*(int *)(puVar4 + 2) + iVar7) * 4 + *(int *)((int)pvVar8 + 0x34))
        ;
        if (iVar20 != 0) {
          fn_82639F78((void *)param_1[1],(int)lVar21,*(void **)(iVar20 + 0x20),0,
                      *(uint *)(iVar20 + 0x2c),
                      0x8000000000000000 >>
                      ((((0x5f - lVar21) * 0x5556 & 0xffffffffU) >> 0x10) + 0x20 & 0x7f));
        }
        lVar21 = lVar21 + 1;
        iVar7 = iVar7 + 4;
      } while ((int)lVar21 < (int)(uint)puVar4[4]);
    }
    break;
  case 0x37:
    iVar7 = 0;
    fn_82838B88();
    iVar20 = 0;
    if (puVar4[0xc] != 0) {
      do {
        uVar2 = puVar4[0xd];
        bVar5 = false;
        if (uVar2 < puVar4[0xe]) {
          iVar15 = 0;
          if (uVar2 != 0) {
            piVar17 = aiStack_490;
            do {
              if (*(char *)(iVar15 + *(int *)(puVar4 + 8)) ==
                  *(char *)(*(int *)(puVar4 + 6) + iVar20)) {
                bVar5 = true;
                iVar7 = *(int *)(*(int *)((uint)*(byte *)(*(int *)(puVar4 + 2) + *piVar17) * 4 +
                                         *(int *)(puVar4 + 4)) * 4 + *(int *)((int)pvVar8 + 0x34));
              }
              iVar15 = iVar15 + 1;
              piVar17 = piVar17 + 1;
            } while (iVar15 < (int)(uint)uVar2);
          }
        }
        if (!bVar5) {
          iVar7 = *(int *)(*(int *)((uint)*(byte *)(*(int *)(puVar4 + 6) + iVar20) * 4 +
                                   *(int *)(puVar4 + 4)) * 4 + *(int *)((int)pvVar8 + 0x34));
        }
        if (iVar7 != 0) {
          fn_82639F78((void *)param_1[1],iVar20,*(void **)(iVar7 + 0x20),0,*(uint *)(iVar7 + 0x2c),
                      0x8000000000000000 >>
                      ((ulonglong)((uint)((0x5f - iVar20) * 0x5556) >> 0x10) + 0x20 & 0x7f));
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < (int)(uint)puVar4[0xc]);
    }
    break;
  case 0x38:
    iVar7 = *(int *)(*(int *)(puVar4 + 6) * 4 + *(int *)((int)pvVar8 + 0x38));
    if (iVar7 != 0) {
      fn_8263A120((void *)param_1[1],*(void **)(iVar7 + 0x20));
      fn_82640A98(param_1[1],*(undefined4 *)(iVar7 + 0x30),0,0,*(undefined4 *)(iVar7 + 0x28));
    }
    break;
  case 0x39:
    uVar9 = param_1[0x43];
    goto LAB_82853e7c;
  case 0x3a:
    uVar9 = param_1[0x42];
LAB_82853e7c:
    iVar7 = fn_828116B8(uVar9,*(undefined4 *)(puVar4 + 8));
    if ((iVar7 == 0) ||
       (iVar7 = *(int *)(*(int *)(puVar4 + 6) * 4 + *(int *)((int)pvVar8 + 0x38)), iVar7 == 0))
    break;
    fn_8263A120((void *)param_1[1],*(void **)(iVar7 + 0x20));
    uVar14 = *(undefined4 *)(iVar7 + 0x28);
    iVar7 = *(int *)(iVar7 + 0x30);
    goto LAB_82853e44;
  case 0x3b:
    apuStack_6d0[0] = (ushort *)((uint)*puVar4 + (int)puVar4);
    if ((param_6 & 0x8000) != 0) {
      if (*(int *)((int)pvVar8 + 0x3c) != 0) {
        pvVar8 = (void *)(*(int *)(puVar4 + 2) * 0x14 + *(int *)((int)pvVar8 + 0x3c));
        fn_82860C68(pvVar8);
        fn_82810360(puVar4 + 4,&uStack_6c0);
        uStack_6b4 = 0;
        fn_8280AE70((ulonglong)*param_1 + 0x40,&uStack_6c0,auStack_5e0);
        *(undefined4 *)((int)pvVar8 + 0x10) = uStack_5d8;
      }
    }
    break;
  case 0x3c:
    apuStack_6d0[0] = (ushort *)((uint)*puVar4 + (int)puVar4);
    if (((param_6 & 0x8000) != 0) && (*(int *)((int)pvVar8 + 0x3c) != 0)) {
      fn_82860CB0((void *)(*(int *)(puVar4 + 2) * 0x14 + *(int *)((int)pvVar8 + 0x3c)));
    }
    break;
  case 0x3d:
    uVar9 = param_1[0x43];
    goto LAB_82854f68;
  case 0x3e:
    uVar9 = param_1[0x42];
LAB_82854f68:
    iVar7 = fn_828116B8(uVar9,*(undefined4 *)(puVar4 + 10));
    if (iVar7 == 0) break;
    fn_82639030((void *)param_1[1],(uint)LZCOUNT(param_1[0x47]) >> 5);
    fn_8263A120((void *)param_1[1],*(void **)(puVar4 + 6));
    iVar7 = *(int *)(puVar4 + 2);
    if ((1 << (param_1[0x3f] & 0x3f) & *(uint *)(puVar4 + 8)) != 0) {
      uVar12 = param_1[1];
      if (iVar7 == 4) {
        uVar9 = *(uint *)(puVar4 + 4);
LAB_82854f18:
        uVar14 = 0;
        iVar7 = 4;
        uVar13 = ((ulonglong)uVar9 / 3) * 3;
      }
      else {
        iVar20 = *(int *)(puVar4 + 4);
LAB_82854f30:
        uVar14 = 0;
        uVar13 = (longlong)*(int *)(&lbl_82195F48 + iVar7 * 8) * (longlong)(iVar20 + -2) +
                 (ulonglong)*(uint *)(&DAT_82195f4c + iVar7 * 8);
      }
LAB_82854f54:
      fn_82640F10(uVar12,iVar7,0,uVar14,uVar13);
      break;
    }
    uVar14 = *(undefined4 *)(puVar4 + 4);
    goto LAB_82853e44;
  case 0x3f:
    pvVar23 = (void *)param_1[1];
    uVar9 = 1 << (param_1[0x3f] & 0x3f);
    if ((*(uint *)(puVar4 + 8) & uVar9) == 0) {
      if ((*(uint *)(puVar4 + 10) & uVar9) != 0) {
        uVar9 = *(uint *)(puVar4 + 4);
        uVar12 = *(uint *)(puVar4 + 6);
        goto LAB_8285530c;
      }
      uVar11 = (ulonglong)*(uint *)(puVar4 + 4);
      uVar13 = (ulonglong)*(uint *)(puVar4 + 6);
      uVar14 = *(undefined4 *)(puVar4 + 2);
      goto LAB_8285532c;
    }
    iVar7 = *(int *)(puVar4 + 0xc) * 0x3c + *(int *)(*(int *)((int)pvVar8 + 0x48) + 0x40);
    fn_8263A120(pvVar23,*(void **)(*(int *)(iVar7 + 0x38) * 8 + *(int *)(iVar7 + 0x30)));
    fn_82639030((void *)param_1[1],2);
    uStack_6c0 = (ulonglong)*(uint *)(puVar4 + 6);
    uVar9 = param_1[0x28];
    puVar19 = (ulonglong *)param_1[1];
    *(undefined4 *)((int)puVar19 + uVar9 * 0x10 + 0x78c) = uStack_684;
    *(undefined4 *)(puVar19 + uVar9 * 2 + 0xf1) = uStack_688;
    *(undefined4 *)((int)puVar19 + uVar9 * 0x10 + 0x784) = uStack_68c;
    *(float *)(puVar19 + (uVar9 + 0x78) * 2) = (float)uStack_6c0 * 0.33333334;
    *puVar19 = 0x8000000000000000U >> ((ulonglong)(uVar9 >> 2) & 0x7f) | *puVar19;
    if (*(int *)(puVar4 + 2) != 4) break;
    uVar9 = *(uint *)(puVar4 + 4);
    uVar14 = *(undefined4 *)(puVar4 + 0xe);
LAB_828552e0:
    uVar12 = param_1[1];
    uVar13 = (ulonglong)uVar9 / 3;
    iVar7 = 0x11;
    goto LAB_82854f54;
  case 0x40:
    iVar7 = fn_828116B8(param_1[0x43],*(undefined4 *)(puVar4 + 0x10));
    if (iVar7 == 0) break;
    uVar9 = 1 << (param_1[0x3f] & 0x3f);
    pvVar23 = (void *)param_1[1];
    if ((*(uint *)(puVar4 + 8) & uVar9) != 0) {
      iVar7 = *(int *)(*(int *)((int)pvVar8 + 0x48) + 0x40) + *(int *)(puVar4 + 0xc) * 0x3c;
      fn_8263A120(pvVar23,*(void **)(*(int *)(iVar7 + 0x38) * 8 + *(int *)(iVar7 + 0x30)));
      fn_82639030((void *)param_1[1],2);
      uVar12 = *(uint *)(puVar4 + 6);
      uVar9 = param_1[0x28];
      puVar19 = (ulonglong *)param_1[1];
      puVar16 = puVar19 + uVar9 * 2;
      *(undefined4 *)(puVar16 + 0xf1) = uStack_678;
      uStack_66c = uStack_67c;
      uStack_664 = uStack_674;
LAB_828553d8:
      uStack_6c0 = (ulonglong)uVar12;
      *(undefined4 *)((int)puVar16 + 0x784) = uStack_66c;
      *(undefined4 *)((int)puVar16 + 0x78c) = uStack_664;
      *(float *)(puVar19 + (uVar9 + 0x78) * 2) = (float)uStack_6c0 * 0.33333334;
      *puVar19 = 0x8000000000000000U >> ((ulonglong)(uVar9 >> 2) & 0x7f) | *puVar19;
      if (*(int *)(puVar4 + 2) != 4) break;
      uVar9 = *(uint *)(puVar4 + 4);
      uVar14 = *(undefined4 *)(puVar4 + 0xe);
      goto LAB_828552e0;
    }
    goto LAB_82855424;
  case 0x41:
    iVar7 = fn_828116B8(param_1[0x42],*(undefined4 *)(puVar4 + 0x10));
    if (iVar7 == 0) break;
    uVar9 = 1 << (param_1[0x3f] & 0x3f);
    pvVar23 = (void *)param_1[1];
    if ((*(uint *)(puVar4 + 8) & uVar9) != 0) {
      iVar7 = *(int *)(puVar4 + 0xc) * 0x3c + *(int *)(*(int *)((int)pvVar8 + 0x48) + 0x40);
      fn_8263A120(pvVar23,*(void **)(*(int *)(iVar7 + 0x38) * 8 + *(int *)(iVar7 + 0x30)));
      fn_82639030((void *)param_1[1],2);
      uVar12 = *(uint *)(puVar4 + 6);
      uVar9 = param_1[0x28];
      puVar19 = (ulonglong *)param_1[1];
      puVar16 = puVar19 + uVar9 * 2;
      *(undefined4 *)(puVar16 + 0xf1) = uStack_668;
      goto LAB_828553d8;
    }
LAB_82855424:
    if ((*(uint *)(puVar4 + 10) & uVar9) == 0) {
      uVar11 = (ulonglong)*(uint *)(puVar4 + 4);
      uVar13 = (ulonglong)*(uint *)(puVar4 + 6);
      uVar14 = *(undefined4 *)(puVar4 + 2);
    }
    else {
      uVar9 = *(uint *)(puVar4 + 4);
      uVar12 = *(uint *)(puVar4 + 6);
LAB_8285530c:
      uVar14 = 1;
      uVar11 = (ulonglong)uVar9 / 3;
      uVar13 = (ulonglong)uVar12 / 3;
    }
LAB_8285532c:
    fn_82640680(pvVar23,uVar14,uVar13,uVar11);
    break;
  case 0x42:
    iVar20 = *(int *)(puVar4 + 4) * 0x3c + *(int *)(*(int *)((int)pvVar8 + 0x48) + 0x40);
    iVar7 = *(int *)(iVar20 + 0x34);
    if (param_1[0x1a50] != 0) {
      fn_826308A0(param_1[1],0,param_1[0x1a50],0);
    }
    iVar7 = iVar7 * 8;
    uStack_6ac = 0x4b000000;
    uVar9 = param_1[0x27];
    puVar19 = (ulonglong *)param_1[1];
    uStack_6a8 = (((*(uint *)(puVar4 + 10) & 1) << 3 | 0x4b00 | *(uint *)(puVar4 + 0xc) & 7) << 8 |
                 *(uint *)(puVar4 + 0xe) & 0x3f) << 8 | *(uint *)(puVar4 + 0x10) & 7 |
                 uStack_6a8 & 0xc0f8;
    uStack_6a4 = *(uint *)(puVar4 + 8) & 0x7fffff | 0x4b000000;
    uStack_6b0 = 0x40000000;
    *(undefined4 *)((int)puVar19 + uVar9 * 0x10 + 0x784) = 0x4b000000;
    *(undefined4 *)(puVar19 + (uVar9 + 0x78) * 2) = 0x40000000;
    *(uint *)(puVar19 + uVar9 * 2 + 0xf1) = uStack_6a8;
    *(uint *)((int)puVar19 + uVar9 * 0x10 + 0x78c) = uStack_6a4;
    *puVar19 = 0x8000000000000000U >> ((ulonglong)(uVar9 >> 2) & 0x7f) | *puVar19;
    fn_82630750(param_1[1],0,*(undefined4 *)(iVar7 + *(int *)(iVar20 + 0x30)),0);
    param_1[0x1a50] = *(uint *)(iVar7 + *(int *)(iVar20 + 0x30));
    break;
  case 0x43:
    pvVar8 = (void *)param_1[0x43];
    goto LAB_82854fe0;
  case 0x44:
    pvVar8 = (void *)param_1[0x42];
LAB_82854fe0:
    fn_82852D70(param_1,puVar4,pvVar8,param_1[0x45],(float)param_1[0x46]);
    break;
  case 0x46:
    fn_82853BC0(param_1,puVar4,pvVar8);
    break;
  case 0x47:
  case 0x49:
    fn_82838B88();
    break;
  case 0x48:
    fn_82853700((int)param_1,(int)puVar4,param_7);
    break;
  case 0x4a:
    fn_82853C40(param_1,apuStack_6d0,param_3,param_4,param_5,param_6,param_7);
  }
  *param_2 = (uint)*puVar3 + *param_2;
  return;
}
