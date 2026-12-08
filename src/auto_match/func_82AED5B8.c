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

extern int LZCOUNT();
extern int fn_82AA66A8();
extern void fn_82AD1270();
extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int * fn_82AD1918();
extern void fn_82AD1B28();
extern int fn_82AE93B0();
extern int fn_82AE9B78();
extern int fn_82AEAB00();
extern unsigned int fn_82AEB480();
extern int fn_82AEB678();
extern int fn_82AEB750();
extern int fn_82AEB828();
extern void fn_82AEC860();
extern void fn_82AECA70();
extern int fn_82AECC50();
extern void fn_82B0FC78();
extern float fn_82B80C68();
extern unsigned int fn_82B84350();

/* WARNING: Inlined function: __savegprlr_15 */

void fn_82AED5B8(ulonglong param_1,void *param_2,uint *param_3)

{
  uint *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  bool bVar7;
  void *pvVar10;
  char cVar16;
  uint uVar11;
  void *pvVar12;
  ulonglong uVar8;
  uint *puVar13;
  uint uVar14;
  ulonglong uVar9;
  int iVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  double dVar24;
  float fVar25;
  char acStack_a0 [16];
  void *pvVar15;
  
  uVar14 = *(uint *)((int)param_2 + 8) >> 7 & 0x7f;
  pvVar10 = (void *)param_1;
  switch(uVar14) {
  case 1:
  case 2:
    puVar4 = *(uint **)((int)param_2 + 0x30);
    puVar1 = *(uint **)((int)param_2 + 0x2c);
    pvVar5 = *(void **)((int)param_2 + 0x1c);
    acStack_a0[0] = '\x01';
    uVar23 = puVar4[3];
    pvVar2 = (void *)puVar1[3];
    uVar11 = *(uint *)(uVar23 + 8) >> 7 & 0x7f;
    if ((uVar11 == 0x7d) || (bVar7 = false, uVar11 == 0x7c)) {
      bVar7 = true;
    }
    if (bVar7) {
      uVar11 = *(uint *)((int)pvVar2 + 8) >> 7 & 0x7f;
      if ((uVar11 == 0x7d) || (bVar7 = false, uVar11 == 0x7c)) {
        bVar7 = true;
      }
      if (!bVar7) {
        if (((((*puVar1 ^ *puVar4) & 0x1e) == 0) ||
            ((uVar14 == 1 && (((*puVar1 ^ *puVar4) & 0x1a) == 0)))) &&
           (cVar16 = fn_82AE9B78(param_2,acStack_a0), cVar16 != '\0')) {
          uVar14 = *(uint *)((int)param_2 + 8);
          if ((*(uint *)((int)pvVar10 + 0x2c) >> 7 & 1) == 0) {
            uVar22 = (ulonglong)(uVar14 >> 1) & 0xf;
          }
          else {
            uVar22 = (ulonglong)(uint)(1 << (uVar14 >> 0xe & 7)) - 1;
          }
          uVar11 = 0;
          if (((uVar22 & 0xffffffff) == 0) || (bVar7 = true, uVar22 != (uVar22 & ~(uVar22 - 1)))) {
            bVar7 = false;
          }
          if ((!bVar7) && ((uVar14 >> 5 & 1) == 0)) {
            uVar11 = fn_82B84350((uint)pvVar10,(uint)pvVar5,(void *)0x0,
                                 (uint)(((0x8da691691448U >> (uVar22 & 0x7f)) >> (uVar22 & 0x7f)) >>
                                       (uVar22 & 0x7f)) & 7);
          }
          lVar20 = 0;
          cVar16 = acStack_a0[0];
          while ((uVar22 & 0xffffffff) != 0) {
            uVar19 = uVar22 & ~(uVar22 - 1);
            uVar22 = uVar22 - uVar19;
            uVar21 = 0x1f - LZCOUNT((int)uVar19);
            uVar6 = (uint)((uVar21 & 0xffffffff) << 1);
            pvVar12 = fn_82AD1918(param_1,(ulonglong)uVar23,
                                  (*puVar4 >> 5 & 0xff) >> (uVar6 & 0x3e) & 3,
                                  (ulonglong)*puVar4 & 0x1f);
            uVar14 = *puVar1;
            uVar9 = (ulonglong)((uVar14 >> 5 & 0xff) >> (uVar6 & 0x3e));
            uVar19 = uVar9 & 3;
            if ((cVar16 == '\0') || ((*(uint *)((int)pvVar2 + 8) & 0x1c000) != 0x10000)) {
              uVar9 = param_1;
              fn_82AD18C0(param_1,ZEXT48(pvVar2),(uint)uVar19);
              *(uint *)uVar9 = *(uint *)uVar9 & 0xffffffe0 | *puVar1 & 0x1f;
            }
            else {
              uVar8 = param_1;
              fn_82AD17B0((uint)pvVar10,pvVar2);
              puVar13 = (uint *)uVar8;
              *puVar13 = *puVar13 & 0xf1ffffff | 0x4000000;
              fn_82AD1270(puVar13,uVar14 & 1);
              *puVar13 = (uint)(((uVar9 & 3) << 2 | 0xe0 | uVar19) << 5) | *puVar13 & 0xfffffc1f;
              uVar14 = fn_82AEB480(pvVar10,pvVar5,param_3,puVar13);
              pvVar15 = fn_82AD1918(param_1,(longlong)(int)uVar14,0,(ulonglong)*puVar1 & 0x1e);
              uVar9 = (ulonglong)(int)pvVar15;
              cVar16 = '\0';
            }
            if ((*(uint *)((int)param_2 + 8) & 0x3f80) == 0x80) {
              if (((*puVar4 ^ *puVar1) & 0x1e) == 0) {
                uVar18 = fn_82AEB750(param_1,pvVar5,param_3,pvVar12,uVar9);
              }
              else {
                puVar13 = (uint *)uVar9;
                if ((*puVar4 >> 2 & 1) == 0) {
                  *puVar13 = *puVar13 & 0xffffffe0 | *puVar13 - 4 & 0x1f;
                }
                else {
                  fn_82AD1270(puVar13,4);
                }
                uVar18 = fn_82AEB828(param_1,pvVar5,param_3,pvVar12,uVar9);
              }
            }
            else {
              uVar18 = fn_82AEB678(param_1,pvVar5,param_3,pvVar12,uVar9);
            }
            fn_82AEAB00(param_1,uVar18,param_2,uVar11,lVar20,uVar21);
            lVar20 = lVar20 + 1;
          }
          if (uVar11 != 0) {
            uVar11 = uVar11 & 0xfffffffe;
            *(uint *)(uVar11 + 0x24) = *param_3;
            *(uint *)(*param_3 & 0xfffffffe) = uVar11;
            *(uint *)(uVar11 + 0x28) = (uint)(param_3 + -9) | 1;
            *param_3 = uVar11 + 0x28;
          }
          goto LAB_82aedb48;
        }
      }
    }
    if (ZEXT48(pvVar2) == (ulonglong)uVar23) {
      uVar14 = *puVar1;
      if (((uVar14 ^ *puVar4) & 0x1f) == 0) {
        iVar17 = 0x20;
        if ((*(uint *)((int)param_2 + 8) & 0x3f80) != 0x80) {
          iVar17 = 0x22;
        }
      }
      else {
        if (((*(uint *)((int)param_2 + 8) & 0x3f80) != 0x80) || (((uVar14 ^ *puVar4) & 0x1b) != 0))
        goto LAB_82aed9fc;
        if ((uVar14 & 4) != 0) {
          uVar3 = *(undefined4 *)((int)param_2 + 0x30);
          *(undefined4 *)((int)param_2 + 0x30) = *(undefined4 *)((int)param_2 + 0x2c);
          *(undefined4 *)((int)param_2 + 0x2c) = uVar3;
        }
        iVar17 = 0x39;
      }
LAB_82aed9e8:
      fn_82AECA70(pvVar10,param_2,iVar17,param_3);
      goto LAB_82aedb48;
    }
LAB_82aed9fc:
    iVar17 = 0x21;
    if ((*(uint *)((int)param_2 + 8) & 0x3f80) != 0x80) {
      iVar17 = 0x23;
    }
    uVar18 = 1;
    goto LAB_82aeda18;
  case 3:
  case 4:
    iVar17 = (uVar14 == 3 ^ 1) + 0x25;
    if (((*(uint **)((int)param_2 + 0x2c))[3] == (*(uint **)((int)param_2 + 0x30))[3]) &&
       (((**(uint **)((int)param_2 + 0x2c) ^ **(uint **)((int)param_2 + 0x30)) & 0x1f) == 0))
    goto LAB_82aed9e8;
    uVar18 = 0;
LAB_82aeda18:
    fn_82AECC50(param_1,param_2,iVar17,param_3,uVar18);
    goto LAB_82aedb48;
  case 5:
    iVar17 = 0x27;
    break;
  case 6:
    iVar17 = 0x28;
    break;
  case 7:
    iVar17 = 0x29;
    break;
  case 8:
    iVar17 = 0x2a;
    break;
  case 9:
    iVar17 = 0x2b;
    break;
  case 10:
    iVar17 = 0x2c;
    break;
  case 0xb:
    iVar17 = 0x2d;
    break;
  default:
    fn_82AA66A8(param_1,0xdac,0xffffffff820d7cd8);
    return;
  case 0x19:
    puVar4 = *(uint **)((int)param_2 + 0x30);
    uVar23 = 0;
    uVar14 = *puVar4 >> 0x19 & 7;
    if (uVar14 != 0) {
      uVar11 = 0;
      dVar24 = 1.0;
      do {
        fVar25 = fn_82B80C68(*(float *)((((*puVar4 >> 5 & 0xff) >> (uVar11 & 0x3f) & 3) + 0xb) * 4 +
                                       puVar4[3]),(uint)param_1);
        if ((double)fVar25 != dVar24) break;
        uVar23 = uVar23 + 1;
        uVar11 = uVar11 + 2;
      } while (uVar23 < uVar14);
    }
    if (uVar23 == uVar14) {
      iVar17 = 0x47;
    }
    else {
      iVar17 = 0x43;
    }
    break;
  case 0x1a:
    iVar17 = 0x44;
    break;
  case 0x1b:
    iVar17 = 0x45;
    break;
  case 0x1c:
    iVar17 = 0x46;
  }
  fn_82AEC860(pvVar10,param_2,iVar17,param_3);
LAB_82aedb48:
  pvVar5 = (void *)param_3[1];
  if ((((uint)pvVar5 & 1) == 0) && (pvVar5 != (void *)0x0)) {
    while( true ) {
      uVar14 = *(uint *)(((uint)pvVar5 & 0xfffffffe) + 0x28);
      if (((uVar14 & 1) != 0) || (uVar14 == 0)) break;
      fn_82AE93B0(pvVar5);
      if ((*(uint *)((int)pvVar5 + 8) & 0x3f80) == 0x3700) {
        fn_82B0FC78(pvVar10,pvVar5);
      }
      else {
        fn_82AD1B28(pvVar5);
      }
      *(uint *)((int)pvVar5 + 8) = *(uint *)((int)pvVar5 + 8) | 0x1000000;
      pvVar5 = *(void **)(((uint)pvVar5 & 0xfffffffe) + 0x28);
      if (((uint)pvVar5 & 1) != 0) {
        return;
      }
      if (pvVar5 == (void *)0x0) {
        return;
      }
    }
  }
  return;
}
