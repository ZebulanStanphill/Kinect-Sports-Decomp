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

extern void fn_82930318();
extern void fn_82931D88();
extern int fn_8297F4D8();
extern int fn_82980C18();
extern int fn_82986F98();
extern int fn_829871B0();
extern unsigned int lbl_8202F488;
extern unsigned int lbl_8202F4E0;
extern unsigned int lbl_8204E1F0;
extern unsigned int lbl_8204E1F8;
extern unsigned int lbl_8204E200;
extern unsigned int lbl_821C8054;
extern int stricmp();

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Removing unreachable block (ram,0x82987834) */
/* WARNING: Removing unreachable block (ram,0x82987838) */
/* WARNING: Removing unreachable block (ram,0x82987858) */
/* WARNING: Removing unreachable block (ram,0x82987878) */
/* WARNING: Removing unreachable block (ram,0x8298788c) */
/* WARNING: Removing unreachable block (ram,0x82987814) */
/* WARNING: Removing unreachable block (ram,0x82987820) */
/* WARNING: Removing unreachable block (ram,0x82987898) */
/* WARNING: Removing unreachable block (ram,0x829878b4) */
/* WARNING: Removing unreachable block (ram,0x829878b8) */
/* WARNING: Removing unreachable block (ram,0x829878c0) */
/* WARNING: Removing unreachable block (ram,0x829878c8) */
/* WARNING: Removing unreachable block (ram,0x829878e4) */
/* WARNING: Removing unreachable block (ram,0x829878f0) */
/* WARNING: Removing unreachable block (ram,0x82987900) */
/* WARNING: Removing unreachable block (ram,0x82987908) */
/* WARNING: Removing unreachable block (ram,0x82987920) */
/* WARNING: Removing unreachable block (ram,0x8298792c) */
/* WARNING: Removing unreachable block (ram,0x82987950) */
/* WARNING: Removing unreachable block (ram,0x8298793c) */
/* WARNING: Removing unreachable block (ram,0x82987954) */
/* WARNING: Removing unreachable block (ram,0x82987960) */
/* WARNING: Removing unreachable block (ram,0x82987988) */
/* WARNING: Removing unreachable block (ram,0x82987970) */
/* WARNING: Removing unreachable block (ram,0x8298798c) */
/* WARNING: Removing unreachable block (ram,0x8298799c) */
/* WARNING: Removing unreachable block (ram,0x829879b8) */

undefined8
fn_829873C0(uint *param_1,undefined8 param_2,void *param_3,undefined8 param_4,undefined8 param_5,
           void *param_6,ulonglong param_7,undefined4 *param_8)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 *in_stack_00000054;
  
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  if (in_stack_00000054 != (undefined4 *)0x0) {
    *in_stack_00000054 = 0;
  }
  pbVar12 = *(byte **)((int)param_3 + 8);
  pbVar13 = pbVar12;
  do {
    bVar1 = *pbVar13;
    pbVar13 = pbVar13 + 1;
  } while (bVar1 != 0);
  iVar5 = (int)pbVar13 - (int)pbVar12;
  if ((param_7 & 0x20) == 0) {
    if ((param_7 & 0xc0) != 0) {
      if (iVar5 - 1U < 5) {
LAB_82987694:
        fn_82980C18(param_1,param_3,0xc0d,0xffffffff8204e56c,
                    (-(ulonglong)((param_7 & 0x80) != 0) & 0xfffffffe) + 0x75);
        return 1;
      }
      pbVar14 = &lbl_821C8054;
      pbVar13 = pbVar12;
      do {
        bVar1 = *pbVar13;
        bVar2 = *pbVar14;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar13 = pbVar13 + 1;
        pbVar14 = pbVar14 + 1;
      } while (pbVar13 != pbVar12 + 5);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82987694;
      pbVar13 = pbVar12 + 5;
      if (iVar5 == 7) {
        if (((char)*pbVar13 < '1') || ('4' < (char)*pbVar13)) goto LAB_82987694;
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) != 0) {
          uVar8 = (uint)((~param_7 & 0xffffffff) >> 5) & 4 | 0x10;
          goto LAB_829874bc;
        }
      }
      else {
        if (((((iVar5 != 9) || ((char)*pbVar13 < '1')) || ('4' < (char)*pbVar13)) ||
            ((pbVar12[6] != 0x78 || ((char)pbVar12[7] < '1')))) || ('4' < (char)pbVar12[7]))
        goto LAB_82987694;
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) != 0) {
          uVar8 = (uint)((~param_7 & 0xffffffff) >> 5) & 4 | 0x10;
          goto LAB_8298755c;
        }
      }
      goto LAB_829874e0;
    }
    bVar3 = false;
    iVar5 = 0;
    bVar1 = *pbVar12;
    do {
      if (bVar1 == 0) goto joined_r0x8298770c;
      iVar5 = iVar5 + 1;
      bVar1 = pbVar12[iVar5];
    } while (bVar1 != 0x3a);
    bVar3 = true;
joined_r0x8298770c:
    for (; param_6 != (void *)0x0; param_6 = *(void **)((int)param_6 + 0x20)) {
      if (bVar3) {
        if (((*(int *)((int)param_6 + 0x18) != 0) && (*(int *)((int)param_6 + 0x20) == 0)) &&
           (uVar7 = fn_829871B0(param_1,*(int *)((int)param_6 + 0x18),param_2,param_3,param_4,
                                param_5,param_7,0xffffffff82196582), (int)uVar7 < 0)) {
LAB_829878d4:
          if (param_8 != (undefined4 *)0x0) {
            *param_8 = 0;
            return uVar7;
          }
          return uVar7;
        }
      }
      else {
        for (iVar5 = fn_8297F4D8(param_1,param_3,param_6); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc)
            ) {
          uVar7 = fn_82986F98(param_1,iVar5,param_2,param_3,param_4,param_5,param_6,param_7);
          if ((int)uVar7 < 0) goto LAB_829878d4;
        }
      }
    }
    if ((((param_7 & 2) != 0) || (in_stack_00000054 != (undefined4 *)0x0)) || ((int)param_2 != 0))
    goto LAB_82987e18;
    iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff8204e544);
    if (iVar5 == 0) {
      uVar8 = 9;
LAB_82987a20:
      if (param_8 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = 0x28;
      fn_82930318(0x28);
      if ((uVar4 & 0xffffffff) != 0) {
        iVar10 = 1;
        iVar6 = 0;
        goto LAB_829874cc;
      }
    }
    else {
      pbVar12 = &lbl_821C8054;
      iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff821c8054);
      if (iVar5 == 0) {
        uVar8 = 0xc;
        goto LAB_82987a20;
      }
      iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff8202f4b8);
      if (iVar5 == 0) {
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_829874e0;
        iVar10 = 4;
        uVar8 = 0xc;
        goto LAB_829874c8;
      }
      iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff820123e0);
      if (iVar5 == 0) {
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) != 0) {
          iVar10 = 4;
          iVar5 = 4;
          uVar8 = 0xc;
          goto LAB_82987574;
        }
        goto LAB_829874e0;
      }
      if ((param_1[0x15] != 0) && ((*param_1 & 0x800) == 0)) {
        iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff82001424);
        if (iVar5 == 0) {
          uVar8 = 0x2a;
        }
        else {
          iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff82001414);
          if (iVar5 == 0) {
            uVar8 = 0x2b;
          }
          else {
            iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff821c4554);
            if ((iVar5 != 0) &&
               (iVar5 = stricmp(*(undefined4 *)((int)param_3 + 8),0xffffffff8200ed9c), iVar5 != 0))
            goto LAB_82987b78;
            uVar8 = 0x18;
          }
        }
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_829874e0;
        iVar10 = 1;
        iVar6 = 3;
        goto LAB_829874cc;
      }
LAB_82987b78:
      pbVar14 = *(byte **)((int)param_3 + 8);
      pbVar15 = pbVar14;
      do {
        bVar1 = *pbVar15;
        pbVar15 = pbVar15 + 1;
      } while (bVar1 != 0);
      pbVar13 = pbVar15 + (-1 - (int)pbVar14);
      if ((byte *)0x3 < pbVar13) {
        pbVar11 = &lbl_8202F4E0;
        pbVar16 = pbVar14;
        do {
          bVar1 = *pbVar16;
          bVar2 = *pbVar11;
          if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
          pbVar16 = pbVar16 + 1;
          pbVar11 = pbVar11 + 1;
        } while (pbVar16 != pbVar14 + 4);
        if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82987bec;
        uVar8 = 0;
        goto LAB_82987be0;
      }
LAB_82987bec:
      if (pbVar13 < (byte *)0x3) {
LAB_82987c3c:
        if ((byte *)0x3 < pbVar13) {
          pbVar11 = &lbl_8204E200;
          pbVar16 = pbVar14;
          do {
            bVar1 = *pbVar16;
            bVar2 = *pbVar11;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pbVar16 = pbVar16 + 1;
            pbVar11 = pbVar11 + 1;
          } while (pbVar16 != pbVar14 + 4);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
            uVar8 = 9;
          }
          else {
            pbVar11 = &lbl_8204E1F8;
            pbVar16 = pbVar14;
            do {
              bVar1 = *pbVar16;
              bVar2 = *pbVar11;
              if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
              pbVar16 = pbVar16 + 1;
              pbVar11 = pbVar11 + 1;
            } while (pbVar16 != pbVar14 + 4);
            if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82987cc4;
            uVar8 = 0xb;
          }
LAB_82987be0:
          pbVar13 = pbVar14 + 4;
          pbVar15 = pbVar15 + (-5 - (int)pbVar14);
          goto LAB_82987d5c;
        }
LAB_82987cc4:
        if ((byte *)0x4 < pbVar13) {
          pbVar16 = pbVar14;
          do {
            bVar1 = *pbVar16;
            bVar2 = *pbVar12;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pbVar16 = pbVar16 + 1;
            pbVar12 = pbVar12 + 1;
          } while (pbVar16 != pbVar14 + 5);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
            pbVar13 = pbVar14 + 5;
            uVar8 = 0xc;
            pbVar15 = pbVar15 + (-6 - (int)pbVar14);
            goto LAB_82987d5c;
          }
        }
        if ((byte *)0x5 < pbVar13) {
          pbVar13 = &lbl_8204E1F0;
          pbVar12 = pbVar14;
          do {
            bVar1 = *pbVar12;
            bVar2 = *pbVar13;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pbVar12 = pbVar12 + 1;
            pbVar13 = pbVar13 + 1;
          } while (pbVar12 != pbVar14 + 6);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
            pbVar13 = pbVar14 + 6;
            uVar8 = 0xd;
            pbVar15 = pbVar15 + (-7 - (int)pbVar14);
            goto LAB_82987d5c;
          }
        }
LAB_82987e18:
        if ((param_7 & 1) == 0) {
          return 1;
        }
        pbVar12 = *(byte **)((int)param_3 + 8);
        uVar7 = 0xbbc;
        uVar9 = 0xffffffff8204e528;
        goto LAB_82987e30;
      }
      pbVar11 = &lbl_8202F488;
      pbVar16 = pbVar14;
      do {
        bVar1 = *pbVar16;
        bVar2 = *pbVar11;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar16 = pbVar16 + 1;
        pbVar11 = pbVar11 + 1;
      } while (pbVar16 != pbVar14 + 3);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82987c3c;
      pbVar13 = pbVar14 + 3;
      uVar8 = 5;
      pbVar15 = pbVar15 + (-4 - (int)pbVar14);
LAB_82987d5c:
      if (pbVar15 == (byte *)0x1) {
        if (('0' < (char)*pbVar13) && ((char)*pbVar13 < '5')) {
          if (param_8 == (undefined4 *)0x0) {
            return 0;
          }
          uVar4 = 0x28;
          fn_82930318(0x28);
          if ((uVar4 & 0xffffffff) != 0) goto LAB_829874bc;
          goto LAB_829874e0;
        }
        goto LAB_82987e18;
      }
      if ((((pbVar15 != (byte *)0x3) || ((char)*pbVar13 < '1')) || ('4' < (char)*pbVar13)) ||
         (((pbVar13[1] != 0x78 || ((char)pbVar13[2] < '1')) || ('4' < (char)pbVar13[2]))))
      goto LAB_82987e18;
      if (param_8 == (undefined4 *)0x0) {
        return 0;
      }
      uVar4 = 0x28;
      fn_82930318(0x28);
      if ((uVar4 & 0xffffffff) != 0) {
        iVar10 = (char)pbVar13[2] + -0x30;
        iVar5 = (char)*pbVar13 + -0x30;
        goto LAB_82987574;
      }
    }
LAB_829874e0:
    uVar4 = 0;
LAB_829874e4:
    *param_8 = (int)uVar4;
    if ((uVar4 & 0xffffffff) != 0) {
      return 0;
    }
    return 0xffffffff8007000e;
  }
  if (2 < iVar5 - 1U) {
    pbVar14 = &lbl_8202F488;
    pbVar13 = pbVar12;
    do {
      bVar1 = *pbVar13;
      bVar2 = *pbVar14;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar13 = pbVar13 + 1;
      pbVar14 = pbVar14 + 1;
    } while (pbVar13 != pbVar12 + 3);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      pbVar13 = pbVar12 + 3;
      if (iVar5 == 5) {
        if (((char)*pbVar13 < '1') || ('4' < (char)*pbVar13)) goto LAB_8298757c;
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_829874e0;
        uVar8 = 9;
LAB_829874bc:
        iVar10 = (char)*pbVar13 + -0x30;
LAB_829874c8:
        iVar6 = 1;
LAB_829874cc:
        iVar5 = 1;
      }
      else {
        if ((((iVar5 != 7) || ((char)*pbVar13 < '1')) || ('4' < (char)*pbVar13)) ||
           (((pbVar12[4] != 0x78 || ((char)pbVar12[5] < '1')) || ('4' < (char)pbVar12[5]))))
        goto LAB_8298757c;
        if (param_8 == (undefined4 *)0x0) {
          return 0;
        }
        uVar4 = 0x28;
        fn_82930318(0x28);
        if ((uVar4 & 0xffffffff) == 0) goto LAB_829874e0;
        uVar8 = 9;
LAB_8298755c:
        iVar5 = (char)*pbVar13 + -0x30;
        iVar10 = (char)pbVar13[2] + -0x30;
LAB_82987574:
        iVar6 = 2;
      }
      fn_82931D88((void *)uVar4,iVar6,uVar8,0,iVar5,iVar10,0);
      goto LAB_829874e4;
    }
  }
LAB_8298757c:
  uVar9 = 0xffffffff8204e590;
  uVar7 = 0xc0d;
LAB_82987e30:
  fn_82980C18(param_1,param_3,uVar7,uVar9,pbVar12);
  return 1;
}
