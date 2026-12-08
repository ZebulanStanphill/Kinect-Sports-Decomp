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

extern int fn_82645110();
extern void fn_8264D6C0();
extern void fn_8264DA70();
extern int fn_8264DC48();
extern int fn_8264FC60();
extern int fn_82655D90();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_16 */

undefined8
fn_82650AB0(int param_1,ulonglong param_2,uint *param_3,longlong param_4,longlong param_5,
           undefined8 param_6,ulonglong param_7)

{
  unsigned int stack0x00000000 = 0;

  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong lVar16;
  short *psVar18;
  ulonglong uVar17;
  undefined8 uVar19;
  ulonglong uVar20;
  int iVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined1 auStack_cb8 [8];
  undefined4 uStack_cb0;
  uint uStack_cac;
  undefined4 uStack_ca8;
  undefined4 uStack_ca4;
  int iStack_ca0;
  undefined4 uStack_c9c;
  short asStack_690 [256];
  short asStack_490 [516];
  
  uVar12 = ZEXT48(&stack0x00000000);
  *(int *)(param_1 + 0x5c0c) = *(int *)(param_1 + 0x5c0c) + 1;
  uVar19 = 0;
  if ((param_2 & 1) != 0) {
    memset(param_1 + 0x5608,0,0x600);
    *(undefined4 *)(param_1 + 0x5c08) = 1;
    fn_8264DC48(param_1,param_1 + 0x5608);
    fn_82645110(param_1);
    goto LAB_82650eb0;
  }
  lVar15 = ((((ulonglong)*param_3 + param_5 & 0xffffffff) >> 0x14) + 0x200 & 0x1000) +
           ((ulonglong)*param_3 + param_5 & 0x1fffffff);
  iVar11 = (int)lVar15;
  if ((*(int *)(iVar11 + -0x3ffffffc) == 0) && (*(uint *)(iVar11 + -0x3ffffff8) < 3)) {
    uVar7 = *(uint *)(param_1 + 0x558c);
    if ((uVar7 < *(uint *)(iVar11 + -0x3ffffff0)) ||
       (uVar8 = *(uint *)(param_1 + 0x5590), uVar8 < *(uint *)(iVar11 + -0x3fffffec))) {
      uVar19 = 7;
    }
    else {
      uVar20 = param_5 + 0x1000;
      if (0x3fff < (uVar20 & 0xffffffff)) {
        uVar20 = 0;
        param_3 = param_3 + 1;
        param_4 = param_4 + -1;
      }
      memset(uVar12 - 0xcec,0,0x34);
      lVar16 = uVar12 - 0xcf0;
      pbVar14 = (byte *)(param_1 + 0x55d0);
      do {
        lVar13 = (ulonglong)*(byte *)lVar16 - (ulonglong)*pbVar14;
        if (lVar13 != 0) break;
        lVar16 = lVar16 + 1;
        pbVar14 = pbVar14 + 1;
      } while ((undefined1 *)lVar16 != auStack_cb8);
      if ((int)lVar13 != 0) {
        memcpy((byte *)(param_1 + 0x55d0),uVar12 - 0xcf0,0x38);
        fn_82655D90(param_1,uVar7,uVar8,uVar12 - 0xcf0);
      }
      if ((*(uint *)(iVar11 + -0x3ffffff4) & 1) == 0) {
        if ((*(uint *)(iVar11 + -0x3ffffff4) & 2) == 0) {
          iVar21 = 0;
          uVar22 = 0;
        }
        else {
          iVar9 = iVar11 + -0x3fffffdc;
          lVar16 = uVar12 - 0x692;
          lVar23 = 0x80;
          lVar13 = lVar15 + -0x3ffffddc;
          iVar21 = 1;
          uVar22 = uVar12 - 0x690;
          do {
            psVar18 = (short *)lVar13;
            sVar1 = *psVar18;
            sVar2 = psVar18[1];
            sVar3 = psVar18[0x100];
            sVar4 = psVar18[-0x100];
            sVar5 = psVar18[0x101];
            sVar6 = psVar18[-0xff];
            *(short *)(((int)asStack_690 - iVar9) + (int)psVar18) = sVar1;
            *(short *)(((int)asStack_490 - iVar9) + (int)psVar18) = sVar3;
            *(short *)((int)lVar16 + 2) = sVar4;
            *(short *)((int)asStack_690 + (2 - iVar9) + (int)psVar18) = sVar2 + sVar1;
            *(short *)((int)asStack_490 + (2 - iVar9) + (int)psVar18) = sVar5 + sVar3;
            lVar13 = lVar13 + 4;
            lVar16 = lVar16 + 4;
            *(short *)lVar16 = sVar6 + sVar4;
            lVar23 = lVar23 + -1;
          } while (lVar23 != 0);
        }
      }
      else {
        uVar22 = lVar15 - 0x3fffffdc;
        iVar21 = 1;
      }
      if (iVar21 == *(int *)(param_1 + 0x5c08)) {
        if (iVar21 != 0) {
          pbVar14 = (byte *)(param_1 + 0x5608);
          uVar17 = uVar22;
          do {
            lVar16 = (ulonglong)*(byte *)uVar17 - (ulonglong)*pbVar14;
            if (lVar16 != 0) break;
            uVar17 = uVar17 + 1;
            pbVar14 = pbVar14 + 1;
          } while ((int)uVar17 != (int)uVar22 + 0x600);
          if ((int)lVar16 != 0) goto LAB_82650d54;
        }
      }
      else {
LAB_82650d54:
        *(int *)(param_1 + 0x5c08) = iVar21;
        if (iVar21 == 0) {
          uVar22 = 0;
        }
        else {
          memcpy(param_1 + 0x5608,uVar22,0x600);
        }
        if ((uVar22 & 0xffffffff) == 0) {
          uVar22 = 0;
          lVar16 = uVar12 - 0x8b2;
          lVar13 = 0x100;
          do {
            uVar17 = uVar22 & 0xffffffff;
            uVar22 = uVar22 + 0x3ff;
            uVar10 = (undefined2)(uVar17 / 0xff << 6);
            *(undefined2 *)((int)lVar16 + -0x3fe) = uVar10;
            *(undefined2 *)((int)lVar16 + -0x1fe) = uVar10;
            lVar16 = lVar16 + 2;
            *(undefined2 *)lVar16 = uVar10;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
          fn_8264DA70(&uStack_cb0,&uStack_cb0,0);
          uVar22 = uVar12 - 0xcb0;
        }
        fn_8264DC48(param_1,uVar22);
      }
      uVar7 = *(uint *)(param_1 + 0x54f8);
      *(uint *)(param_1 + 0x54f8) = uVar7 & 0x7fffffff;
      fn_8264FC60(param_1,uVar20,param_3,param_4,*(undefined4 *)(iVar11 + -0x3ffffff0),
                  *(undefined4 *)(iVar11 + -0x3fffffec));
      *(uint *)(param_1 + 0x54f8) =
           ((int)uVar7 >> 0x1f) << 0x1f | *(uint *)(param_1 + 0x54f8) & 0x7fffffff;
      uVar7 = *(uint *)(iVar11 + -0x3ffffff4);
      uStack_ca8 = *(undefined4 *)(iVar11 + -0x3ffffff0);
      uStack_c9c = *(undefined4 *)(iVar11 + -0x3fffffe0);
      uStack_ca4 = *(undefined4 *)(iVar11 + -0x3fffffec);
      iStack_ca0 = *(int *)(param_1 + 0x5594) << 0xc;
      uStack_cb0 = 1;
      uStack_cac = (uint)((uVar7 & 3) != 0);
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 2) != 0) {
          lVar15 = uVar12 - 0x690;
          goto LAB_82650e68;
        }
      }
      else {
        lVar15 = lVar15 + -0x3fffffdc;
LAB_82650e68:
        memcpy(uVar12 - 0xc98,lVar15,0x600);
      }
      uVar20 = 0x618;
      if ((param_7 & 0xffffffff) < 0x619) {
        uVar20 = param_7;
      }
      memcpy(param_6,uVar12 - 0xcb0,uVar20);
    }
  }
  else {
    uVar19 = 6;
  }
  fn_8264D6C0(iVar11 + 0xc0000000,iVar11 + 0xc0000624);
LAB_82650eb0:
  *(int *)(param_1 + 0x5c0c) = *(int *)(param_1 + 0x5c0c) + -1;
  return uVar19;
}
