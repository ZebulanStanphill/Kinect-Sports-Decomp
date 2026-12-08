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

extern int fn_827B0328();
extern unsigned int fn_827B0990();
extern void fn_827B0C90();
extern void fn_827B1020();
extern unsigned int fn_827B13A0();
extern void fn_827B1968();
extern unsigned int fn_827B1B68();
extern int fn_827B1BE8();
extern unsigned __int64 fn_827B1D10();
extern int fn_827B1DA0();
extern int fn_827B1E58();
extern int fn_827B1F18();
extern int fn_827B20F0();
extern int fn_827B28D0();
extern int fn_827B30B8();
extern int fn_827B3250();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_827B32B0(void *param_1,char param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short *psVar12;
  ushort *puVar13;
  uint *puVar14;
  longlong lVar15;
  longlong lVar16;
  undefined4 *puVar17;
  longlong lVar18;
  longlong lVar19;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  uint uStack_8c;
  void *pvStack_88;
  uint uStack_84;
  uint uStack_80;
  
  puVar17 = (undefined4 *)((int)param_1 + 8);
  uStack_8e = 0;
  uVar3 = **(uint **)((int)param_1 + 8);
  uStack_90 = (undefined2)*(undefined4 *)((int)param_1 + 0x70);
  uStack_8c = uVar3;
  if (*(int *)((int)param_1 + 0x28) != 0) {
    fn_827B28D0();
  }
  fn_827B0328(param_1,&iStack_a0,&iStack_9c,&iStack_98,&iStack_94);
  fn_827B1D10(puVar17,iStack_a0);
  fn_827B1D10(puVar17,iStack_9c);
  fn_827B1D10(puVar17,iStack_98);
  fn_827B1D10(puVar17,iStack_94);
  fn_827B1B68(puVar17,*(uint *)((int)param_1 + 0x28));
  bVar5 = false;
  if (*(int *)((int)param_1 + 0x28) != 0) {
    uVar9 = 0;
    do {
      iVar8 = 0;
      uVar10 = 1;
      puVar14 = (uint *)(*(int *)((uVar9 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x34)) +
                        (uVar9 & 0x3f) * 8);
      if (1 < puVar14[1]) {
        do {
          iVar8 = iVar8 + 1;
          if ((*(ushort *)
                (*(int *)((*puVar14 + uVar10 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x24)) +
                ((*puVar14 + uVar10) * 4 & 0xfc)) & 1) != 0) {
            uVar10 = uVar10 + 1;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < puVar14[1]);
      }
      psVar12 = (short *)(*(int *)((*puVar14 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x24)) +
                         (*puVar14 & 0x3f) * 4);
      iVar4 = (int)*psVar12 >> 1;
      sVar1 = psVar12[1];
      fn_827B1D10(puVar17,iVar4);
      fn_827B1D10(puVar17,(int)sVar1);
      uVar10 = *(uint *)*puVar17;
      fn_827B1BE8(puVar17,iVar8 << 1);
      uVar6 = 1;
      lVar15 = (longlong)sVar1;
      lVar18 = (longlong)iVar4;
      if (1 < puVar14[1]) {
        do {
          uVar11 = *puVar14 + uVar6;
          puVar13 = (ushort *)
                    (*(int *)((uVar11 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x24)) +
                    (uVar11 & 0x3f) * 4);
          iVar8 = (int)(short)*puVar13 >> 1;
          if ((*puVar13 & 1) == 0) {
            lVar19 = (longlong)iVar8;
            uVar2 = puVar13[1];
            lVar16 = (longlong)(short)uVar2;
            if (iVar8 == (int)lVar18) {
              fn_827B1E58(puVar17,(int)(short)uVar2 - (int)lVar15);
            }
            else if ((int)(short)uVar2 == (int)lVar15) {
              fn_827B1DA0(puVar17,(int)(lVar19 - lVar18));
            }
            else {
              fn_827B1F18(puVar17,lVar19 - lVar18,lVar16 - lVar15);
            }
          }
          else {
            uVar6 = uVar6 + 1;
            uVar11 = *puVar14 + uVar6;
            psVar12 = (short *)(*(int *)((uVar11 >> 4 & 0xffffffc) + *(int *)((int)param_1 + 0x24))
                               + (uVar11 & 0x3f) * 4);
            lVar16 = (longlong)psVar12[1];
            lVar19 = (longlong)((int)*psVar12 >> 1);
            fn_827B20F0(puVar17,iVar8 - lVar18,(short)puVar13[1] - lVar15,lVar19 - iVar8,
                        lVar16 - (short)puVar13[1]);
          }
          uVar6 = uVar6 + 1;
          lVar15 = lVar16;
          lVar18 = lVar19;
        } while (uVar6 < puVar14[1]);
      }
      if (param_2 != '\0') {
        pvStack_88 = param_1;
        uVar6 = fn_827B0990(param_1,uVar10);
        pvVar7 = (void *)((int)param_1 + 0x10);
        uStack_84 = uVar6;
        uStack_80 = uVar10;
        iVar8 = fn_827B30B8(pvVar7,(int)&pvStack_88);
        if (iVar8 == 0) {
          fn_827B1020(pvVar7,pvVar7,&pvStack_88,uVar6);
          bVar5 = true;
        }
        else {
          if (uVar10 < *(uint *)*puVar17) {
            *(uint *)*puVar17 = uVar10;
          }
          fn_827B1BE8(puVar17,*(int *)(iVar8 + 8) << 1 | 1);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)((int)param_1 + 0x28));
  }
  *(int *)((int)param_1 + 0x70) = *(int *)((int)param_1 + 0x70) + 1;
  if ((param_2 != '\0') && (!bVar5)) {
    pvStack_88 = param_1;
    uVar9 = fn_827B13A0(param_1,uVar3);
    pvVar7 = (void *)((int)param_1 + 0x14);
    uStack_84 = uVar9;
    uStack_80 = uVar3;
    iVar8 = fn_827B3250(pvVar7,(int)&pvStack_88);
    if (iVar8 == 0) {
      fn_827B1020(pvVar7,pvVar7,&pvStack_88,uVar9);
    }
    else {
      if (uVar3 < *(uint *)*puVar17) {
        *(uint *)*puVar17 = uVar3;
      }
      uStack_8c = *(uint *)(iVar8 + 8);
    }
  }
  *(uint *)((int)param_1 + 0x74) = (*(int *)*puVar17 - uVar3) + *(int *)((int)param_1 + 0x74);
  fn_827B0C90(puVar17,*(uint *)((int)param_1 + 0x78),*(uint *)((int)param_1 + 0x70));
  fn_827B0C90(puVar17,*(int *)((int)param_1 + 0x78) + 4,*(uint *)((int)param_1 + 0x74));
  fn_827B1968((void *)((int)param_1 + 0x4c),&uStack_90);
  return;
}
