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

extern int fn_82A1EFC0();
extern int fn_82F64A40();
extern int fn_82FBAA10();
extern int fn_82FBAB20();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82FBBA90(int param_1,uint *param_2)

{
  undefined4 *puVar2;
  ulonglong uVar1;
  undefined4 *puVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  double dVar7;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  float fStack_44;
  float fStack_40;
  undefined1 uStack_3c;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  puVar2 = &uStack_54;
  lVar6 = 6;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar3;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  uStack_3c = *(undefined1 *)(param_1 + 0x41);
  if (fStack_44 != *(float *)(param_1 + 0x34)) {
    *(float *)(param_1 + 0x34) = fStack_44;
    dVar7 = (double)fn_82F64A40((double)(-2.2 / ((float)*(uint *)(param_1 + 0x18) * fStack_44)));
    *(float *)(param_1 + 0x38) = (float)dVar7;
  }
  fStack_44 = *(float *)(param_1 + 0x38);
  uStack_48 = *(undefined4 *)(param_1 + 0x3c);
  if (param_2[2] == 0x11) {
    uVar1 = (ulonglong)*(ushort *)(param_2 + 3) - (ulonglong)*(ushort *)((int)param_2 + 0xe);
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x30);
    if ((uVar1 & 0xffffffff) <= (ulonglong)*(uint *)(param_1 + 0x30)) {
      uVar4 = uVar1;
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        fn_82A1EFC0(((longlong)(int)(uint)*(ushort *)(param_2 + 3) * (longlong)(int)uVar5 +
                     (ulonglong)*(ushort *)((int)param_2 + 0xe) & 0x3fffffff) * 4 +
                    (ulonglong)*param_2,0,(uVar4 & 0x3fffffff) << 2);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x10));
    }
    *(short *)((int)param_2 + 0xe) = *(short *)((int)param_2 + 0xe) + (short)uVar4;
    lVar6 = *(uint *)(param_1 + 0x30) - uVar4;
    *(int *)(param_1 + 0x30) = (int)lVar6;
    if (lVar6 != 0) {
      param_2[2] = 0x2d;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
  }
  (**(code **)(param_1 + 4))(param_1,param_2,auStack_50);
  if (fStack_40 == *(float *)(param_1 + 0xc)) {
    fn_82FBAB20(param_1,param_2);
  }
  else {
    dVar7 = (double)fn_82FBAA10();
    *(float *)(param_1 + 0xc) = (float)dVar7;
  }
  return;
}
