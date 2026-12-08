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

extern void fn_8267BE38();
extern void fn_82684A58();
extern void fn_826C8C70();
extern int fn_826E7A08();
extern void fn_827663E0();
extern void fn_82766DF8();
extern int fn_827694B8();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8276A430(int *param_1,int param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined1 *puVar3;
  float fVar4;
  uint uVar5;
  int iVar7;
  undefined8 uVar6;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uStack_60;
  undefined4 uStack_58;
  
  iVar11 = param_2 + 0x28;
  if (*(int *)(param_2 + 0x314) != 0) {
    iVar11 = *(int *)(param_2 + 0x314);
  }
  fn_826C8C70(iVar11,0xffffffff82014ed8);
  uStack_60 = 0;
  uStack_58 = 0;
  lVar12 = (ulonglong)*(uint *)(param_3 + 8) - 2;
  fn_827663E0(&uStack_60,0x1000,0);
  iVar8 = (int)lVar12;
  fn_82766DF8(param_1 + 7,iVar8,0);
  uVar5 = (*((unsigned int *)(&(uStack_60)) + 0));
  lVar14 = 0;
  while( true ) {
    lVar9 = lVar12 - lVar14;
    lVar13 = 0x1000;
    if ((int)lVar9 < 0x1001) {
      lVar13 = lVar9;
    }
    lVar9 = fn_826E7A08(iVar11,uVar5,lVar13);
    lVar14 = lVar9 + lVar14;
    iVar7 = (int)lVar9;
    if ((0 < iVar7) && (iVar10 = 0, 0 < iVar7)) {
      do {
        iVar1 = param_1[8];
        param_1[8] = iVar1 + 1;
        puVar3 = (undefined1 *)(uVar5 + iVar10);
        iVar10 = iVar10 + 1;
        *(undefined1 *)(iVar1 + param_1[7]) = *puVar3;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    if (iVar7 != (int)lVar13) break;
    if (iVar8 <= (int)lVar14) {
LAB_8276a530:
      fn_827694B8(param_1 + 10,0);
      if (param_1[0x15] == 0) {
        uVar6 = (**(code **)(*param_1 + 0x3c))();
        fn_82684A58(iVar11,0xffffffff82014e50,uVar6);
        param_1[4] = 0;
        param_1[2] = 0x44700000;
        param_1[3] = 0x42800000;
      }
      else {
        uStack_60 = (ulonglong)(uint)param_1[0x15];
        pcVar2 = *(code **)(*param_1 + 0x3c);
        fVar4 = 1024.0 / (float)uStack_60;
        param_1[4] = (int)((float)param_1[0x18] * fVar4);
        param_1[2] = (int)((float)param_1[0x16] * fVar4);
        param_1[3] = (int)((float)param_1[0x17] * fVar4);
        uVar6 = (*pcVar2)(param_1);
        fn_826C8C70(iVar11,0xffffffff82014e38,uVar6);
        param_1[5] = param_1[0x14];
      }
      fn_8267BE38(uVar5);
      return;
    }
  }
  fn_82684A58(iVar11,0xffffffff82014e9c);
  goto LAB_8276a530;
}
