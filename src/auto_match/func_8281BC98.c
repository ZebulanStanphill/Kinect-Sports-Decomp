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

extern int fn_8281B838();
extern void fn_828222B8();
extern void fn_828222C8();
extern int fn_82822608();
extern void fn_82822650();
extern void fn_828226F0();
extern void fn_82822728();
extern int fn_82822778();
extern __int64 fn_82822798();
extern unsigned int lbl_8201EAB4;
extern unsigned int lbl_8320A754;
extern unsigned int lbl_8320A758;
extern unsigned int lbl_8320A764;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_8281BC98(int param_1,ulonglong param_2)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar6;
  ulonglong uVar4;
  ulonglong uVar5;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  undefined1 uStack_280;
  undefined1 uStack_27f;
  undefined1 uStack_27e;
  undefined1 uStack_27d;
  undefined *puStack_27c;
  undefined4 uStack_278;
  undefined1 auStack_274 [4];
  undefined1 auStack_270 [16];
  int aiStack_260 [63];
  char acStack_161 [265];
  
  pvVar7 = (void *)0x0;
  if ((*(uint *)(param_1 + 0xc) & 8) == 0) {
    acStack_161[1] = 0;
  }
  else {
    fn_828226F0(acStack_161 + 1,0x101);
  }
  if ((*(uint *)(param_1 + 0xc) & 0x80) == 0) {
    aiStack_260[0] = 0;
  }
  else {
    lbl_8320A764 = lbl_8320A764 + 1;
    fn_82822728(aiStack_260,0x40);
  }
  lbl_8320A764 = 0;
  if ((*(uint *)(param_1 + 0xc) & 0x100) == 0) {
    uVar6 = 0;
    uVar4 = 0;
  }
  else {
    uVar6 = fn_82822778();
    uVar4 = fn_82822798(uVar6);
  }
  fn_82822608(&stack0x00000000 + -0x27e,&stack0x00000000 + -0x280,&stack0x00000000 + -0x27f,
              &stack0x00000000 + -0x27d);
  fn_82822650(&puStack_27c,&uStack_278);
  uVar13 = 0;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  uVar14 = param_2;
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    uVar13 = *(uint *)(param_1 + 0x78);
    uVar14 = ((ulonglong)uVar13 & 0x7fffffff) * 2 + param_2;
  }
  uVar5 = (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1,uVar14,uVar13);
  if (uVar5 == 0) {
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
    goto LAB_8281c098;
  }
  uVar13 = (uint)param_2;
  if (*(int *)(param_1 + 0x4c) == 0) {
    pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0x14);
    if (pcVar3 != (code *)0x0) goto LAB_8281bf3c;
  }
  else {
    iVar12 = 0;
    piVar8 = (int *)(&stack0x00000000 + -0x260);
    uVar15 = 0;
    do {
      uVar9 = uVar15;
      uVar15 = uVar9 + 4;
      if (*piVar8 == 0) break;
      iVar12 = iVar12 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar12 < 0x40);
    uVar15 = -(uint)(uVar9 != 0) & uVar15;
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x14) != 0) {
      pcVar10 = &stack0x00000000 + -0x160;
      pcVar11 = pcVar10;
      do {
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      lbl_8320A764 = lbl_8320A764 + 1;
      pcVar11 = pcVar11 + (uVar15 - (int)pcVar10) + 0x34;
      if (pcVar11 == (char *)0x0) {
        pcVar11 = (char *)0x1;
      }
      pvVar7 = (void *)fn_8281BC98(*(int *)(param_1 + 0x4c),pcVar11);
      if (pvVar7 != (void *)0x0) {
        iVar12 = (int)pvVar7 + 0x34;
        *(undefined1 *)((int)pvVar7 + 0x10) = uStack_27e;
        *(undefined1 *)((int)pvVar7 + 0x11) = uStack_280;
        *(undefined1 *)((int)pvVar7 + 0x12) = uStack_27f;
        *(undefined1 *)((int)pvVar7 + 0x13) = uStack_27d;
        if (puStack_27c == (undefined *)0x0) {
          puStack_27c = &lbl_8201EAB4;
        }
        *(undefined **)((int)pvVar7 + 0x1c) = puStack_27c;
        *(undefined4 *)((int)pvVar7 + 0x20) = uStack_278;
        *(undefined4 *)((int)pvVar7 + 0x14) = *(undefined4 *)(param_1 + 0x5c);
        uVar2 = *(undefined4 *)(param_1 + 0x60);
        *(uint *)((int)pvVar7 + 0xc) = uVar6;
        *(uint *)((int)pvVar7 + 0x30) = uVar13;
        *(undefined4 *)((int)pvVar7 + 0x18) = uVar2;
        if (uVar15 == 0) {
          *(undefined4 *)((int)pvVar7 + 0x28) = 0;
        }
        else {
          *(int *)((int)pvVar7 + 0x28) = iVar12;
          memcpy(iVar12,&stack0x00000000 + -0x260,uVar15);
          iVar12 = iVar12 + uVar15;
        }
        pcVar11 = &stack0x00000000 + -0x161;
        *(int *)((int)pvVar7 + 0x24) = iVar12;
        pcVar10 = (char *)(iVar12 + -1);
        do {
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar10 = pcVar10 + 1;
          *pcVar10 = cVar1;
        } while (cVar1 != '\0');
        fn_828222B8(pvVar7);
        if ((uVar4 & 0xffffffff) == 0) {
          *(undefined1 *)((int)pvVar7 + 8) = 0;
        }
        else {
          fn_828222C8((void *)uVar4,pvVar7);
          *(undefined1 *)((int)pvVar7 + 8) = 1;
        }
      }
      pcVar3 = *(code **)(*(int *)(param_1 + 0x10) + 0x14);
LAB_8281bf3c:
      (*pcVar3)(param_1,uVar5,pvVar7);
    }
  }
  if (((*(uint *)(param_1 + 0xc) & 2) != 0) && ((*(uint *)(param_1 + 0xc) & 0x20) != 0)) {
    fn_8281B838(uVar5,uVar14,0xee,&stack0x00000000 + -0x274,&stack0x00000000 + -0x270);
  }
  if (pvVar7 != (void *)0x0) {
    *(int *)((int)pvVar7 + 0x2c) = (int)uVar5;
  }
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    memset(uVar5,0xbb,*(undefined4 *)(param_1 + 0x78));
    memset(*(uint *)(param_1 + 0x78) + uVar5 + param_2,0xdd);
    uVar5 = uVar5 + *(uint *)(param_1 + 0x78);
  }
  if ((*(uint *)(param_1 + 0xc) & 1) != 0) {
    memset(uVar5,0xcc,param_2);
  }
  uVar6 = *(uint *)(param_1 + 0x50);
  if ((uVar5 & 0xffffffff) < (ulonglong)uVar6) {
    uVar6 = (uint)uVar5;
  }
  *(uint *)(param_1 + 0x50) = uVar6;
  uVar4 = (ulonglong)*(uint *)(param_1 + 0x54);
  if ((ulonglong)*(uint *)(param_1 + 0x54) < (uVar5 & 0xffffffff)) {
    uVar4 = uVar5;
  }
  *(int *)(param_1 + 0x54) = (int)uVar4;
  iVar12 = *(int *)(param_1 + 0x34) - uVar13;
  *(int *)(param_1 + 0x34) = iVar12;
  *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + uVar13;
  if ((*(uint *)(param_1 + 0xc) & 4) != 0) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x78) * 2;
    *(int *)(param_1 + 0x34) = iVar12 + *(int *)(param_1 + 0x78) * -2;
  }
  uVar6 = *(int *)(param_1 + 0x3c) + 1;
  *(uint *)(param_1 + 0x3c) = uVar6;
  if (uVar6 <= *(uint *)(param_1 + 0x40)) {
    uVar6 = *(uint *)(param_1 + 0x40);
  }
  *(uint *)(param_1 + 0x40) = uVar6;
  uVar6 = *(uint *)(param_1 + 0x44);
  if ((param_2 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x44)) {
    uVar6 = uVar13;
  }
  *(uint *)(param_1 + 0x44) = uVar6;
  uVar6 = *(uint *)(param_1 + 0x48);
  if ((ulonglong)*(uint *)(param_1 + 0x48) < (param_2 & 0xffffffff)) {
    uVar6 = uVar13;
  }
  *(uint *)(param_1 + 0x48) = uVar6;
LAB_8281c098:
  if ((uVar5 & 0xffffffff) == 0) {
    if (*(code **)(param_1 + 0x18) != (code *)0x0) {
      uVar5 = (**(code **)(param_1 + 0x18))(param_1,param_2);
    }
  }
  else if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    uVar5 = (**(code **)(param_1 + 0x14))(param_1,uVar5,param_2);
  }
  lbl_8320A754 = 0;
  lbl_8320A758 = 0;
  return uVar5;
}
