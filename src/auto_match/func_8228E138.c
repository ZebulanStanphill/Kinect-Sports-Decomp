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

extern void fn_822315A0();
extern void fn_82246748();
extern void fn_82248B90();
extern void fn_82279D28();
extern int fn_8228E578();
extern void fn_8229E090();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82522588();
extern void fn_828AE818();
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8228E138(int param_1,void *param_2)

{
  uint uVar1;
  int *piVar2;
  longlong lVar3;
  void *pvStack_40;
  void *pvStack_3c;
  int iStack_38;
  void *pvStack_34;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  if (param_1 == 0) {
    if (*(void **)((int)param_2 + 0x178) != (void *)0x0) {
      fn_8229E090(*(void **)((int)param_2 + 0x178),0,1);
      *(undefined4 *)((int)param_2 + 0x178) = 0;
    }
  }
  else if (param_1 == 1) {
    if (*(void **)((int)param_2 + 0x178) != (void *)0x0) {
      fn_8229E090(*(void **)((int)param_2 + 0x178),0,1);
      *(undefined4 *)((int)param_2 + 0x178) = 0;
    }
    if (*(int *)((int)param_2 + 0x18c) == 0) {
      fn_82279D28(param_2,1,1);
      *(undefined4 *)((int)param_2 + 0x18c) = 1;
    }
    uVar1 = lbl_83297810;
    **(undefined4 **)((int)param_2 + 0x170) = 0;
    **(undefined4 **)((int)param_2 + 0x174) = 0;
    if (uVar1 == 0) {
      uVar1 = fn_82511928();
    }
    fn_825138E0(&iStack_38,uVar1);
    if (iStack_38 != 0) {
      fn_82522588(&pvStack_40,&iStack_38);
      fn_82246748(pvStack_40,0);
      if (pvStack_3c != (void *)0x0) {
        fn_822315A0(pvStack_3c);
      }
    }
    uVar1 = lbl_83297810;
    if (lbl_83297810 == 0) {
      uVar1 = fn_82511928();
    }
    pvStack_40 = (void *)**(int **)(uVar1 + 8);
    while( true ) {
      uVar1 = lbl_83297810;
      if (lbl_83297810 == 0) {
        uVar1 = fn_82511928();
      }
      if (pvStack_40 == *(void **)(uVar1 + 8)) break;
      piVar2 = (int *)fn_8228E578(auStack_30,&pvStack_40);
      uVar1 = *(uint *)(*piVar2 + 4);
      lVar3 = (ulonglong)uVar1 - 1;
      if (pvStack_2c != (void *)0x0) {
        fn_822315A0(pvStack_2c);
      }
      if ((lVar3 - (((ulonglong)uVar1 - 2) + (ulonglong)(lVar3 == 0)) & 0xff) != 0) {
        piVar2 = (int *)fn_8228E578(auStack_28,&pvStack_40);
        fn_828AE818(*(void **)(*piVar2 + 8),0);
        if (pvStack_24 != (void *)0x0) {
          fn_822315A0(pvStack_24);
        }
      }
      fn_82248B90(&pvStack_40);
    }
    if (pvStack_34 != (void *)0x0) {
      fn_822315A0(pvStack_34);
    }
  }
  return;
}
