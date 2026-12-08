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
extern int fn_82F98E98();
extern void fn_82F9AD50();
extern void fn_82FE1178();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82FA4758(void *param_1,void *param_2)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  bool bVar9;
  uint uVar10;
  
  if (((*(char *)((int)param_1 + 0x220) == '\0') || ((*(uint *)((int)param_2 + 4) & 8) == 0)) ||
     (bVar9 = true, *(int *)((int)param_1 + 0x24) != 0)) {
    bVar9 = false;
  }
  if (bVar9) {
    uVar2 = *(ushort *)((int)param_2 + 0xe);
    uVar8 = fn_82F98E98(param_2);
    fn_82A1EFC0(uVar8,0,(ulonglong)uVar2 << 2);
  }
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    iVar3 = *(int *)((int)param_1 + 8);
    bVar9 = false;
    fVar1 = *(float *)(iVar3 + 4);
    *(float *)((int)param_1 + 0xc) = fVar1;
    *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)(iVar3 + 0x14);
    if ((fVar1 != *(float *)((int)param_1 + 0x6c)) ||
       (*(float *)((int)param_1 + 0x10) != *(float *)((int)param_1 + 0x70))) {
      fn_82F9AD50(param_1);
      bVar9 = true;
      fVar1 = *(float *)((int)param_1 + 0xc);
      *(float *)((int)param_1 + 0x6c) = fVar1;
      *(float *)((int)param_1 + 0x70) = *(float *)((int)param_1 + 0x10);
      fVar6 = 1.0 / *(float *)((int)param_1 + 0x10);
      fVar6 = (1.0 - fVar6) / (fVar6 + 1.0);
      fVar7 = 1.0 / (1.0 - fVar6);
      *(float *)((int)param_1 + 0x84) = fVar7;
      *(float *)((int)param_1 + 0x88) = -(fVar7 * fVar6);
    }
    if (*(char *)((int)param_1 + 0x220) != '\0') {
      *(undefined4 *)((int)param_1 + 0x20c) = 0;
      *(undefined4 *)((int)param_1 + 0x18) = 0;
    }
    bVar5 = *(int *)((int)param_2 + 8) == 0x11;
    if (bVar5) {
      if ((bVar9) || (*(char *)((int)param_1 + 0x221) == '\0')) {
        *(int *)((int)param_1 + 0x218) =
             (int)(longlong)((float)*(uint *)((int)param_1 + 0x214) * fVar1);
      }
      uVar4 = *(uint *)((int)param_1 + 0x218);
      uVar10 = (uint)*(ushort *)((int)param_2 + 0xc) - (uint)*(ushort *)((int)param_2 + 0xe);
      if (uVar4 < uVar10) {
        uVar10 = uVar4;
      }
      *(uint *)((int)param_1 + 0x218) = uVar4 - uVar10;
      fn_82FE1178(param_1,param_2,uVar10);
      *(short *)((int)param_2 + 0xe) = *(short *)((int)param_2 + 0xe) + (short)uVar10;
      if (*(int *)((int)param_1 + 0x218) != 0) {
        *(undefined4 *)((int)param_2 + 8) = 0x2d;
      }
    }
    *(bool *)((int)param_1 + 0x221) = bVar5;
    (**(code **)((int)param_1 + 4))(param_1,param_2);
    *(undefined4 *)((int)param_1 + 0x20c) = *(undefined4 *)((int)param_1 + 0x18);
    *(undefined4 *)((int)param_1 + 0x210) = *(undefined4 *)((int)param_1 + 0x1c);
  }
  return;
}
