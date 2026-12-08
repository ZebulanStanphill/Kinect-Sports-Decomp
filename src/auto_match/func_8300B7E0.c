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

extern int fn_82FF2D40();
extern void fn_8300B720();
extern float fn_830177C8();
extern unsigned int lbl_832642FC;

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_8300B7E0(undefined8 param_1,void *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  char cVar3;
  uint in_r7;
  char in_r8;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  ushort uStack_4a;
  
  *(short *)((int)param_2 + 0x18) = *(short *)((int)param_2 + 0x18) + 1;
  uVar5 = 1;
  if ((in_r8 == '\0') &&
     (((*(byte *)((int)param_2 + 0x3d) & 0x20) != 0 || (*(int *)((int)param_2 + 0x14) == 0)))) {
    uVar4 = (uint)*(ushort *)((int)param_2 + 0x32);
    *(short *)((int)param_2 + 0x9c) = *(short *)((int)param_2 + 0x9c) + 1;
    if (((*(uint *)((int)param_2 + 0x40) >> 9 & 1) != 0) && (uVar4 != 0)) {
      fVar6 = fn_830177C8(lbl_832642FC,(uint)param_2,9,0);
      uStack_4a = (ushort)(longlong)fVar6;
      uVar4 = (uint)uStack_4a;
    }
    if ((uVar4 != 0) &&
       ((int)uVar4 < (int)((uint)*(ushort *)((int)param_2 + 0x9c) - (in_r7 & 0xffff)))) {
      uVar5 = fn_82FF2D40(param_1);
    }
  }
  if ((*(int **)((int)param_2 + 0x14) != (int *)0x0) &&
     ((cVar3 = (**(code **)(**(int **)((int)param_2 + 0x14) + 0x74))(param_1), cVar3 == '\0' ||
      (uVar2 = uVar5 & 0xff, uVar5 = 1, uVar2 == 0)))) {
    uVar5 = 0;
  }
  if (((*(int *)((int)param_2 + 0x44) != 0) &&
      (piVar1 = *(int **)(*(int *)((int)param_2 + 0x44) + 4), piVar1 != (int *)0x0)) &&
     ((cVar3 = (**(code **)(*piVar1 + 0x74))(param_1), cVar3 == '\0' ||
      (uVar2 = uVar5 & 0xff, uVar5 = 1, uVar2 == 0)))) {
    uVar5 = 0;
  }
  if (*(short *)((int)param_2 + 0x18) == 1) {
    *(byte *)((int)param_2 + 0xa0) = *(byte *)((int)param_2 + 0xa0) & 0x1f | 0x20;
    fn_8300B720(param_2);
  }
  return uVar5;
}
