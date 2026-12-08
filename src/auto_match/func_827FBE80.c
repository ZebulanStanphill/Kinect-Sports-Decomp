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

extern void fn_827F6950();
extern unsigned short fn_827F7210();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_827FBE80(double param_1,int param_2,int param_3,int param_4,undefined8 param_5,
                ushort *param_6)

{
  float *pfVar1;
  float *pfVar2;
  ushort uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  double dVar12;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [8];
  
  fn_827F6950(param_2,&iStack_50);
  fn_827F6950(param_3,aiStack_48);
  fn_827F6950(param_4,&iStack_4c);
  iVar7 = iStack_4c;
  iVar10 = iStack_50;
  dVar12 = (double)(float)(1.0 - param_1);
  if (iStack_50 != iStack_4c) {
    uVar3 = fn_827F7210(param_2);
    uVar4 = (ulonglong)uVar3;
    if (-1 < (longlong)(uVar4 - 1)) {
      do {
        puVar6 = (undefined8 *)(iVar10 + -8);
        puVar5 = (undefined8 *)(iVar7 + -8);
        lVar11 = 6;
        do {
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *puVar6;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        uVar4 = uVar4 - 1;
        iVar10 = iVar10 + 0x30;
        iVar7 = iVar7 + 0x30;
      } while (uVar4 != 0);
    }
  }
  uVar3 = *param_6;
  while (uVar9 = (uint)uVar3, uVar9 != 0xffff) {
    lVar11 = 0xc;
    iVar10 = uVar9 * 0x30;
    iVar7 = uVar9 * 0x30;
    iVar8 = uVar9 * 0x30;
    do {
      pfVar1 = (float *)(iVar7 + iStack_50);
      iVar7 = iVar7 + 4;
      pfVar2 = (float *)(iVar8 + aiStack_48[0]);
      iVar8 = iVar8 + 4;
      *(float *)(iVar10 + iStack_4c) =
           (float)((double)*pfVar2 * param_1 + (double)(float)((double)*pfVar1 * dVar12));
      iVar10 = iVar10 + 4;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    param_6 = param_6 + 1;
    uVar3 = *param_6;
  }
  return;
}
