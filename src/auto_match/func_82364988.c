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

extern unsigned int fn_82364DF0();
extern int fn_82456678();
extern void fn_82536690();
extern int fn_825521F0();
extern unsigned char fn_8288B760();
extern void fn_82F63108();
extern unsigned int lbl_821BA994;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82364988(void *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  byte bVar5;
  int *piVar6;
  bool bVar7;
  code *pcStack_60;
  int iStack_5c;
  undefined *puStack_50;
  undefined8 uStack_4c;
  undefined **ppuStack_40;
  
  pvVar3 = (void *)((int)param_1 + 0x83c);
  pcStack_60 = (code *)param_2;
  fn_82536690(pvVar3,&pcStack_60);
  if (*(int *)((int)param_1 + 0x84c) == 0) {
    *(undefined4 *)((int)param_1 + 0x850) = 0;
    ppuStack_40 = &puStack_50;
    puStack_50 = &lbl_821BA994;
    pcStack_60 = fn_82456678;
    uStack_4c = CONCAT44(fn_82456678,(int)param_1 + 0x820);
    iStack_5c = (int)param_1 + 0x820;
    fn_825521F0(1.0,0.5,pvVar3);
    *(undefined4 *)((int)param_1 + 0x828) = 0;
    *(undefined4 *)((int)param_1 + 0x84c) = 1;
    *(undefined4 *)((int)param_1 + 0x854) = 0;
  }
  (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x1c))(*(int **)((int)param_1 + 0x3ec),param_2);
  uVar4 = fn_82364DF0(param_1,(uint)(code *)param_2);
  if (*(int *)(*(int *)((int)param_1 + uVar4 * 0x44 + 0x18c) + 0x24) != 0) {
    uVar4 = fn_82364DF0(param_1,(uint)param_2);
    iVar1 = *(int *)((int)param_1 + uVar4 * 0x44 + 0x18c);
    iVar2 = *(int *)(iVar1 + 0x168);
    if (iVar2 == 0) {
      uVar4 = *(uint *)(iVar1 + 0x16c);
    }
    else {
      bVar5 = fn_8288B760(iVar2);
      uVar4 = (uint)bVar5;
    }
    if (uVar4 != 0) {
      piVar6 = (int *)((int)param_1 + 0x7b0);
      if (piVar6 == (int *)0x0) {
        bVar7 = false;
      }
      else {
        bVar7 = *piVar6 != 0;
      }
      if ((bVar7) && (*(int *)((int)param_1 + 2000) == 0)) {
        if (*(int *)((int)param_1 + 0x7c8) == 0) {
                    /* WARNING: Subroutine does not return */
          fn_82F63108();
        }
        (**(code **)(**(int **)((int)param_1 + 0x7c8) + 4))(*(int **)((int)param_1 + 0x7c8),piVar6);
        *(undefined4 *)((int)param_1 + 2000) = 1;
      }
    }
  }
  return;
}
