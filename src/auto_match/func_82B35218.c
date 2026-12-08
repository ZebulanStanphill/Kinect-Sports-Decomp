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
extern unsigned char fn_82ABDBE8();
extern int fn_82ABE0E8();
extern void fn_82AC9F80();
extern unsigned int fn_82AD1978();
extern unsigned char fn_82B170D8();
extern unsigned char fn_82B175C8();
extern int fn_82B1EB50();
extern int fn_82B23950();
extern int fn_82B26E08();
extern int fn_82B29D20();
extern int fn_82B330F8();
extern int fn_82B843F0();
extern int fn_82B8E778();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82B35218(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  bool bVar7;
  int iVar9;
  uchar uVar13;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  undefined8 uVar8;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  void *pvStack_60;
  uint uStack_5c;
  int aiStack_58 [2];
  
  iVar15 = 0;
  fn_82B1EB50();
LAB_82b35230:
  pvVar5 = (void *)param_1;
  uVar18 = *(uint *)((int)pvVar5 + 4);
  do {
    uVar18 = -(uint)((uVar18 & 1) == 0) & uVar18;
    if (uVar18 == 0) {
      if ((*(uint *)((int)pvVar5 + 0x28) & 0x80) != 0) {
        for (uVar18 = *(uint *)((int)pvVar5 + 4); ((uVar18 & 1) == 0 && (uVar18 != 0));
            uVar18 = *(uint *)((uVar18 & 0xfffffffe) + 4)) {
          for (pvVar4 = *(void **)(uVar18 + 0x1c);
              (((uint)pvVar4 & 1) == 0 && (pvVar4 != (void *)0x0));
              pvVar4 = *(void **)(((uint)pvVar4 & 0xfffffffe) + 0x28)) {
            uVar13 = fn_82B170D8((int)pvVar4);
            if (uVar13 != '\0') {
              if (((*(uint *)((int)pvVar4 + 8) & 0x3f80) != 0x3000) ||
                 (bVar7 = true, (*(uint *)((int)pvVar4 + 8) & 0x380000) < 0x80001)) {
                bVar7 = false;
              }
              puVar3 = *(uint **)((0xc - (uint)!bVar7) * 4 + (int)pvVar4);
              fn_82B8E778(puVar3,&pvStack_60,&uStack_5c,aiStack_58,0);
              iVar19 = aiStack_58[0];
              pvVar10 = pvStack_60;
              uVar11 = uStack_5c & 3;
              if ((aiStack_58[0] == 0) && ((*(uint *)((int)pvStack_60 + 8) & 0x3f80) == 0x180)) {
                puVar21 = *(uint **)((int)pvStack_60 + 0x2c);
                uVar13 = fn_82ABDBE8(puVar21,*(void **)((int)pvStack_60 + 0x30));
                if ((uVar13 != '\0') && ((*puVar21 & 0x1f) == 8)) {
                  pvVar10 = (void *)puVar21[3];
                  uVar11 = (*puVar21 >> 5 & 0xff) >> (uVar11 << 1) & 3;
                  pvStack_60 = pvVar10;
                }
              }
              if (((uVar11 != 0) || ((CONCAT44(iVar19,iVar19) & 0xfffffffffffffff7) != 0)) ||
                 (uVar13 = fn_82B175C8(pvVar5,pvVar4,pvVar10,1), uVar13 == '\0')) {
                fn_82AA66A8(param_1,0x12c0);
                return;
              }
              if ((void *)puVar3[3] != pvStack_60) {
                if ((*(uint *)((int)pvStack_60 + 8) & 0x3f80) == 0x3b00) {
                  if (*(uint *)((int)pvStack_60 + 0x1c) != uVar18) {
                    iVar19 = *(int *)(*(int *)((int)pvStack_60 + 0x30) + 0xc);
                    if ((*(uint *)(iVar19 + 8) & 0x3f80) != 0x1b80) {
                      fn_82AA66A8(param_1,0x12c0);
                      return;
                    }
                    pvVar10 = (void *)fn_82B843F0(param_1,iVar19);
                    uVar11 = fn_82AD1978(pvVar10,*(uint *)(iVar19 + 0x2c));
                    uVar6 = (uint)pvVar4 & 0xfffffffe;
                    *(uint *)((int)pvVar10 + 0x2c) = uVar11;
                    *(uint *)((int)pvVar10 + 0x1c) = uVar18;
                    uVar11 = (uint)pvVar10 & 0xfffffffe;
                    puVar21 = (uint *)(uVar6 + 0x24);
                    *(short *)((int)pvVar10 + 0xe) = (short)*(undefined4 *)(iVar19 + 0xc);
                    *(uint *)(uVar11 + 0x24) = *puVar21;
                    *(uint *)(*puVar21 & 0xfffffffe) = uVar11;
                    *(uint *)(uVar11 + 0x28) = uVar6;
                    *puVar21 = uVar11 + 0x28;
                    pvVar12 = (void *)fn_82B843F0(param_1,pvStack_60);
                    uVar11 = fn_82AD1978(pvVar12,*(uint *)((int)pvStack_60 + 0x2c));
                    *(uint *)((int)pvVar12 + 0x2c) = uVar11;
                    uVar8 = param_1;
                    fn_82AC9F80((uint)pvVar5,(uint)pvVar10,0);
                    uVar11 = fn_82AD1978(pvVar12,(uint)uVar8);
                    *(uint *)((int)pvVar12 + 0x30) = uVar11;
                    *(uint *)((int)pvVar12 + 0x1c) = uVar18;
                    uVar11 = (uint)pvVar12 & 0xfffffffe;
                    *(short *)((int)pvVar12 + 0xe) = (short)*(undefined4 *)((int)pvStack_60 + 0xc);
                    *(uint *)(uVar11 + 0x24) = *puVar21;
                    *(uint *)(*puVar21 & 0xfffffffe) = uVar11;
                    *(uint *)(uVar11 + 0x28) = uVar6;
                    *puVar21 = uVar11 + 0x28;
                    pvStack_60 = pvVar12;
                  }
                  puVar14 = (uint *)(puVar3[3] + 4);
                  for (puVar21 = (uint *)*puVar14; puVar21 != puVar3; puVar21 = (uint *)puVar21[2])
                  {
                    puVar14 = puVar21 + 2;
                  }
                  *puVar14 = puVar3[2];
                  puVar3[2] = *(uint *)((int)pvStack_60 + 4);
                  *(uint **)((int)pvStack_60 + 4) = puVar3;
                  *puVar3 = *puVar3 & 0xffffffe0 | 8;
                }
                else {
                  puVar14 = (uint *)((int)puVar3[3] + 4);
                  for (puVar21 = (uint *)*puVar14; puVar21 != puVar3; puVar21 = (uint *)puVar21[2])
                  {
                    puVar14 = puVar21 + 2;
                  }
                  *puVar14 = puVar3[2];
                  puVar3[2] = *(uint *)((int)pvStack_60 + 4);
                  *(uint **)((int)pvStack_60 + 4) = puVar3;
                }
                puVar3[3] = (uint)pvStack_60;
              }
            }
          }
        }
      }
      if (iVar15 == 0) {
        *(int *)((int)pvVar5 + 0x28) = *(int *)((int)pvVar5 + 0x28) + -0x400;
      }
      return;
    }
    if ((*(uint *)(uVar18 + 0x30) >> 0x13 & 1) != 0) {
      iVar17 = 0;
      iVar16 = 0;
      for (iVar19 = *(int *)(uVar18 + 8); iVar19 != 0; iVar19 = *(int *)(iVar19 + 0xc)) {
        iVar17 = iVar17 + 1;
      }
      iVar19 = 1;
      while( true ) {
        iVar1 = *(int *)(uVar18 + 8);
        while( true ) {
          if (iVar1 == 0) goto LAB_82b35340;
          iVar2 = *(int *)(iVar1 + 4);
          if ((*(uint *)(iVar2 + 0x24) & 1) == 0) {
            iVar20 = (*(uint *)(iVar2 + 0x20) & 0xfffffffe) - 0x28;
          }
          else {
            iVar20 = 0;
          }
          if (((*(uint *)(iVar20 + 8) & 0x3f80) != 0x2b80) &&
             (iVar9 = fn_82ABE0E8(iVar20,param_1), iVar9 != 5)) break;
          iVar1 = *(int *)(iVar1 + 0xc);
          iVar15 = iVar15 + 1;
        }
        iVar16 = iVar16 + 1;
        if (iVar19 == iVar17) break;
        fn_82B29D20(param_1,iVar2,uVar18,iVar20);
        iVar19 = iVar19 + 1;
      }
      for (puVar3 = *(uint **)(iVar2 + 0xc); puVar3 != (uint *)0x0; puVar3 = (uint *)puVar3[2]) {
        uVar11 = *puVar3;
        if (uVar11 != uVar18) goto LAB_82b35328;
      }
      uVar11 = 0;
LAB_82b35328:
      fn_82B26E08(param_1,iVar2,uVar18,iVar20,uVar11,0);
LAB_82b35340:
      if (iVar16 != 0) break;
    }
    uVar18 = *(uint *)((uVar18 & 0xfffffffe) + 4);
  } while( true );
  fn_82B23950(param_1);
  fn_82B330F8(param_1,1);
  goto LAB_82b35230;
}
