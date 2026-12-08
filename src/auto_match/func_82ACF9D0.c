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

extern unsigned int DAT_820d7b2b;
extern void fn_82AA65B0();
extern int fn_82AA66A8();
extern int fn_82ABE250();
extern unsigned char fn_82ABE2E0();
extern void fn_82ACC558();
extern int fn_82ACDC28();
extern int fn_82ACFEF0();
extern void fn_82AD20C0();
extern int fn_82B81D80();
extern int fn_82B8AC10();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82ACF9D0(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  void *pvVar6;
  char cVar7;
  uchar uVar8;
  int iVar10;
  ulonglong uVar9;
  bool bVar12;
  ulonglong uVar11;
  uint uVar15;
  uint uVar16;
  ulonglong uVar13;
  ulonglong uVar14;
  uint *puVar17;
  uint *puVar18;
  undefined4 auStack_70 [2];
  
  for (uVar1 = *(uint *)((int)param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
    if ((*(uint *)(uVar1 + 0x14) & 1) == 0) {
      uVar15 = *(uint *)(uVar1 + 0x14);
      iVar10 = uVar1 + 0x10;
    }
    else {
      uVar15 = *(uint *)(uVar1 + 0x1c);
      iVar10 = uVar1 + 0x18;
    }
    uVar15 = -(uint)((uVar15 & 1) == 0) & uVar15;
    if (uVar15 != 0) {
LAB_82acfa30:
      do {
        *(uint *)(uVar15 + 8) = *(uint *)(uVar15 + 8) & 0xfbffffff;
        uVar15 = *(uint *)((uVar15 & 0xfffffffe) + 0x28);
        if ((uVar15 & 1) == 0) {
          if (uVar15 != 0) goto LAB_82acfa30;
        }
        if (((iVar10 == uVar1 + 0x18) || (uVar15 = *(uint *)(uVar1 + 0x1c), (uVar15 & 1) != 0)) ||
           (iVar10 = uVar1 + 0x18, uVar15 == 0)) break;
      } while( true );
    }
  }
  uVar1 = *(uint *)((int)param_1 + 4);
  do {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      return;
    }
    if ((*(uint *)(uVar1 + 0x44) & 0x20000000) != 0) {
      for (uVar15 = *(uint *)(uVar1 + 0x14); ((uVar15 & 1) == 0 && (uVar15 != 0));
          uVar15 = *(uint *)((uVar15 & 0xfffffffe) + 0x28)) {
        if ((*(uint *)(uVar15 + 8) & 0x1c000) != 0) {
          for (puVar17 = *(uint **)(uVar15 + 4); puVar17 != (uint *)0x0;
              puVar17 = (uint *)puVar17[2]) {
            if ((*puVar17 & 0xe000000) != 0) {
              bVar12 = true;
              if ((*puVar17 >> 0x1e & 1) != 0) goto LAB_82acfb10;
              break;
            }
          }
          bVar12 = false;
LAB_82acfb10:
          if (!bVar12) {
            fn_82AA66A8(param_1,0x12c0);
            return;
          }
        }
        if ((*(uint *)(uVar15 + 0x10) >> 0x18 & 1) == 0) {
          *(uint *)(uVar15 + 0x10) = *(uint *)(uVar15 + 0x10) | 0x1000000;
          *(uint *)(uVar15 + 0x14) = *(uint *)(uVar15 + 0x14) | 0x1fff;
        }
      }
      uVar15 = 0;
      do {
        pvVar6 = (void *)fn_82ABE250(param_1,0x14,0x21);
        fn_82ACC558(pvVar6,param_1);
        cVar7 = fn_82ACDC28(param_1,uVar1,pvVar6);
        if (cVar7 == '\0') break;
        uVar16 = *(uint *)((int)param_1 + 0x31c);
        if ((uVar16 == 0) && (uVar16 = *(uint *)((int)param_1 + 0x318), uVar16 == 0)) {
          uVar16 = 0x20;
        }
        if (*(uint *)((int)pvVar6 + 0x10) < uVar16) break;
        uVar15 = uVar15 + 1;
        pvVar6 = (void *)0x0;
      } while (uVar15 < 100);
      if (uVar15 == 100) {
        if (*(int *)((int)param_1 + 0x318) != 0) {
          fn_82AA66A8(param_1,0xdbe);
          return;
        }
        fn_82AA66A8(param_1,0xded);
        return;
      }
      uVar11 = (ulonglong)*(uint *)((int)param_1 + 0x318);
      uVar9 = (ulonglong)*(uint *)((int)pvVar6 + 0x10);
      uVar13 = uVar11;
      if (uVar11 == 0) {
        uVar13 = 0x20;
      }
      if (uVar13 <= uVar9) {
        if (uVar11 != 0) {
          fn_82AA66A8(param_1,0xdbe);
          return;
        }
        fn_82AA66A8(param_1,0xded);
        return;
      }
      uVar13 = (ulonglong)*(uint *)((int)param_1 + 0x31c);
      uVar14 = uVar13;
      if ((uVar13 == 0) && (uVar14 = uVar11, uVar11 == 0)) {
        uVar14 = 0x20;
      }
      if (uVar14 <= uVar9) {
        if ((uVar13 == 0) && (uVar13 = uVar11, uVar11 == 0)) {
          uVar13 = 0x20;
        }
        fn_82AA65B0(param_1,0xe14,uVar13,uVar9 + 1);
      }
      puVar17 = (uint *)(uVar1 + 0x18);
      if ((*(uint *)(uVar1 + 0x1c) & 1) == 0) {
        uVar15 = *puVar17;
        puVar4 = (uint *)0x0;
        do {
          while( true ) {
            uVar16 = uVar15 & 0xfffffffe;
            puVar5 = (uint *)(uVar16 - 0x28);
            if (puVar5 == (uint *)0x0) goto LAB_82acfe78;
            uVar15 = *(uint *)(uVar16 - 0x20);
            *(uint *)(uVar16 - 0x20) = uVar15 & 0xfbffffff;
            uVar8 = fn_82ABE2E0(puVar5);
            if (uVar8 == '\0') {
              uVar3 = *(uint *)(uVar16 - 0x14) >> 0xd;
              if ((uVar3 & 0xf) != 0) {
                if ((uVar15 & 0x3f80) == 0x3700) {
                  uVar13 = 0;
                  puVar18 = puVar5;
                  while (puVar2 = (uint *)*puVar18, puVar2 != (uint *)0x0) {
                    if ((*puVar2 & 0xe000000) == 0) {
                      fn_82AD20C0(puVar5,puVar2,param_1);
                    }
                    else if (((~(ulonglong)*puVar2 & 0xffffffff) >> 0x1e & 1) != 0) {
                      uVar15 = puVar2[3];
                      uVar9 = fn_82ACFEF0(param_1,uVar3 & 0xfff,uVar13,puVar5,uVar15,auStack_70);
                      *(uint *)(uVar15 + 0x14) = *(uint *)(uVar15 + 0x14) & 0xfe001fff;
                      fn_82B81D80(uVar15,uVar9,auStack_70[0]);
                      uVar13 = uVar9 & 0xf | uVar13;
                    }
                    if ((uint *)*puVar18 == puVar2) {
                      puVar18 = puVar2 + 1;
                    }
                  }
                  puVar18 = (uint *)(uVar16 - 0x24);
                  while (puVar2 = (uint *)*puVar18, puVar2 != (uint *)0x0) {
                    if ((void *)puVar2[4] != (void *)0x0) {
                      if (((*puVar2 & 0x40000000) != 0) ||
                         (bVar12 = true, (*puVar2 & 0xe000000) != 0)) {
                        bVar12 = false;
                      }
                      if (bVar12) {
                        fn_82AD20C0((void *)puVar2[4],puVar2,param_1);
                      }
                    }
                    if ((uint *)*puVar18 == puVar2) {
                      puVar18 = puVar2 + 2;
                    }
                  }
                }
                *(uint *)(uVar16 - 0x14) = *(uint *)(uVar16 - 0x14) & 0xfe001fff;
                fn_82B81D80(puVar5,uVar3 & 0xfff,(&DAT_820d7b2b)[uVar3 & 0xf]);
              }
            }
            else {
              if ((((ulonglong)uVar15 & 0xfbffffff) >> 6 & 1) == 0) {
                fn_82AA66A8(param_1,0x12c0);
                return;
              }
              fn_82B8AC10(param_1,puVar5,0,1);
            }
            if (puVar4 != (uint *)0x0) break;
            if ((*(uint *)(uVar1 + 0x1c) & 1) == 0) {
              puVar18 = (uint *)((*puVar17 & 0xfffffffe) - 0x28);
            }
            else {
              puVar18 = (uint *)0x0;
            }
            if (puVar5 == puVar18) {
LAB_82acfe0c:
              uVar15 = *(uint *)(uVar16 - 4);
              puVar4 = puVar5;
              if ((uVar15 & 1) != 0) goto LAB_82acfe78;
            }
            else {
              if ((*(uint *)(uVar1 + 0x1c) & 1) != 0) goto LAB_82acfe78;
              uVar15 = *puVar17;
            }
          }
          uVar15 = puVar4[9];
          if ((uVar15 & 1) == 0) {
            puVar18 = (uint *)((uVar15 & 0xfffffffe) - 0x28);
          }
          else {
            puVar18 = (uint *)0x0;
          }
          if (puVar5 == puVar18) goto LAB_82acfe0c;
        } while ((uVar15 & 1) == 0);
      }
    }
LAB_82acfe78:
    uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4);
  } while( true );
}
