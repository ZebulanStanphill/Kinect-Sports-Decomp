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

extern unsigned int DAT_831bf038;
extern void fn_82631C78();
extern int fn_8263CBB0();
extern void fn_82649690();
extern unsigned int lbl_831BEB70;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82652E80(void *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uStack_58;
  
  uVar2 = *(undefined4 *)((int)param_1 + 0x35f0);
  uVar5 = *(uint *)((int)param_1 + 0x5e88);
  uVar9 = 0;
  ppuVar7 = &lbl_831BEB70;
  do {
    iVar4 = (int)((uVar9 & 0xffffffff) >> 2);
    *(undefined **)((iVar4 + 0x10) * 4 + (int)param_1) = ppuVar7[1];
    *(undefined **)((iVar4 + 0x89) * 4 + (int)param_1) = *ppuVar7;
    (**(code **)((int)param_1 + (int)uVar9 + 0x40))(param_1,ppuVar7[2]);
    uVar9 = uVar9 + 4;
    ppuVar7 = ppuVar7 + 3;
  } while ((uVar9 & 0xffffffff) < 0x194);
  uVar9 = 0;
  do {
    uVar10 = 0;
    puVar8 = &DAT_831bf038;
    do {
      iVar4 = (int)((uVar10 & 0xffffffff) >> 2);
      *(undefined4 *)((iVar4 + 0x75) * 4 + (int)param_1) = puVar8[-1];
      *(undefined4 *)((iVar4 + 0xee) * 4 + (int)param_1) = puVar8[-2];
      (**(code **)((int)param_1 + (int)uVar10 + 0x1d4))(param_1,uVar9,*puVar8);
      uVar10 = uVar10 + 4;
      puVar8 = puVar8 + 3;
    } while ((uVar10 & 0xffffffff) < 0x50);
    fn_8263CBB0(param_1,uVar9,0,0x8000000000000000 >> (uVar9 + 0x20 & 0x7f));
    uVar9 = uVar9 + 1;
  } while ((uVar9 & 0xffffffff) < 0x1a);
  *(undefined4 *)((int)param_1 + 0x3050) = 5;
  *(undefined4 *)((int)param_1 + 0x3054) = 1;
  fn_82649690(param_1,2);
  uStack_58 = (uint)((*((unsigned char *)(&(uStack_58)) + 1)) & 0xff);
  *(undefined4 *)((int)param_1 + 0x3140) = 2;
  *(undefined2 *)((int)param_1 + 0x3084) = 0;
  *(undefined2 *)((int)param_1 + 0x3086) = 0;
  *(undefined4 *)((int)param_1 + 0x3088) = 0x2a23b9;
  *(undefined1 *)((int)param_1 + 0x308c) = 0;
  *(undefined1 *)((int)param_1 + 0x308d) = 0;
  *(undefined1 *)((int)param_1 + 0x308e) = 0;
  *(uint *)((int)param_1 + 0x3098) = uStack_58;
  *(undefined4 *)((int)param_1 + 0x3090) = 0xff0000;
  *(undefined4 *)((int)param_1 + 0x3094) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3068) = 1;
  *(undefined4 *)((int)param_1 + 0x306c) = 0;
  *(undefined4 *)((int)param_1 + 0x3080) = 0;
  *(int *)((int)param_1 + 0x2ed8) = (int)param_1 + 0x3050;
  *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) | 0x80000;
  *(undefined4 *)((int)param_1 + 0x35f0) = uVar2;
  if ((uVar5 & 1) == 0) {
    uVar5 = *(uint *)((int)param_1 + 0x5e88) & 0xfffffffe;
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 0x5e88) | 1;
  }
  *(uint *)((int)param_1 + 0x5e88) = uVar5;
  bVar1 = *(byte *)((int)param_1 + 0x2abc);
  *(undefined4 *)((int)param_1 + 0x325c) = 0;
  if ((((bVar1 & 8) == 0) && ((bVar1 & 4) == 0)) && (*(char *)((int)param_1 + 0x304b) == '\0')) {
    if ((bVar1 & 0x10) == 0) {
      if (((((bVar1 & 0x20) == 0) ||
           ((*(int *)((int)param_1 + 0x3268) != *(int *)((int)param_1 + 0x3148) &&
            (*(int *)((int)param_1 + 0x3148) != 0)))) ||
          ((*(int *)((int)param_1 + 0x326c) != *(int *)((int)param_1 + 0x314c) &&
           (*(int *)((int)param_1 + 0x314c) != 0)))) ||
         ((((*(int *)((int)param_1 + 0x3270) != *(int *)((int)param_1 + 0x3150) &&
            (*(int *)((int)param_1 + 0x3150) != 0)) ||
           ((*(int *)((int)param_1 + 0x3274) != *(int *)((int)param_1 + 0x3154) &&
            (*(int *)((int)param_1 + 0x3154) != 0)))) ||
          ((*(int *)((int)param_1 + 0x3278) != *(int *)((int)param_1 + 0x3158) &&
           (*(int *)((int)param_1 + 0x3158) != 0)))))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    else {
      bVar3 = true;
    }
    bVar6 = 1;
    if (bVar3) goto LAB_8265311c;
  }
  bVar6 = 0;
LAB_8265311c:
  *(undefined4 *)((int)param_1 + 0x3254) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3258) = 0;
  *(undefined4 *)((int)param_1 + 0x2ab4) = 0;
  *(undefined4 *)((int)param_1 + 0x2ab8) = 0;
  *(byte *)((int)param_1 + 0x2abc) = bVar6 | bVar1 & 0xfe;
  if ((bVar1 & 0x80) == 0) {
    fn_82631C78(param_1,0,0,0);
  }
  return;
}
