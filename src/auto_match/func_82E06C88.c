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

extern int fn_82CFC050();
extern int fn_82CFC060();
extern int fn_82E06B90();
extern int fn_82E06BF8();
extern int fn_82E07698();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82E06C88(int param_1,int param_2,int param_3,int param_4)

{
  char cVar5;
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int aiStack_460 [260];
  int iVar4;
  
  cVar5 = fn_82E07698((int *)(param_1 + 0x5c),(void *)(param_2 + 0x5c));
  fn_82CFC060(aiStack_460,0,0x404);
  if ((param_4 < *(int *)(param_1 + 0x44)) && (param_3 < *(int *)(param_2 + 0x44))) {
    if (cVar5 == '\0') {
      iVar8 = 0;
      if (0 < *(int *)(param_1 + 0x60)) {
        iVar9 = 0;
        do {
          iVar10 = iVar9 + *(int *)(param_1 + 0x5c);
          iVar4 = fn_82E06B90((void *)(param_2 + 0x5c),*(ushort *)(iVar10 + 6),
                              aiStack_460[*(ushort *)(iVar10 + 6)]);
          lVar1 = (longlong)iVar4;
          if ((iVar4 != 0) && (*(short *)(iVar10 + 4) == *(short *)(iVar4 + 4))) {
            aiStack_460[*(ushort *)(iVar10 + 6)] = aiStack_460[*(ushort *)(iVar10 + 6)] + 1;
            lVar2 = fn_82E06BF8(param_1,iVar10);
            lVar3 = fn_82E06BF8(param_2,lVar1);
            uVar7 = (uint)*(ushort *)(iVar10 + 4);
            uVar6 = 0;
            if (uVar7 - 1 < 7) {
              if (((uVar7 == 2) || (uVar7 == 3)) || (uVar7 == 4)) {
LAB_82e06e28:
                uVar6 = 4;
              }
              else if (uVar7 == 5) {
                uVar6 = 8;
              }
              else {
                if ((uVar7 != 6) && (uVar7 == 1)) goto LAB_82e06e28;
                uVar6 = 0x10;
              }
            }
            fn_82CFC050((longlong)*(int *)(iVar10 + 8) * (longlong)param_4 + lVar2,
                        (longlong)*(int *)((int)lVar1 + 8) * (longlong)param_3 + lVar3,uVar6);
          }
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0xc;
        } while (iVar8 < *(int *)(param_1 + 0x60));
      }
    }
    else {
      if (*(int *)(param_1 + 0x58) != 0) {
        fn_82CFC050(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_2 + 0x38));
      }
      if (*(int *)(param_1 + 0x54) != 0) {
        fn_82CFC050(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x2c));
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        fn_82CFC050(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_2 + 0x20));
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        fn_82CFC050(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x14));
      }
      if (*(int *)(param_1 + 0x48) != 0) {
        fn_82CFC050(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
      }
    }
  }
  return;
}
