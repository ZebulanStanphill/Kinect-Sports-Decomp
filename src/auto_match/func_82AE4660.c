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

extern void fn_82AA6330();
extern int fn_82AA66A8();
extern int fn_82AA6868();
extern int fn_82ABE9F0();
extern int fn_82AC8910();
extern void fn_82AC8ED0();
extern int fn_82AC9FE8();
extern int fn_82AD6208();
extern unsigned int fn_82ADD198();
extern unsigned int fn_82ADD610();
extern int fn_82ADD910();
extern __int64 fn_82ADDA58();
extern int fn_82ADF288();
extern int fn_82AE0470();
extern void fn_82AE5AC8();
extern int fn_82F65FE0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_82AE4660(void *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar9;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar4;
  uint uVar8;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  void *pvVar17;
  int iVar18;
  uint uStack_b0;
  int *apiStack_ac [3];
  void *apvStack_a0 [4];
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  fn_82AE0470(param_1,0,apiStack_ac,100);
  if (*(int *)((int)param_1 + 700) != 0) {
    cVar9 = fn_82AD6208(param_1);
    if (cVar9 != '\0') {
      *(undefined4 *)((int)param_1 + 0x2a8) = 0;
      *(undefined4 *)((int)param_1 + 0x2ac) = 0;
      *(undefined4 *)((int)param_1 + 0x2b8) = 0;
      *(undefined4 *)((int)param_1 + 700) = 0;
      *(undefined4 *)((int)param_1 + 0x2c0) = 0;
      *(undefined4 *)((int)param_1 + 0x2c4) = 0;
      fn_82AA6868((int)param_1 + 0x3cc);
      cVar9 = fn_82AE0470(param_1,0,apiStack_ac,1);
      if (cVar9 != '\0') {
        fn_82AA66A8(param_1,0x12c0);
        return;
      }
      if (*(int *)((int)param_1 + 700) == 0) {
        return;
      }
    }
    for (uVar12 = *(uint *)((-(uint)((*(uint *)((int)param_1 + 4) & 1) == 0) &
                            *(uint *)((int)param_1 + 4)) + 0x14);
        ((uVar12 & 1) == 0 && (uVar12 != 0)); uVar12 = *(uint *)((uVar12 & 0xfffffffe) + 0x28)) {
      if ((*(uint *)(uVar12 + 8) & 0x3f80) == 0x3880) {
        uVar5 = 0;
        if (*(uint *)((int)param_1 + 0x218) != 0) {
          puVar11 = (uint *)((int)param_1 + 0x160);
          do {
            if (((puVar11[-1] & 0x2000) != 0) && (uVar12 == *puVar11)) break;
            uVar5 = uVar5 + 1;
            puVar11 = puVar11 + 3;
          } while (uVar5 < *(uint *)((int)param_1 + 0x218));
        }
        if (*(uint *)((int)param_1 + 0x218) <= uVar5) {
          uVar5 = fn_82ADD198(param_1,(uint)*(ushort *)(uVar12 + 0x12));
          iVar18 = *(int *)(uVar5 * 4 + *(int *)((int)param_1 + 0x2b0));
          *(uint *)(iVar18 + 0xc0) = *(uint *)(iVar18 + 0xc0) | 0x20000000;
        }
      }
    }
    if (((*(uint *)((int)param_1 + 0x2c) & 0x10) == 0) ||
       (bVar3 = true, (*(uint *)((int)param_1 + 0x2c) & 0x20) != 0)) {
      bVar3 = false;
    }
    if (bVar3) {
      fn_82AC9FE8(param_1);
      for (uVar12 = *(uint *)((int)param_1 + 4); ((uVar12 & 1) == 0 && (uVar12 != 0));
          uVar12 = *(uint *)((uVar12 & 0xfffffffe) + 4)) {
        if ((*(uint *)(uVar12 + 0x14) & 1) == 0) {
          uVar5 = *(uint *)(uVar12 + 0x14);
          iVar18 = uVar12 + 0x10;
        }
        else if ((*(uint *)(uVar12 + 0x1c) & 1) == 0) {
          uVar5 = *(uint *)(uVar12 + 0x1c);
          iVar18 = uVar12 + 0x18;
        }
        else {
          uVar5 = *(uint *)(uVar12 + 0x24);
          iVar18 = uVar12 + 0x20;
        }
        uVar5 = -(uint)((uVar5 & 1) == 0) & uVar5;
        do {
          if (uVar5 == 0) break;
          do {
            uVar6 = *(uint *)(uVar5 + 8);
            if ((uVar6 >> 0x1a & 1) != 0) {
              if (((uVar6 >> 0x17 & 1) != 0) && ((uVar6 & 0x1e) != 0)) {
                uVar6 = fn_82ADD610((int)param_1,uVar5);
                *(undefined4 *)(uVar6 + 0xc4) = 0xfffffff;
              }
              *(uint *)(uVar5 + 8) = *(uint *)(uVar5 + 8) & 0xfbffffff;
            }
            uVar5 = *(uint *)((uVar5 & 0xfffffffe) + 0x28);
          } while (((uVar5 & 1) == 0) && (uVar5 != 0));
          iVar10 = uVar12 + 0x20;
          if (iVar18 == iVar10) break;
          if ((iVar18 == uVar12 + 0x18) || ((*(uint *)(uVar12 + 0x1c) & 1) != 0)) {
            uVar5 = *(uint *)(uVar12 + 0x24);
          }
          else {
            uVar5 = *(uint *)(uVar12 + 0x1c);
            iVar10 = uVar12 + 0x18;
          }
          iVar18 = iVar10;
        } while ((uVar5 & 1) == 0);
      }
    }
    piVar7 = (int *)fn_82ABE9F0(param_1,*(int *)((int)param_1 + 700) << 2,0);
    iVar18 = *(int *)((int)param_1 + 0x2b8);
    if (iVar18 != 0) {
      piVar13 = piVar7 + -1;
      do {
        if ((*(uint *)(iVar18 + 0xc0) & 7) != 0) {
          piVar13 = piVar13 + 1;
          *piVar13 = iVar18;
          uVar15 = 0;
          uVar12 = *(uint *)(iVar18 + 0xc0);
          if (((uVar12 & 0x40000000) != 0) && (uVar5 = 0, (uVar12 & 7) != 0)) {
            pvVar17 = (void *)(iVar18 + 0x20);
            do {
              lVar4 = fn_82ADDA58(pvVar17);
              uVar5 = uVar5 + 1;
              uVar15 = lVar4 + uVar15;
              pvVar17 = (void *)((int)pvVar17 + 0x28);
            } while (uVar5 < (uVar12 & 7));
          }
          uVar2 = (ulonglong)uVar12 & 7;
          if (uVar2 < 4) {
            trapWord(6,uVar2,0);
            uVar15 = ((uVar15 & 0x3fffffff) << 2) / uVar2;
          }
          *(uint *)(iVar18 + 0xc0) =
               (uint)((uVar15 & 0xffffffff) << 3) & 0x3ff8 | uVar12 & 0xffffc007;
        }
        iVar18 = *(int *)(iVar18 + 200);
      } while (iVar18 != 0);
    }
    fn_82F65FE0(piVar7,*(undefined4 *)((int)param_1 + 700),4,0xffffffff82add2d8);
    uVar12 = *(uint *)((int)param_1 + 0x318);
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    if (uVar12 == 0) {
      uVar12 = 0x20;
    }
    apvStack_a0[0] = param_1;
    if (uVar12 < 0x40) {
      fn_82AE5AC8(apvStack_a0,uVar12,0x40 - uVar12);
    }
    uVar12 = 0;
    if (*(int *)((int)param_1 + 700) != 0) {
      do {
        iVar18 = *piVar7;
        uVar5 = fn_82ADF288(param_1,iVar18,0,0,*(uint *)(iVar18 + 0xc0) & 7,0,0,apvStack_a0);
        if (uVar5 == 0xffffffff) {
          if (((*(uint *)((int)param_1 + 0x28) & 0x400) != 0) &&
             ((*(uint *)((int)param_1 + 0x34) & 0x100) == 0)) {
            *(uint *)((int)param_1 + 0x34) = *(uint *)((int)param_1 + 0x34) | 0x100;
            fn_82AA6330(param_1);
          }
          if (((*(uint *)((int)param_1 + 0x34) & 0x600) == 0) &&
             ((*(uint *)((int)param_1 + 0x2c) & 0x400000) != 0)) {
            *(uint *)((int)param_1 + 0x34) = *(uint *)((int)param_1 + 0x34) | 0x401;
            fn_82AA6330(param_1);
          }
          fn_82AA66A8(param_1,0xdea);
          return;
        }
        uVar6 = 0;
        if ((*(uint *)(iVar18 + 0xc0) & 7) != 0) {
          uVar16 = 0;
          puVar14 = (undefined4 *)(iVar18 + 0x10);
LAB_82ae4a80:
          lVar4 = 0;
          uVar1 = *(uint *)((int)apiStack_ac + ((uVar16 >> 3 & 0x1ffffffc) - 4));
          do {
            uVar15 = fn_82AC8910(*puVar14,lVar4,*(undefined4 *)((int)param_1 + 0x2a0));
            while( true ) {
              if ((ulonglong)(*(int *)((int)param_1 + 0x29c) - 1) < (uVar15 & 0xffffffff)) {
                uVar6 = uVar6 + 1;
                puVar14 = puVar14 + 1;
                uVar16 = uVar16 + 2;
                if ((*(uint *)(iVar18 + 0xc0) & 7) <= uVar6) goto LAB_82ae4b94;
                goto LAB_82ae4a80;
              }
              uVar8 = fn_82ADD198(param_1,(uint)uVar15);
              iVar10 = *(int *)(uVar8 * 4 + *(int *)((int)param_1 + 0x2b0));
              if (((*(uint *)(iVar10 + 0xc0) & 0x10000000) == 0) && (iVar10 != iVar18)) {
                fn_82AC8ED0((void *)(((uint)(*(ulonglong *)
                                              ((uVar8 >> 2 & 0x1ffffff8) +
                                              *(int *)((int)param_1 + 0x2b4)) >>
                                            (((ulonglong)uVar8 & 0x7fffffff) * 2 +
                                             ((ulonglong)uVar8 & 0x7fffffe0) * -2 & 0x7f)) & 3) *
                                     0x28 + iVar10 + 0x20),
                            1 << (((2 << (uVar16 + 1 & 0x1f)) - 1U & uVar1 & -1 << (uVar16 & 0x1f))
                                  >> (uVar16 & 0x1f) & 0x3f) & 0xfU | uVar5 & 0xfffffff0);
                *(uint *)(iVar10 + 0xc0) = *(uint *)(iVar10 + 0xc0) | 0x40000000;
              }
              if ((uVar15 & 0xffffffff) != (ulonglong)(*(int *)((int)param_1 + 0x29c) - 1)) break;
              uVar15 = 0xffffffffffffffff;
            }
            lVar4 = uVar15 + 1;
          } while( true );
        }
LAB_82ae4b94:
        uVar12 = uVar12 + 1;
        piVar7 = piVar7 + 1;
        *(uint *)(iVar18 + 0xc0) =
             ((uVar5 & 0x3f0) << 4 | 0x4000 | uStack_b0 & 0xff) << 0xe |
             *(uint *)(iVar18 + 0xc0) & 0xf0003fff;
      } while (uVar12 < *(uint *)((int)param_1 + 700));
    }
    iVar18 = 0;
    uVar12 = 1;
    if (1 < *(uint *)((int)param_1 + 0x29c)) {
      do {
        iVar10 = apiStack_ac[0][1];
        if (iVar10 == 0) {
          return;
        }
        if (iVar10 != iVar18) {
          fn_82ADD910(param_1,iVar10);
          iVar18 = iVar10;
        }
        uVar12 = uVar12 + 1;
        apiStack_ac[0] = apiStack_ac[0] + 1;
      } while (uVar12 < *(uint *)((int)param_1 + 0x29c));
    }
  }
  return;
}
