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

extern void fn_826C8C70();
extern void fn_826D78C0();
extern unsigned int fn_826E7430();
extern unsigned int fn_826E7448();
extern void fn_826E7638();
extern void fn_826E7990();
extern int fn_826E7A08();
extern void fn_826E7B08();
extern int fn_826E8400();
extern int fn_826E8488();
extern int fn_826E8560();
extern int fn_826E8610();
extern void fn_826E8FF0();
extern int fn_8275D158();
extern int fn_8275D218();
extern void fn_82760330();
extern unsigned int fn_82763810();
extern unsigned int fn_82764DC0();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82764EF0(int *param_1,longlong param_2,int param_3,longlong param_4,char param_5,
                int *param_6,int *param_7,ulonglong param_8)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  ulonglong uVar6;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar12;
  ulonglong uVar9;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  void *pvVar19;
  longlong lVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  longlong lVar26;
  int iVar27;
  int iVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  bool bVar32;
  double dVar33;
  double dVar34;
  int *piStack00000014;
  void *pvStack0000001c;
  int iStack00000024;
  int *piStack0000003c;
  int *piStack00000044;
  uint uStack_3a0;
  uint uStack_398;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  longlong lStack_350;
  longlong lStack_348;
  longlong lStack_340;
  longlong lStack_338;
  longlong lStack_330;
  longlong lStack_328;
  longlong lStack_320;
  longlong lStack_318;
  longlong lStack_310;
  longlong lStack_308;
  longlong lStack_300;
  undefined1 auStack_2f0 [21];
  undefined1 uStack_2db;
  uint uStack_2c4;
  uint uStack_2c0;
  uint uStack_2bc;
  
  pvVar19 = (void *)param_2;
  if ((param_8 & 0xffffffff) == 0) {
    param_8 = (ulonglong)*(uint *)(*(int *)((int)pvVar19 + 0x20) + 0x18);
  }
  uVar23 = param_2 + 0x28;
  if ((ulonglong)*(uint *)((int)pvVar19 + 0x314) != 0) {
    uVar23 = (ulonglong)*(uint *)((int)pvVar19 + 0x314);
  }
  iVar22 = (int)uVar23;
  piStack00000014 = param_1;
  pvStack0000001c = pvVar19;
  iStack00000024 = param_3;
  piStack0000003c = param_6;
  piStack00000044 = param_7;
  if (param_5 == '\0') {
    lVar20 = 0;
  }
  else {
    uVar11 = *(uint *)(iVar22 + 0x34);
    uVar15 = *(uint *)(iVar22 + 0x30);
    uVar2 = *(uint *)(iVar22 + 0x2c);
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x10;
    fn_826E8FF0(iVar22,param_1 + 1);
    if ((param_3 == 0x53) || (param_3 == 0x4b)) {
      uStack_360 = 0;
      uStack_35c = 0;
      uStack_358 = 0;
      uStack_354 = 0;
      fn_826E8FF0(iVar22,&uStack_360);
      (**(code **)(*param_1 + 8))(param_1,&uStack_360);
      *(undefined1 *)(iVar22 + 0x15) = 0;
      if (*(int *)(iVar22 + 0x30) - *(int *)(iVar22 + 0x2c) < 1) {
        fn_826E7990(uVar23);
      }
      *(int *)(iVar22 + 0x2c) = *(int *)(iVar22 + 0x2c) + 1;
    }
    else {
      (**(code **)(*param_1 + 8))(param_1,param_1 + 1);
    }
    fn_82764DC0(param_6,pvVar19,param_3);
    fn_82763810(param_7,pvVar19,param_3);
    lVar20 = (((ulonglong)*(uint *)(iVar22 + 0x34) - (ulonglong)*(uint *)(iVar22 + 0x30)) -
             (((ulonglong)uVar11 - (ulonglong)uVar15) + (ulonglong)uVar2)) +
             (ulonglong)*(uint *)(iVar22 + 0x2c);
  }
  iVar14 = 0;
  uVar29 = param_4 - lVar20;
  bVar5 = false;
  bVar32 = false;
  uStack_398 = (uint)uVar29;
  lVar20 = uVar29 + 1;
  if (param_5 != '\0') {
    if ((param_6 != (int *)0x0) && (param_6[1] != 0)) {
      lVar20 = uVar29 + 3;
      bVar32 = true;
    }
    bVar5 = false;
    if ((param_7 != (int *)0x0) && (param_7[1] != 0)) {
      lVar20 = lVar20 + 2;
      bVar5 = true;
    }
  }
  uVar21 = lVar20 + 8;
  if ((uVar21 & 0xffffffff) < 0x100) {
    uVar30 = 1;
  }
  else if ((uVar21 & 0xffffffff) < 0x10000) {
    uVar30 = 2;
  }
  else {
    uVar30 = 4 - (ulonglong)(uVar21 < 0x1000000);
  }
  uVar21 = uVar30 + uVar21;
  uVar6 = fn_8275D158(param_8,uVar21);
  lVar20 = uVar6 + uVar30;
  pbVar10 = (byte *)uVar6;
  *pbVar10 = bVar32;
  lVar26 = lVar20 + 1;
  if (bVar32) {
    iVar13 = param_6[1];
    *(undefined1 *)lVar26 = (char)iVar13;
    *(byte *)((int)lVar20 + 2) = (byte)((uint)iVar13 >> 8) & 0x7f;
    lVar26 = lVar20 + 3;
  }
  if (bVar5) {
    iVar13 = param_7[1];
    *(undefined1 *)lVar26 = (char)iVar13;
    ((undefined1 *)lVar26)[1] = (byte)((uint)iVar13 >> 8) & 0x7f;
    lVar26 = lVar26 + 2;
  }
  *(undefined1 *)(iVar22 + 0x15) = 0;
  fn_826E7A08(uVar23,lVar26,uVar29);
  dVar33 = 1.0;
  dVar34 = dVar33;
  if (param_3 == 0x4b) {
    *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 2;
    dVar34 = 0.05000000074505806;
  }
  uVar3 = *(undefined4 *)(iVar22 + 8);
  uVar4 = *(undefined4 *)(*(int *)((int)pvVar19 + 0x20) + 0x1c);
  uVar11 = fn_826E7430(iVar22);
  fn_826E8400(auStack_2f0,lVar26,uVar29,uVar4,uVar11,uVar3);
  uStack_2db = 0;
  *(undefined1 **)((int)pvVar19 + 0x314) = auStack_2f0;
  uVar7 = fn_826E8488(auStack_2f0,4);
  uVar8 = fn_826E8488(auStack_2f0,4);
  if (param_5 != '\0') {
    fn_826C8C70(auStack_2f0,0xffffffff82014c10,uVar7,uVar8);
  }
  uStack_3a0 = 0;
  uVar23 = 0;
  uVar24 = 0;
  iVar13 = 0;
  uVar25 = 0;
  iVar27 = 0;
  iVar28 = 0;
  bVar32 = false;
  do {
    iVar12 = fn_826E8560(auStack_2f0);
    if (iVar12 == 0) {
      uVar9 = fn_826E8488(auStack_2f0,5);
      if (uVar9 == 0) {
        if (0 < iVar27) {
          uVar25 = uVar25 + 1;
          iVar28 = iVar28 + 1;
        }
        break;
      }
      if ((uVar9 & 1) != 0) {
        if (0 < iVar27) {
          uVar25 = uVar25 + 1;
          iVar27 = 0;
          iVar28 = iVar28 + 1;
        }
        iVar13 = fn_826E8488(auStack_2f0,5);
        iVar14 = fn_826E8610(auStack_2f0,iVar13);
        iVar13 = fn_826E8610(auStack_2f0,iVar13);
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          lStack_350 = (longlong)iVar13;
          lStack_318 = (longlong)iVar14;
          fn_82760330(auStack_2f0,0xffffffff82014ad0,(double)(float)((double)lStack_318 * dVar34),
                      (double)(float)((double)lStack_350 * dVar34));
        }
      }
      if (((uVar9 & 2) != 0) && (0 < (int)uVar7)) {
        if (0 < iVar27) {
          uVar25 = uVar25 + 1;
          iVar27 = 0;
          iVar28 = iVar28 + 1;
        }
        lVar20 = fn_826E8488(auStack_2f0,uVar7);
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          if (0 < (int)lVar20) {
            lVar20 = lVar20 + uVar23;
          }
          fn_82760330(auStack_2f0,"  ShapeCharacter read: fill0 = %d\n",lVar20);
        }
      }
      if (((uVar9 & 4) != 0) && (0 < (int)uVar7)) {
        if (0 < iVar27) {
          uVar25 = uVar25 + 1;
          iVar27 = 0;
          iVar28 = iVar28 + 1;
        }
        lVar20 = fn_826E8488(auStack_2f0,uVar7);
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          if (0 < (int)lVar20) {
            lVar20 = lVar20 + uVar23;
          }
          fn_82760330(auStack_2f0,"  ShapeCharacter read: fill1 = %d\n",lVar20);
        }
      }
      if (((uVar9 & 8) != 0) && (0 < (int)uVar8)) {
        if (0 < iVar27) {
          uVar25 = uVar25 + 1;
          iVar27 = 0;
          iVar28 = iVar28 + 1;
        }
        lVar20 = fn_826E8488(auStack_2f0,uVar8);
        if (0 < lVar20) {
          lVar20 = lVar20 + uVar24;
        }
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          fn_82760330(auStack_2f0,"  ShapeCharacter read: line = %d\n",lVar20);
        }
      }
      if ((uVar9 & 0x10) == 0) goto LAB_82765864;
      fn_826C8C70(auStack_2f0,"  ShapeCharacter read: more fill styles\n");
      iVar12 = iStack00000024;
      pvVar19 = pvStack0000001c;
      if (0 < iVar28) {
        iVar28 = 0;
        uStack_3a0 = uStack_3a0 + 1;
      }
      if (0 < iVar27) {
        uVar25 = uVar25 + 1;
        iVar27 = 0;
        iVar28 = iVar28 + 1;
      }
      if (piStack0000003c == (int *)0x0) {
        uVar23 = 0;
      }
      else {
        uVar23 = (ulonglong)(uint)piStack0000003c[1];
      }
      if (piStack00000044 == (int *)0x0) {
        uVar24 = 0;
      }
      else {
        uVar24 = (ulonglong)(uint)piStack00000044[1];
      }
      uVar11 = fn_82764DC0(piStack0000003c,pvStack0000001c,iStack00000024);
      uVar31 = ((ulonglong)uStack_2c4 - (ulonglong)uStack_2c0) + (ulonglong)uStack_2bc;
      uVar15 = fn_82763810(piStack00000044,pvVar19,iVar12);
      lVar20 = (longlong)(int)uVar15;
      uVar9 = ((ulonglong)uStack_2c4 - (ulonglong)uStack_2c0) + (ulonglong)uStack_2bc;
      if ((uint)uVar31 != uVar11) {
        if (((int)uVar11 <= (int)(uint)uVar31) && ((uVar31 & 0xffffffff) <= (uVar29 & 0xffffffff)))
        {
          memmove((int)uVar11 + lVar26,uVar31 + lVar26,lVar20 - uVar31);
          lVar20 = (lVar20 - uVar31) + (longlong)(int)uVar11;
          goto LAB_827655a8;
        }
LAB_827658c4:
        bVar32 = true;
        break;
      }
LAB_827655a8:
      iVar12 = (int)uVar9;
      iVar16 = (int)lVar20;
      if (iVar16 != iVar12) {
        if ((iVar12 < iVar16) || ((uVar29 & 0xffffffff) < (uVar9 & 0xffffffff))) goto LAB_827658c4;
        memmove(lVar20 + lVar26,uVar9 + lVar26,uStack_398 - uVar9);
        uStack_398 = (iVar16 - iVar12) + uStack_398;
      }
      fn_826E7B08((int)auStack_2f0,iVar16);
      uVar7 = fn_826E8488(auStack_2f0,4);
      uVar8 = fn_826E8488(auStack_2f0,4);
    }
    else {
      iVar27 = iVar27 + 1;
      iVar12 = fn_826E8560(auStack_2f0);
      if (iVar12 == 0) {
        iVar12 = fn_826E8488(auStack_2f0,4);
        iVar12 = iVar12 + 2;
        iVar16 = fn_826E8610(auStack_2f0,iVar12);
        iVar17 = fn_826E8610(auStack_2f0,iVar12);
        iVar18 = fn_826E8610(auStack_2f0,iVar12);
        iVar12 = fn_826E8610(auStack_2f0,iVar12);
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          lStack_308 = (longlong)iVar13;
          lStack_340 = (longlong)iVar14;
          lStack_330 = (longlong)(iVar12 + iVar17 + iVar13);
          lStack_310 = (longlong)(iVar16 + iVar14);
          lStack_320 = (longlong)(iVar17 + iVar13);
          lStack_300 = (longlong)(iVar18 + iVar16 + iVar14);
          fn_82760330(auStack_2f0,0xffffffff82014af8,(double)(float)((double)lStack_340 * dVar34),
                      (double)(float)((double)lStack_308 * dVar34),
                      (double)(float)((double)lStack_310 * dVar34),
                      (double)(float)((double)lStack_320 * dVar34),
                      (double)(float)((double)lStack_300 * dVar34),
                      (double)(float)((double)lStack_330 * dVar34));
        }
        iVar14 = iVar18 + iVar16 + iVar14;
        iVar13 = iVar12 + iVar17 + iVar13;
      }
      else {
        iVar12 = fn_826E8488(auStack_2f0,4);
        iVar12 = iVar12 + 2;
        iVar18 = 0;
        iVar17 = 0;
        iVar16 = fn_826E8560(auStack_2f0);
        if (iVar16 == 0) {
          iVar16 = fn_826E8560(auStack_2f0);
          if (iVar16 != 0) goto LAB_827657a8;
          iVar18 = fn_826E8610(auStack_2f0,iVar12);
        }
        else {
          iVar18 = fn_826E8610(auStack_2f0,iVar12);
LAB_827657a8:
          iVar17 = fn_826E8610(auStack_2f0,iVar12);
        }
        uVar11 = fn_826E7448((int)auStack_2f0);
        if ((uVar11 & 0xff) != 0) {
          lStack_338 = (longlong)iVar14;
          lStack_328 = (longlong)(iVar17 + iVar13);
          lStack_348 = (longlong)iVar13;
          fn_82760330(auStack_2f0,0xffffffff82014b3c,(double)(float)((double)lStack_338 * dVar34),
                      (double)(float)((double)lStack_348 * dVar34),
                      (double)(float)((double)(longlong)(iVar18 + iVar14) * dVar34),
                      (double)(float)((double)lStack_328 * dVar34));
        }
        iVar14 = iVar18 + iVar14;
        iVar13 = iVar17 + iVar13;
      }
    }
LAB_82765864:
    bVar32 = (uVar29 & 0xffffffff) <
             ((ulonglong)uStack_2c4 - (ulonglong)uStack_2c0) + (ulonglong)uStack_2bc;
  } while (!bVar32);
  if (bVar32) {
    fn_826D78C0(auStack_2f0,0xffffffff82014aa4,
                ((ulonglong)*(uint *)(iVar22 + 0x18) & 0xfffffffc) + 8);
    *pbVar10 = 0;
    pbVar10[1] = 0;
    pbVar10[2] = 0;
    pbVar10[3] = 0;
    pbVar10[4] = 0;
    pbVar10[5] = 0;
    if (6 < (uint)uVar21) {
      fn_8275D218((int)param_8,pbVar10,(uint)uVar21,6);
    }
  }
  else {
    if (iVar28 < 1) {
      uVar23 = (ulonglong)uStack_3a0;
    }
    else {
      uVar23 = (ulonglong)uStack_3a0 + 1;
    }
    uVar24 = uVar23;
    if ((uVar23 & 0xffffffff) <= (uVar25 & 0xffffffff)) {
      uVar24 = uVar25;
    }
    if ((uVar24 & 0xffffffff) < 0x100) {
      uVar24 = 1;
    }
    else if ((uVar24 & 0xffffffff) < 0x10000) {
      uVar24 = 2;
    }
    else {
      uVar24 = 4 - (ulonglong)(uVar24 < 0x1000000);
    }
    uVar6 = uVar6 & 0xffffffff;
    uVar11 = 0;
    uVar31 = ((uVar24 & 0x7fffffff) * 2 +
             ((uVar21 & 0xffffffff) - (uVar29 & 0xffffffff)) + (ulonglong)uStack_398) - 8;
    uVar15 = (uint)uVar31;
    lVar20 = uVar31 + (uVar24 & 0x7fffffff) * -2 + uVar6;
    uVar29 = uVar24;
    uVar9 = uVar24 & 0xffffffff;
    while (uVar9 != 0) {
      *(undefined1 *)lVar20 = (char)((uint)uVar23 >> (uVar11 & 0x3f));
      uVar11 = uVar11 + 8;
      lVar20 = lVar20 + 1;
      uVar29 = uVar29 - 1;
      uVar9 = uVar29;
    }
    uVar11 = 0;
    if ((uVar24 & 0xffffffff) != 0) {
      lVar20 = lVar20 + -1;
      uVar23 = uVar24;
      do {
        uVar2 = uVar11 & 0x3f;
        uVar11 = uVar11 + 8;
        lVar20 = lVar20 + 1;
        *(undefined1 *)lVar20 = (char)((uint)uVar25 >> uVar2);
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    if ((uVar31 & 0xffffffff) < (uVar21 & 0xffffffff)) {
      fn_8275D218((int)param_8);
    }
    pbVar10 = (byte *)uVar6;
    uVar11 = 0;
    *pbVar10 = (byte)((uVar24 - 1 & 0xffffffff) << 5) & 0x60 | *pbVar10;
    for (uVar30 = uVar30 & 0xffffffff; uVar30 != 0; uVar30 = uVar30 - 1) {
      uVar2 = uVar11 & 0x3f;
      uVar11 = uVar11 + 8;
      uVar6 = uVar6 + 1;
      *(undefined1 *)uVar6 = (char)(uVar15 >> uVar2);
    }
  }
  piStack00000014[10] = (int)pbVar10;
  *(undefined4 *)((int)pvStack0000001c + 0x314) = 0;
  bVar1 = *(byte *)(piStack00000014 + 9);
  *(byte *)(piStack00000014 + 9) = bVar1 & 0xfe;
  if (piStack0000003c != (int *)0x0) {
    uVar11 = 0;
    if (piStack0000003c[1] != 0) {
      iVar22 = 0;
      do {
        if (*(char *)(iVar22 + *piStack0000003c) != '\0') {
          *(byte *)(piStack00000014 + 9) = bVar1 & 0xfe | 1;
          break;
        }
        uVar11 = uVar11 + 1;
        iVar22 = iVar22 + 0x28;
      } while (uVar11 < (uint)piStack0000003c[1]);
    }
  }
  if ((*(byte *)(piStack00000014 + 9) & 0x40) != 0) {
    if ((piStack00000044 != (int *)0x0) &&
       (uVar23 = (ulonglong)(uint)piStack00000044[1], uVar23 != 0)) {
      iVar22 = 0;
      do {
        dVar34 = (double)((float)*(ushort *)(iVar22 + *piStack00000044 + 4) *
                          *(float *)(iVar22 + *piStack00000044 + 0x14) * 0.1);
        if (dVar33 <= dVar34) {
          dVar33 = dVar34;
        }
        iVar22 = iVar22 + 0x18;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
    }
    (**(code **)(*piStack00000014 + 0x34))();
  }
  fn_826E7638(auStack_2f0);
  return;
}
