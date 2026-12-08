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

extern unsigned int DAT_821cbfb1;
extern int LZCOUNT();
extern void fn_8263AB38();
extern unsigned int fn_8263AC58();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_8263AD78(longlong param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                     uint param_5,ulonglong param_6,int param_7,int param_8)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iStack00000024;
  int iStack0000004c;
  uint in_stack_00000054;
  uint in_stack_00000064;
  uint *in_stack_0000006c;
  uint *in_stack_00000074;
  int *in_stack_0000007c;
  int iStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  int aiStack_a4 [3];
  
  iStack00000024 = (int)param_3;
  iVar6 = 0;
  if (((param_6 & 0xffffffff) == 1) && (1 < (param_3 & 0xffffffff))) {
    aiStack_a4[0] = 1;
LAB_8263add4:
    bVar2 = true;
  }
  else {
    aiStack_a4[0] = 0;
    bVar2 = false;
    if ((param_6 & 0xffffffff) == 3) goto LAB_8263add4;
  }
  uVar12 = 1;
  if (!bVar2) {
    uVar12 = param_3;
  }
  uVar15 = (ulonglong)in_stack_00000054;
  uVar10 = (ulonglong)in_stack_00000054 & 0x7fffffff;
  uVar7 = param_1 + uVar10 * -2;
  uVar9 = param_2 + uVar10 * -2;
  iVar5 = (int)uVar7;
  bVar1 = (&DAT_821cbfb1)[param_5 * 2];
  uVar13 = (uVar15 - LZCOUNT(iVar5 + -1)) + 0x20;
  uVar14 = (uVar15 - LZCOUNT((int)uVar9 + -1)) + 0x20;
  if ((param_6 & 0xffffffff) == 2) {
    uVar10 = uVar12 + uVar10 * -2;
    uVar11 = (ulonglong)in_stack_00000064;
    uVar4 = (in_stack_00000054 - (int)LZCOUNT((int)uVar10 + -1)) + 0x20;
  }
  else {
    uVar10 = 1;
    uVar4 = 0;
    uVar11 = -(ulonglong)(param_6 != 0) & (ulonglong)in_stack_00000064;
  }
  uVar8 = (uint)uVar11;
  iStack_b0 = 1 << (uVar4 & 0x3f);
  uStack_a8 = 1 << ((uint)uVar13 & 0x3f);
  uStack_ac = 1 << ((uint)uVar14 & 0x3f);
  if (((0x10 < uStack_a8) && (0x10 < uStack_ac)) || (param_8 == 0)) {
    if (uVar11 == 0) {
      uStack_a8 = (uint)param_1;
    }
    else {
      trapWord(6,(ulonglong)bVar1,0);
      uStack_a8 = (uint)(((uVar11 & 0x1fffffff) << 3) / (ulonglong)bVar1);
    }
    iStack_b0 = (int)uVar12;
    uStack_ac = (uint)param_2;
  }
  iStack0000004c = param_8;
  fn_8263AC58(&uStack_a8,&uStack_ac,&iStack_b0,(uint)bVar1,param_5,(uint)param_6,param_7);
  uVar4 = uStack_a8;
  if (uVar11 == 0) {
    uVar8 = uStack_a8 * bVar1 >> 3;
  }
  if ((param_7 != 0) || (bVar2)) {
    if ((param_6 & 0xffffffff) == 2) goto LAB_8263af94;
    uVar8 = (uVar8 * uStack_ac + 0xfff & 0xfffff000) * iStack_b0;
LAB_8263afac:
    if (bVar2) {
      uVar8 = uVar8 * iStack00000024;
    }
  }
  else {
    if ((param_6 & 0xffffffff) == 2) {
LAB_8263af94:
      uVar8 = uVar8 * iStack_b0 * uStack_ac + 0xfff & 0xfffff000;
      goto LAB_8263afac;
    }
    if ((((param_6 & 0xffffffff) == 1) && ((param_4 & 0xffffffff) == 1)) &&
       ((iStack0000004c == 0 && (uVar15 == 0)))) {
      fn_8263AB38(param_5,&uStack_a8,aiStack_a4);
      uVar8 = ((aiStack_a4[0] + (uint)param_2) - 1 & ~(aiStack_a4[0] - 1U)) * uVar8;
      goto LAB_8263b0d4;
    }
    uVar8 = uVar8 * iStack_b0 * uStack_ac;
  }
  if ((1 < (param_4 & 0xffffffff)) || ((param_4 & 0xffffffff) == 0)) {
    uVar15 = uVar9;
    if ((uVar9 & 0xffffffff) <= (uVar10 & 0xffffffff)) {
      uVar15 = uVar10;
    }
    if (((uVar7 & 0xffffffff) <= (uVar15 & 0xffffffff)) &&
       (iVar5 = (int)uVar9, (uVar9 & 0xffffffff) <= (uVar10 & 0xffffffff))) {
      iVar5 = (int)uVar10;
    }
    uVar10 = param_4;
    if ((param_4 & 0xffffffff) == 0) {
      uVar10 = 0x20 - LZCOUNT(iVar5);
      param_4 = uVar10;
    }
    while ((uVar10 - 1 != 0 &&
           ((iStack0000004c == 0 || ((4 < (uVar13 & 0xffffffff) && (4 < (uVar14 & 0xffffffff))))))))
    {
      if ((uVar13 & 0xffffffff) != 0) {
        uVar13 = uVar13 - 1;
      }
      if ((uVar14 & 0xffffffff) != 0) {
        uVar14 = uVar14 - 1;
      }
      if (1 < (uVar12 & 0xffffffff)) {
        uVar12 = (uVar12 & 0xffffffff) >> 1;
      }
      iStack_b0 = 1 << ((uint)uVar13 & 0x3f);
      uStack_a8 = (uint)uVar12;
      uStack_ac = 1 << ((uint)uVar14 & 0x3f);
      uVar3 = fn_8263AC58(&iStack_b0,&uStack_ac,&uStack_a8,(uint)bVar1,param_5,(uint)param_6,param_7
                         );
      iVar6 = uVar3 + iVar6;
      uVar10 = uVar10 - 1;
    }
    if (bVar2) {
      uVar3 = -(uint)(aiStack_a4[0] != 0) & 3;
      iVar6 = (uVar3 + iStack00000024 & ~uVar3) * iVar6;
    }
  }
LAB_8263b0d4:
  *in_stack_0000006c = uVar4;
  *in_stack_00000074 = uVar8;
  *in_stack_0000007c = iVar6;
  return param_4;
}
