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

extern void fn_8263C620();
extern void fn_8263C7D8();
extern int fn_8263CBB0();
extern int fn_8267A5F0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82676998(void *param_1,int param_2,longlong param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iStack_90;
  int iStack_8c;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  
  iVar1 = *param_5;
  iVar11 = 0;
  bVar4 = false;
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      if (iVar1 == 9) {
        iVar11 = 1;
      }
      goto LAB_826769ec;
    }
    bVar4 = true;
  }
  iVar11 = 4;
LAB_826769ec:
  if ((*(int *)((int)param_1 + 0x28) != 0) || (uVar5 = fn_8267A5F0(param_1), (uVar5 & 0xff) != 0)) {
    fn_8263CBB0(*(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0xd8),0,0,0x80000000);
    fn_8263CBB0(*(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0xd8),1,0,0x40000000);
    if (0 < (int)param_3) {
      piVar13 = (int *)(param_4 + 0x10);
      do {
        iStack_80 = piVar13[-4];
        iStack_7c = piVar13[-3];
        iVar1 = piVar13[-2];
        iVar2 = piVar13[-1];
        iVar12 = piVar13[1] - iVar2;
        iVar14 = *piVar13 - iVar1;
        iStack_74 = iVar12 + iStack_7c + -1;
        iStack_78 = iVar14 + iStack_80 + -1;
        fn_8263C7D8(*(int *)((int)param_1 + 0x28),param_2,&iStack_90,&iStack_80,
                    (*(uint *)(*(int *)((int)param_1 + 0x1c) + 0x24) & 2) << 0xb);
        iVar8 = iStack_8c;
        if ((bVar4) && (*param_5 == 2)) {
          iVar8 = 0;
          if (0 < iVar12) {
            do {
              iVar6 = 0;
              if (0 < iVar14) {
                iVar7 = iVar2 + iVar8;
                iVar10 = 0;
                iVar9 = iVar1 * 3;
                do {
                  iVar6 = iVar6 + 1;
                  *(undefined1 *)(iStack_90 * iVar8 + iVar10 + iStack_8c) =
                       *(undefined1 *)(iVar7 * param_5[3] + param_5[4] + iVar9);
                  *(undefined1 *)(iStack_90 * iVar8 + iVar10 + iStack_8c + 1) =
                       *(undefined1 *)(iVar7 * param_5[3] + param_5[4] + iVar9 + 1);
                  iVar3 = iVar7 * param_5[3] + param_5[4] + iVar9;
                  iVar9 = iVar9 + 3;
                  *(undefined1 *)(iStack_90 * iVar8 + iVar10 + iStack_8c + 2) =
                       *(undefined1 *)(iVar3 + 2);
                  iVar3 = iStack_90 * iVar8 + iVar10;
                  iVar10 = iVar10 + iVar11;
                  *(undefined1 *)(iVar3 + iStack_8c + 3) = 0xff;
                } while (iVar6 < iVar14);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar12);
          }
        }
        else {
          iVar6 = 0;
          if (0 < iVar12) {
            do {
              memcpy(iVar6 * iStack_90 + iVar8,
                     (longlong)(iVar6 + iVar2) * (longlong)param_5[3] + (ulonglong)(uint)param_5[4]
                     + (longlong)iVar1 * (longlong)iVar11,(longlong)iVar14 * (longlong)iVar11);
              iVar6 = iVar6 + 1;
            } while (iVar6 < iVar12);
          }
        }
        fn_8263C620(*(int *)((int)param_1 + 0x28));
        param_3 = param_3 + -1;
        piVar13 = piVar13 + 6;
      } while (param_3 != 0);
    }
  }
  return;
}
