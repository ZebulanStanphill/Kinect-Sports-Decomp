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

extern void fn_8267C488();
extern int fn_826957D0();
extern int fn_82696958();
extern void fn_826FDF58();
extern void fn_8278B290();
extern int fn_8278C528();
extern int fn_8278D3F0();
extern void fn_82794C90();
extern void fn_82794D68();
extern unsigned int lbl_82010C6C;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82726BA8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int iVar5;
  undefined8 uVar4;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined **appuStack_80 [8];
  undefined1 auStack_60 [56];
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar5 = (**(code **)(**(int **)(param_1 + 8) + 8))();
    if (iVar5 == 4) {
      iVar5 = *(int *)(param_1 + 8) + -0x68;
      if (*(int *)(param_1 + 8) == 0) {
        iVar5 = 0;
      }
      if ((*(int **)(iVar5 + 0xd0) == (int *)0x0) || (bVar3 = true, **(int **)(iVar5 + 0xd0) == 0))
      {
        bVar3 = false;
      }
      if ((!bVar3) && (0 < *(int *)(param_1 + 0x1c))) {
        uVar1 = *(undefined4 *)(param_1 + 0x18);
        uVar4 = fn_826957D0(param_1,0);
        iVar6 = fn_82696958(uVar4,uVar1);
        if ((iVar6 != 0) &&
           (iVar7 = (**(code **)(*(int *)(iVar6 + 0x10) + 8))(iVar6 + 0x10), iVar7 == 0x1e)) {
          iVar7 = *(int *)(iVar5 + 0xa0);
          iVar2 = *(int *)(iVar7 + 8);
          uVar1 = *(undefined4 *)(iVar2 + 0x18);
          uVar8 = fn_8278D3F0(auStack_60,*(undefined4 *)(iVar2 + 0x1c),iVar6 + 0x30);
          fn_82794C90(*(int *)(iVar7 + 8),uVar8);
          fn_826FDF58(auStack_60);
          iVar5 = *(int *)(iVar5 + 0xa0);
          iVar6 = fn_8278C528(appuStack_80,uVar1,iVar6 + 0x5c);
          fn_82794D68(*(int *)(iVar5 + 8),iVar6);
          appuStack_80[0] = &lbl_82010C6C;
          fn_8278B290((int)appuStack_80);
          fn_8267C488(appuStack_80);
        }
      }
    }
  }
  return;
}
