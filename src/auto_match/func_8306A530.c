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

extern void fn_8257A9F0();
extern void fn_8265CA20();
extern unsigned int fn_83062E18();
extern void fn_83065C28();
extern void fn_83068358();
extern unsigned __int64 fn_83068418();
extern unsigned int lbl_8217E898;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_8306A530(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  ulonglong uVar8;
  int *piVar9;
  int *piVar10;
  uint auStack_90 [2];
  undefined **ppuStack_88;
  uint uStack_84;
  uint uStack_80;
  int *piStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  
  do {
    ppuStack_88 = &lbl_8217E898;
    uStack_80 = 0;
    piStack_6c = (int *)0x0;
    piStack_70 = (int *)0x0;
    uStack_68 = 0;
    uStack_84 = fn_83062E18(param_1);
    piVar9 = (int *)0x0;
    uStack_80 = uStack_84;
    if (uStack_84 == 0) {
LAB_8306a60c:
      bVar6 = true;
    }
    else {
      do {
        iVar1 = *(int *)(uStack_80 + 0x34);
        iVar2 = *(int *)(uStack_80 + 0x30);
        auStack_90[0] = uStack_80;
        if ((((iVar1 != 0) && (iVar2 != 0)) && (uVar8 = fn_83068418(iVar1), (uVar8 & 0xff) != 0)) &&
           ((uVar8 = fn_83068418(iVar2), (uVar8 & 0xff) != 0 &&
            (*(int *)(iVar1 + 0x38) == *(int *)(iVar2 + 0x38))))) {
          fn_8257A9F0(&piStack_70,auStack_90);
        }
        uStack_80 = (*(code *)ppuStack_88[1])(&ppuStack_88,uStack_80);
        piVar7 = piStack_6c;
        piVar9 = piStack_70;
      } while (uStack_80 != 0);
      uStack_80 = 0;
      if (piStack_70 == piStack_6c) goto LAB_8306a60c;
      bVar6 = false;
      uStack_80 = 0;
      piVar10 = piStack_70;
      do {
        iVar1 = *piVar10;
        pvVar3 = *(void **)(iVar1 + 0x34);
        pvVar4 = *(void **)(iVar1 + 0x30);
        fn_83068358((void *)(iVar1 + 0x44),(void *)((int)pvVar3 + 0x44));
        fn_83068358((void *)(iVar1 + 0x44),(void *)((int)pvVar4 + 0x44));
        uVar5 = *(undefined4 *)((int)pvVar3 + 0x38);
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        *(undefined4 *)(iVar1 + 0x38) = uVar5;
        fn_83065C28(pvVar3);
        fn_83065C28(pvVar4);
        piVar10 = piVar10 + 1;
      } while (piVar10 != piVar7);
    }
    if (piVar9 != (int *)0x0) {
      fn_8265CA20((int)piVar9);
    }
    if (bVar6) {
      return;
    }
  } while( true );
}
