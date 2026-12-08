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

extern unsigned int DAT_831d1c34;
extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_822B9390();
extern void fn_822CFD30();
extern int fn_82373530();
extern int fn_82374268();
extern int fn_82383000();
extern unsigned int lbl_83276558;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82382CB0(int param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puStack_50;
  void *pvStack_4c;
  undefined1 auStack_48 [4];
  void *pvStack_44;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    piVar2 = *(int **)(*(int *)(iVar1 + 0x1e4) * 4 + **(int **)(iVar1 + 8));
    piVar4 = (int *)fn_82383000(auStack_48,param_1);
    iVar7 = *piVar4;
    if (pvStack_44 != (void *)0x0) {
      fn_822315A0(pvStack_44);
    }
    if (iVar7 != 0) {
      piVar4 = (int *)fn_82383000(auStack_40,param_1);
      uVar3 = DAT_831d1c34;
      iVar7 = *piVar4;
      *(undefined4 *)(iVar7 + 0xd4) = 1;
      *(undefined4 *)(iVar7 + 0xe0) = uVar3;
      *(undefined4 *)(iVar7 + 0xe4) = uVar3;
      if (pvStack_3c != (void *)0x0) {
        fn_822315A0(pvStack_3c);
      }
    }
    fn_82374268(&puStack_50,iVar1,0,0,param_2);
    lbl_83276558 = (int)param_2 + 1;
    puStack_50[0x860] = param_3;
    uVar5 = fn_82373530(iVar1);
    uVar5 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),uVar5);
    iVar7 = 0;
    if (*(int *)(uVar5 + 0x24) != 0) {
      iVar7 = *(int *)(*(int *)(uVar5 + 0x24) + 0xf0);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      else {
        iVar7 = *(int *)(iVar7 + 0x3c);
      }
    }
    fn_822B9390(*(undefined4 *)(uVar5 + 0x11c),*puStack_50,(iVar7 == 0) + ' ');
    puStack_50[0x27] = 1;
    puStack_50[0x28] = 0;
    uVar5 = fn_82373530(iVar1);
    pvVar6 = (void *)fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),uVar5);
    fn_822CFD30(pvVar6);
    if (pvStack_4c != (void *)0x0) {
      fn_822315A0(pvStack_4c);
    }
  }
  return;
}
