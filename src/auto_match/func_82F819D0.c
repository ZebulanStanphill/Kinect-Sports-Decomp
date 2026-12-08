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

extern int _errno();
extern int _invalid_parameter_noinfo();
extern int fn_82F87998();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Removing unreachable block (ram,0x82f82170) */
/* WARNING: Removing unreachable block (ram,0x82f821b8) */
/* WARNING: Removing unreachable block (ram,0x82f821e8) */
/* WARNING: Removing unreachable block (ram,0x82f82240) */
/* WARNING: Removing unreachable block (ram,0x82f821f4) */
/* WARNING: Removing unreachable block (ram,0x82f82234) */
/* WARNING: Removing unreachable block (ram,0x82f82204) */
/* WARNING: Removing unreachable block (ram,0x82f82228) */
/* WARNING: Removing unreachable block (ram,0x82f82214) */

undefined8
fn_82F819D0(ushort *param_1,undefined4 *param_2,char *param_3,longlong param_4,int param_5,
           int param_6,int param_7,int *param_8)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar8;
  char *pcVar9;
  longlong lVar7;
  uint *puVar10;
  uint *puVar11;
  ulonglong uVar12;
  ushort *puVar13;
  char *pcVar14;
  char *pcVar15;
  ushort uVar16;
  short *psVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  char cVar22;
  int iVar21;
  ushort uVar23;
  undefined8 uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  longlong lVar30;
  undefined4 uStack_ba;
  undefined2 uStack_b6;
  ushort uStack_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a0;
  int iStack_9a;
  char acStack_90 [23];
  char cStack_79;
  
  uVar24 = 0;
  pcVar9 = acStack_90;
  uVar23 = 0;
  uVar12 = 0;
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  iVar28 = 0;
  iVar25 = 0;
  iVar27 = 1;
  iVar21 = 0;
  pcVar14 = param_3;
  if (param_8 == (int *)0x0) {
    puVar8 = (undefined4 *)_errno();
    *puVar8 = 0x16;
    _invalid_parameter_noinfo();
    return 0;
  }
  for (; (((cVar22 = *pcVar14, cVar22 == ' ' || (cVar22 == '\t')) || (cVar22 == '\n')) ||
         (cVar22 == '\r')); pcVar14 = pcVar14 + 1) {
  }
LAB_82f81a74:
  cVar22 = *pcVar14;
  pcVar15 = pcVar14 + 1;
  switch(iVar21) {
  case 0:
    if (('0' < cVar22) && (cVar22 < ':')) {
LAB_82f81ac0:
      iVar21 = 3;
      goto LAB_82f81ac4;
    }
    if (cVar22 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) {
LAB_82f81ae8:
      iVar21 = 5;
      pcVar14 = pcVar15;
    }
    else if (cVar22 == '+') {
      iVar21 = 2;
      uVar23 = 0;
      pcVar14 = pcVar15;
    }
    else {
      if (cVar22 != '-') {
        pcVar14 = pcVar15;
        if (cVar22 == '0') goto LAB_82f81b08;
        goto LAB_82f81db8;
      }
      iVar21 = 2;
      uVar23 = 0x8000;
      pcVar14 = pcVar15;
    }
    goto LAB_82f81a74;
  case 1:
    bVar3 = true;
    if (('0' < cVar22) && (cVar22 < ':')) goto LAB_82f81ac0;
    pcVar14 = pcVar15;
    if (cVar22 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_82f81b5c;
    if ((cVar22 == '+') || (cVar22 == '-')) goto LAB_82f81ba4;
    if (cVar22 == '0') goto LAB_82f81b08;
    goto LAB_82f81b7c;
  case 2:
    if (('0' < cVar22) && (cVar22 < ':')) goto LAB_82f81ac0;
    if (cVar22 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_82f81ae8;
    pcVar14 = param_3;
    if (cVar22 != '0') goto LAB_82f81bec;
LAB_82f81b08:
    iVar21 = 1;
    pcVar14 = pcVar15;
    goto LAB_82f81a74;
  case 3:
    while (('/' < cVar22 && (cVar22 < ':'))) {
      if ((uVar12 & 0xffffffff) < 0x19) {
        uVar12 = uVar12 + 1;
        *pcVar9 = cVar22 + -0x30;
        pcVar9 = pcVar9 + 1;
      }
      else {
        iVar25 = iVar25 + 1;
      }
      cVar22 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    }
    pcVar14 = pcVar15;
    if (cVar22 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_82f81c98;
LAB_82f81b5c:
    bVar3 = true;
    iVar21 = 4;
    goto LAB_82f81a74;
  case 4:
    bVar5 = true;
    if ((uVar12 & 0xffffffff) == 0) {
      while (cVar22 == '0') {
        iVar25 = iVar25 + -1;
        cVar22 = *pcVar15;
        pcVar15 = pcVar15 + 1;
      }
    }
    while (('/' < cVar22 && (cVar22 < ':'))) {
      if ((uVar12 & 0xffffffff) < 0x19) {
        uVar12 = uVar12 + 1;
        *pcVar9 = cVar22 + -0x30;
        iVar25 = iVar25 + -1;
        pcVar9 = pcVar9 + 1;
      }
      cVar22 = *pcVar15;
      pcVar15 = pcVar15 + 1;
    }
LAB_82f81c98:
    if ((cVar22 == '+') || (pcVar14 = pcVar15, cVar22 == '-')) {
LAB_82f81ba4:
      bVar3 = true;
      pcVar14 = pcVar15 + -1;
      iVar21 = 0xb;
    }
    else {
LAB_82f81b7c:
      bVar3 = true;
      if ((cVar22 < 'D') || (('E' < cVar22 && ((cVar22 < 'd' || ('e' < cVar22))))))
      goto LAB_82f81db8;
      iVar21 = 6;
    }
    goto LAB_82f81a74;
  case 5:
    bVar5 = true;
    pcVar14 = param_3;
    if (('/' < cVar22) && (cVar22 < ':')) {
      iVar21 = 4;
      goto LAB_82f81ac4;
    }
    goto LAB_82f81bec;
  case 6:
    param_3 = pcVar14 + -1;
    if ((cVar22 < '1') || ('9' < cVar22)) {
      if (cVar22 == '+') goto LAB_82f81d80;
      if (cVar22 == '-') goto LAB_82f81df8;
LAB_82f81d70:
      pcVar14 = param_3;
      if (cVar22 != '0') goto LAB_82f81bec;
      iVar21 = 8;
      pcVar14 = pcVar15;
      goto LAB_82f81a74;
    }
    break;
  case 7:
    if ((cVar22 < '1') || ('9' < cVar22)) goto LAB_82f81d70;
    break;
  case 8:
    bVar4 = true;
    pcVar14 = pcVar15;
    while (cVar22 == '0') {
      cVar22 = *pcVar14;
      pcVar14 = pcVar14 + 1;
    }
    if ((cVar22 < '1') || (pcVar15 = pcVar14, '9' < cVar22)) goto LAB_82f81db8;
    break;
  case 9:
    bVar4 = true;
    iVar28 = 0;
    pcVar14 = pcVar15;
    goto LAB_82f81e50;
  default:
    goto switchD_82f81aa8_caseD_a;
  case 0xb:
    if (param_7 != 0) {
      param_3 = pcVar14;
      if (cVar22 == '+') {
LAB_82f81d80:
        iVar21 = 7;
        pcVar14 = pcVar15;
      }
      else {
        if (cVar22 != '-') goto LAB_82f81bec;
LAB_82f81df8:
        iVar21 = 7;
        iVar27 = -1;
        pcVar14 = pcVar15;
      }
      goto LAB_82f81a74;
    }
    iVar21 = 10;
    pcVar15 = pcVar14;
switchD_82f81aa8_caseD_a:
    pcVar14 = pcVar15;
    if (iVar21 != 10) goto LAB_82f81a74;
    goto LAB_82f81bec;
  }
  iVar21 = 9;
LAB_82f81ac4:
  pcVar14 = pcVar15 + -1;
  goto LAB_82f81a74;
LAB_82f81e50:
  iVar21 = (int)cVar22;
  if ((cVar22 < '0') || ('9' < cVar22)) goto LAB_82f81e7c;
  iVar28 = iVar28 * 10 + iVar21 + -0x30;
  if (iVar28 < 0x1451) {
    cVar22 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    goto LAB_82f81e50;
  }
  iVar28 = 0x1451;
LAB_82f81e7c:
  while ((0x2f < iVar21 && (iVar21 < 0x3a))) {
    cVar22 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    iVar21 = (int)cVar22;
  }
LAB_82f81db8:
  pcVar14 = pcVar14 + -1;
LAB_82f81bec:
  *param_2 = pcVar14;
  if (bVar3) {
    if (0x18 < (uVar12 & 0xffffffff)) {
      if ('\x04' < cStack_79) {
        cStack_79 = cStack_79 + '\x01';
      }
      uVar12 = 0x18;
      pcVar9 = pcVar9 + -1;
      iVar25 = iVar25 + 1;
    }
    if ((uVar12 & 0xffffffff) == 0) {
      (*((unsigned short *)(&(uStack_a8)) + 1)) = 0;
      uStack_b0 = 0;
      uVar19 = 0;
      uVar18 = 0;
    }
    else {
      pcVar9 = pcVar9 + -1;
      cVar22 = *pcVar9;
      while (cVar22 == '\0') {
        pcVar9 = pcVar9 + -1;
        uVar12 = uVar12 - 1;
        iVar25 = iVar25 + 1;
        cVar22 = *pcVar9;
      }
      fn_82F87998(acStack_90,uVar12,&uStack_b0);
      iVar6 = CONCAT22((*((unsigned short *)(&(uStack_a8)) + 0)),(*((unsigned short *)(&(uStack_a8)) + 1)));
      iVar21 = CONCAT22((*((unsigned short *)(&(uStack_ac)) + 0)),(*((unsigned short *)(&(uStack_ac)) + 1)));
      if (iVar27 < 0) {
        iVar28 = -iVar28;
      }
      uVar26 = iVar25 + iVar28;
      if (!bVar4) {
        uVar26 = uVar26 + param_5;
      }
      if (!bVar5) {
        uVar26 = uVar26 - param_6;
      }
      if ((int)uVar26 < 0x1451) {
        if ((int)uVar26 < -0x1450) {
          (*((unsigned short *)(&(uStack_a8)) + 1)) = 0;
          uStack_b0 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar24 = 1;
        }
        else {
          iVar25 = -0x7ce43d80;
          if (uVar26 != 0) {
            if ((int)uVar26 < 0) {
              uVar26 = -uVar26;
              iVar25 = -0x7ce43c20;
            }
            iVar21 = CONCAT22((*((unsigned short *)(&(uStack_ac)) + 0)),(*((unsigned short *)(&(uStack_ac)) + 1)));
            iVar6 = CONCAT22((*((unsigned short *)(&(uStack_a8)) + 0)),-(ushort)(param_4 != 0) & (*((unsigned short *)(&(uStack_a8)) + 1)));
joined_r0x82f81f28:
            do {
              if (uVar26 == 0) break;
              uVar29 = uVar26 & 7;
              iVar25 = iVar25 + 0x54;
              uVar26 = (int)uVar26 >> 3;
              if (uVar29 != 0) {
                puVar10 = (uint *)(uVar29 * 0xc + iVar25);
                uStack_ac = iVar21;
                uStack_a8 = iVar6;
                if (0x7fff < *(ushort *)((int)puVar10 + 10)) {
                  memcpy(&uStack_a0,puVar10,0xc);
                  puVar10 = &uStack_a0;
                  iStack_9a = iStack_9a + -1;
                }
                uStack_b6 = 0;
                uStack_ba = 0;
                uVar1 = *(ushort *)puVar10;
                uVar2 = uStack_b0 ^ uVar1;
                uVar16 = (uStack_b0 & 0x7fff) + (uVar1 & 0x7fff);
                if ((((uStack_b0 & 0x7fff) < 0x7fff) && ((uVar1 & 0x7fff) < 0x7fff)) &&
                   (uVar16 < 0xbffe)) {
                  if (0x3fbf < uVar16) {
                    if ((((uStack_b0 & 0x7fff) == 0) &&
                        (uVar16 = uVar16 + 1, (CONCAT22(uStack_b0,uStack_ae) & 0x7fffffff) == 0)) &&
                       ((uStack_ac == 0 && (uStack_a8 == 0)))) {
                      uStack_b0 = 0;
                      iVar21 = uStack_ac;
                      iVar6 = uStack_a8;
                      goto joined_r0x82f81f28;
                    }
                    if ((((uVar1 & 0x7fff) != 0) ||
                        (uVar16 = uVar16 + 1, (*puVar10 & 0x7fffffff) != 0)) ||
                       ((puVar10[1] != 0 || (puVar10[2] != 0)))) {
                      uVar29 = 0;
                      psVar17 = (short *)&uStack_ba;
                      lVar7 = 5;
                      do {
                        if (0 < (int)lVar7) {
                          puVar13 = (ushort *)((int)&uStack_a8 + (uVar29 & 0x7fffffff) * -2 + 2);
                          lVar30 = lVar7;
                          puVar11 = puVar10;
                          do {
                            puVar11 = (uint *)((int)puVar11 + 2);
                            bVar3 = false;
                            uVar20 = *(uint *)(psVar17 + 1) +
                                     (uint)*(ushort *)puVar11 * (uint)*puVar13;
                            if ((uVar20 < *(uint *)(psVar17 + 1)) ||
                               (uVar20 < (uint)*(ushort *)puVar11 * (uint)*puVar13)) {
                              bVar3 = true;
                            }
                            *(uint *)(psVar17 + 1) = uVar20;
                            if (bVar3) {
                              *psVar17 = *psVar17 + 1;
                            }
                            puVar13 = puVar13 + -1;
                            lVar30 = lVar30 + -1;
                          } while (lVar30 != 0);
                        }
                        lVar7 = lVar7 + -1;
                        psVar17 = psVar17 + -1;
                        uVar29 = uVar29 + 1;
                      } while (0 < lVar7);
                      for (uStack_b0 = uVar16 + 0xc002; 0 < (short)uStack_b0;
                          uStack_b0 = uStack_b0 - 1) {
                      }
                      if ((short)uStack_b0 < 1) {
                        for (uStack_b0 = uStack_b0 - 1; (short)uStack_b0 < 0;
                            uStack_b0 = uStack_b0 + 1) {
                        }
                      }
                      uStack_b6 = 0;
                      uStack_ba = 0;
                      iVar21 = 0;
                      if (0x7ffe < uStack_b0) goto LAB_82f8227c;
                      uStack_b0 = uVar2 & 0x8000 | uStack_b0;
                      uStack_ae = 0;
                      iVar6 = uStack_ba;
                      goto joined_r0x82f81f28;
                    }
                  }
                  uStack_b0 = 0;
                  uStack_ae = 0;
                }
                else {
LAB_82f8227c:
                  uStack_b0 = 0xffff;
                  uStack_ae = 0x8000;
                  if ((uVar2 & 0x8000) == 0) {
                    uStack_b0 = 0x7fff;
                    uStack_ae = 0x8000;
                  }
                }
                uStack_ba = 0;
                uStack_b6 = 0;
                iVar21 = 0;
                iVar6 = 0;
              }
            } while( true );
          }
          (*((unsigned short *)(&(uStack_a8)) + 0)) = (undefined2)((uint)iVar6 >> 0x10);
          (*((unsigned short *)(&(uStack_a8)) + 1)) = (ushort)iVar6;
          (*((unsigned short *)(&(uStack_ac)) + 0)) = (undefined2)((uint)iVar21 >> 0x10);
          (*((unsigned short *)(&(uStack_ac)) + 1)) = (undefined2)iVar21;
          uVar18 = CONCAT22((*((unsigned short *)(&(uStack_ac)) + 1)),(*((unsigned short *)(&(uStack_a8)) + 0)));
          uVar19 = CONCAT22(uStack_ae,(*((unsigned short *)(&(uStack_ac)) + 0)));
        }
      }
      else {
        uVar18 = 0;
        (*((unsigned short *)(&(uStack_a8)) + 1)) = 0;
        uStack_b0 = 0x7fff;
        uVar19 = 0x80000000;
        uVar24 = 2;
      }
    }
  }
  else {
    (*((unsigned short *)(&(uStack_a8)) + 1)) = 0;
    uStack_b0 = 0;
    uVar19 = 0;
    uVar18 = 0;
    uVar24 = 4;
  }
  param_1[5] = (*((unsigned short *)(&(uStack_a8)) + 1));
  *(undefined4 *)(param_1 + 3) = uVar18;
  *(undefined4 *)(param_1 + 1) = uVar19;
  *param_1 = uStack_b0 | uVar23;
  return uVar24;
}
