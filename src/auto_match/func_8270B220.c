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

extern void fn_8268E9E8();
extern int fn_8270AED0();
extern unsigned int lbl_8200E1B0;
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_8270B220(undefined4 *param_1,longlong param_2,ulonglong param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  ushort uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  if ((param_3 & 0xffffffff) < (ulonglong)(uint)param_1[4]) {
    param_3 = (ulonglong)(uint)param_1[4];
  }
  if ((undefined4 *)param_1[0xb] == param_1 + 9) {
    uVar15 = (ulonglong)(uint)param_1[2];
  }
  else {
    uVar15 = 0;
  }
  uVar17 = (ulonglong)(uint)param_1[0x14];
  uVar16 = param_3;
  if ((param_3 & 0xffffffff) < uVar17) {
    uVar16 = uVar17;
  }
  uVar10 = (ulonglong)(uint)param_1[5];
  if (uVar10 < (uVar16 & 0xffffffff)) {
    uVar16 = uVar10;
  }
  uVar11 = (ulonglong)(uint)param_1[1];
  uVar10 = -(ulonglong)(uVar10 < param_3) & param_3;
  uVar9 = -(ulonglong)(uVar16 < uVar17) & uVar17;
  trapWord(6,uVar11,0);
  uVar10 = ((longlong)
            (int)((((((-(ulonglong)(uVar9 < uVar10) & uVar10) + uVar15 + param_2 + param_3) - 1 &
                    ~(param_3 - 1)) + uVar11) - 1 & 0xffffffff) / uVar11) *
            (longlong)(int)param_1[1] + uVar9 + uVar17) - 1 & ~(uVar17 - 1);
  lVar7 = (**(code **)(*(int *)*param_1 + 4))((int *)*param_1,uVar10,uVar16);
  if (lVar7 == 0) {
    uVar8 = 0;
  }
  else {
    iVar6 = (int)uVar10;
    uVar10 = (lVar7 + uVar17) - 1 & ~(uVar17 - 1);
    puVar3 = (undefined4 *)uVar10;
    if (uVar15 != 0) {
      memset(uVar10,0,uVar15);
      puVar3[2] = 0;
      uVar12 = 0;
      if (param_1[3] != 0) {
        lVar13 = uVar10 + 0x24;
        do {
          puVar4 = (undefined4 *)lVar13;
          puVar4[2] = puVar3;
          uVar12 = uVar12 + 1;
          *puVar4 = param_1[10];
          puVar4[1] = param_1 + 9;
          lVar13 = lVar13 + 0x20;
          *(undefined4 **)(param_1[10] + 8) = puVar4 + -1;
          param_1[10] = puVar4 + -1;
        } while (uVar12 < (uint)param_1[3]);
      }
      uVar1 = param_1[7];
      puVar3[1] = param_1 + 7;
      *puVar3 = uVar1;
      *(undefined4 **)(param_1[7] + 4) = puVar3;
      param_1[7] = puVar3;
    }
    iVar2 = param_1[0xb];
    iVar5 = (int)puVar3 + (int)uVar15;
    *(undefined4 *)(*(int *)(iVar2 + 4) + 8) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(*(int *)(iVar2 + 8) + 4) = *(undefined4 *)(iVar2 + 4);
    *(int *)(*(int *)(iVar2 + 0xc) + 8) = *(int *)(*(int *)(iVar2 + 0xc) + 8) + 1;
    *(int *)(iVar2 + 0x10) = iVar5;
    *(uint *)(iVar2 + 0x14) = ((int)lVar7 + iVar6 & (uint)~(uVar17 - 1)) - iVar5;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    if ((uVar16 & 0xffff0000) == 0) {
      if ((uVar16 & 0xff00) == 0) {
        uVar14 = (ushort)(byte)(&lbl_8200E1B0)[(uint)uVar16 & 0xff];
      }
      else {
        uVar14 = (byte)(&lbl_8200E1B0)[(uint)uVar16 >> 8 & 0xff] + 8;
      }
    }
    else if ((uVar16 & 0xff000000) == 0) {
      uVar14 = (byte)(&lbl_8200E1B0)[(ushort)(uVar16 >> 0x10) & 0xff] + 0x10;
    }
    else {
      uVar14 = (byte)(&lbl_8200E1B0)[(byte)(uVar16 >> 0x18)] + 0x18;
    }
    *(short *)(iVar2 + 0x1e) = (short)uVar10 - (short)lVar7;
    *(ushort *)(iVar2 + 0x1c) = uVar14 & 0xff;
    fn_8270AED0(param_1 + 0x11,iVar2);
    fn_8268E9E8(param_1 + 0x13,iVar2);
    uVar8 = 1;
    param_1[0x12] = iVar6 + param_1[0x12];
  }
  return uVar8;
}
