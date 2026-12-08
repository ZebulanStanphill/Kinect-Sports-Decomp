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

extern int fn_82AA66A8();
extern void fn_82AE4D78();
extern int fn_82AE4E18();
extern int fn_82AE60E8();
extern int fn_82AE7110();
extern void fn_82AE7208();
extern int fn_82B455A8();
extern int fn_82B455D0();
extern int fn_82B455F8();
extern int fn_82B50AA8();
extern unsigned int fn_82B50B00();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82AE7308(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar11;
  ulonglong uVar10;
  undefined4 uVar13;
  ulonglong uVar12;
  ulonglong uVar14;
  uint uVar15;
  uint *puVar16;
  ulonglong uVar17;
  uchar uVar18;
  uint *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iStack0000001c;
  uchar uStack_b0;
  char cStack_af;
  uint uStack_ac;
  uint uStack_a8;
  undefined1 auStack_a4 [12];
  
  puVar19 = (uint *)(param_2 * 0x28 + *(int *)((int)param_1 + 0xc));
  iStack0000001c = param_2;
  pvVar5 = (void *)fn_82AE60E8(param_1,*(uint *)(param_2 * 0x28 + *(int *)((int)param_1 + 0xc)) &
                                       0x1fff8,0);
  uVar15 = puVar19[4];
  puVar19[7] = (uint)pvVar5;
  if (uVar15 == 0) {
    uVar13 = 0;
    if ((*puVar19 & 7) == 4) {
      uVar11 = *(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x38);
    }
    else {
      uVar11 = 0;
    }
  }
  else {
    uVar13 = *(undefined4 *)(uVar15 + 0x40);
    uVar11 = *(undefined4 *)(uVar15 + 0x3c);
  }
  piVar6 = (int *)fn_82AE7110(param_1,puVar19[5],uVar11,uVar13);
  cStack_af = '\0';
  uVar17 = 0;
  bVar4 = false;
  uVar15 = 0;
  do {
    if (piVar6[1] == 0) {
      uVar7 = fn_82B50AA8(piVar6);
      bVar3 = true;
      if ((uVar7 & 0xff) != 0) goto LAB_82ae73d0;
    }
    else {
LAB_82ae73d0:
      bVar3 = false;
    }
    if (bVar3) {
      if ((uVar15 == (*puVar19 >> 3 & 0x3fff)) && ((cStack_af == '\0' || (!bVar4)))) {
        *piVar6 = *(int *)((int)param_1 + 0x3ec);
        *(int **)((int)param_1 + 0x3ec) = piVar6;
        if (0xff < (uVar17 & 0xffffffff)) {
          uVar17 = 0x100;
        }
        uVar15 = puVar19[1];
        puVar19[1] = (uint)((uVar17 & 0xffffffff) << 0x10) & 0x1ff0000 | uVar15 & 0xfe00ffff;
        if (((uVar15 & 0x70) == 0) && (uVar15 = 0, (*puVar19 & 0x1fff8) != 0)) {
          iVar8 = 0;
          do {
            uVar15 = uVar15 + 1;
            *(uint *)(puVar19[7] + iVar8) = *(uint *)(puVar19[7] + iVar8) & 0xfff3ffff | 0x40000;
            *(uint *)(puVar19[7] + iVar8) = *(uint *)(puVar19[7] + iVar8) & 0xfc0fffff;
            iVar8 = iVar8 + 8;
          } while (uVar15 < (*puVar19 >> 3 & 0x3fff));
        }
        return;
      }
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    *(uint *)((int)pvVar5 + uVar15 * 8 + 4) =
         *(uint *)((int)pvVar5 + uVar15 * 8 + 4) & 0xfffffffe | *(byte *)(piVar6 + 8) & 1;
    uVar7 = fn_82B50B00(piVar6);
    uVar18 = '\0';
    uStack_b0 = '\0';
    uVar10 = uVar17;
    if ((int)uVar7 < 0x1f) {
      if (((int)uVar7 < 0x1d) && (((int)uVar7 < 0x18 || ((0x19 < (int)uVar7 && (uVar7 != 0x1b))))))
      {
LAB_82ae7460:
        if ((puVar19[1] & 0x70) == 0x30) {
          fn_82AA66A8(param_1,0xdcd);
          return;
        }
      }
      else {
        if ((puVar19[1] & 0x70) != 0x70) {
          fn_82AA66A8(param_1,0x12c1);
          return;
        }
        uVar10 = 0x100;
      }
    }
    else {
      if ((uVar7 != 0x21) && (((int)uVar7 < 0x22 || (0x25 < (int)uVar7)))) goto LAB_82ae7460;
      if ((puVar19[1] & 0x70) != 0x30) {
        fn_82AA66A8(param_1,0xdcd);
        return;
      }
    }
    if (piVar6[3] == 0) {
      cStack_af = '\x01';
    }
    else if (!bVar4) {
      for (iVar8 = fn_82B455A8(param_1); iVar8 != 0;
          iVar8 = fn_82B455D0(param_1,*(undefined4 *)(iVar8 + 0xc))) {
        iVar1 = *(int *)(iVar8 + 8);
        if (*(int *)(iVar1 + 4) == 0x12) {
          if (*(int *)(*(int *)(iVar1 + 0x14) + 4) != 3) {
            fn_82AA66A8(param_1,0x12c1);
            return;
          }
          uVar9 = fn_82B455F8(param_1,*(void **)(iVar1 + 0x10),auStack_a4);
          if ((uVar9 & 0xff) != 0) {
            iVar8 = *(int *)(iVar1 + 0x14);
            fn_82AE4E18(param_1,iVar8,puVar19[1] >> 4 & 7,&uStack_a8,&uStack_ac,&uStack_b0);
            uVar9 = (uStack_ac & 0x1ff) << 0x14;
            *puVar19 = uVar9 | *puVar19 & 0xe00fffff;
            puVar19[1] = (uStack_a8 & 7) << 4 | puVar19[1] & 0xffffff8f;
            if (0xff00000 < uVar9) {
              fn_82AE7208(param_1,param_2,iVar8);
            }
            if ((*puVar19 & 7) != 1) {
              fn_82AA66A8(param_1,0x12c1);
              return;
            }
            bVar4 = true;
            *puVar19 = *puVar19 | 0x80000;
            uVar18 = uStack_b0;
            break;
          }
        }
      }
    }
    iVar8 = *piVar6;
    uVar22 = (ulonglong)(uint)piVar6[1] + 1;
    uVar17 = (ulonglong)*(uint *)(iVar8 + 0x1c);
    uVar21 = (ulonglong)*(uint *)(iVar8 + 0x20);
    if ((1 < uVar17) && (4 < uVar21)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    uVar14 = 0;
    uVar20 = uVar17;
    if ((((*puVar19 & 7) != 2) && (1 < uVar17)) &&
       (uVar14 = (~(ulonglong)*(uint *)(iVar8 + 0x24) & 0xffffffff) >> 10 & 1, uVar14 != 0)) {
      uVar20 = uVar21;
      uVar21 = uVar17;
    }
    if (4 < uVar21) {
      uVar17 = uVar21 + 3;
      uVar21 = 4;
      uVar20 = (uVar17 & 0xffffffff) >> 2;
    }
    uVar9 = puVar19[1] >> 4 & 7;
    if ((uVar9 == 3) && (((uVar14 != 0 || (1 < uVar20)) || (1 < uVar21)))) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    if (uVar9 == 0) {
      uVar21 = 1;
      uVar20 = uVar22;
    }
    iVar8 = piVar6[2];
    uVar17 = uVar20 + uVar10;
    uVar9 = uVar15;
    if (uVar14 == 0) {
      do {
        uVar14 = uVar22;
        if (uVar21 <= (uVar22 & 0xffffffff)) {
          uVar14 = uVar21;
        }
        uVar22 = uVar22 - uVar14;
        uVar12 = 1;
        puVar16 = (uint *)(uVar9 * 8 + (int)pvVar5);
        do {
          fn_82AE4D78(pvVar5,uVar9,(uint)uVar10,(uint)uVar12,uVar7,uVar18);
          if ((iVar8 != 0) && ((uint)piVar6[5] < 0x10)) {
            *puVar16 = (piVar6[5] & 0xfU) << 0x1b | *puVar16 & 0x87ffffff | 0x4000000;
          }
          uVar14 = uVar14 - 1;
          uVar9 = uVar9 + 1;
          puVar16 = puVar16 + 2;
          uVar12 = (uVar12 & 0x7fffffff) << 1;
        } while (uVar14 != 0);
        uVar10 = uVar10 + 1;
        piVar6[5] = piVar6[5] + 1;
      } while ((uVar22 & 0xffffffff) != 0);
    }
    else {
      iVar1 = piVar6[5];
      uVar21 = 1;
      do {
        uVar14 = uVar22;
        if ((uVar20 & 0xffffffff) <= (uVar22 & 0xffffffff)) {
          uVar14 = uVar20;
        }
        uVar22 = uVar22 - uVar14;
        puVar16 = (uint *)(uVar9 * 8 + (int)pvVar5);
        iVar2 = (int)uVar10 - uVar9;
        do {
          fn_82AE4D78(pvVar5,uVar9,iVar2 + uVar9,(uint)uVar21,uVar7,uVar18);
          if (iVar8 != 0) {
            if ((uint)piVar6[5] < 0x10) {
              *puVar16 = (piVar6[5] & 0xfU) << 0x1b | *puVar16 & 0x87ffffff | 0x4000000;
            }
            piVar6[5] = piVar6[5] + 1;
          }
          uVar14 = uVar14 - 1;
          uVar9 = uVar9 + 1;
          puVar16 = puVar16 + 2;
        } while (uVar14 != 0);
        uVar21 = (uVar21 & 0x7fffffff) << 1;
        piVar6[5] = iVar1;
      } while ((uVar22 & 0xffffffff) != 0);
      *puVar19 = *puVar19 | 0x40000000;
      piVar6[5] = (int)uVar20 + piVar6[5];
      param_2 = iStack0000001c;
    }
    if ((1 < (uVar20 & 0xffffffff)) && (uVar15 < uVar9)) {
      iVar8 = uVar9 - uVar15;
      puVar16 = (uint *)((int)pvVar5 + uVar15 * 8 + 4);
      do {
        if ((puVar16[-1] & 0xf) == 1) {
          *puVar16 = *puVar16 | 1;
        }
        puVar16 = puVar16 + 2;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    piVar6[1] = 0;
    uVar15 = uVar9;
  } while( true );
}
