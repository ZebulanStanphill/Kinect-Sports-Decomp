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

extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826828D8();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_82696B20();
extern int fn_8275BB38();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8275C568(void *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  int aiStack_90 [2];
  int *piStack_88;
  int iStack_84;
  byte bStack_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined **ppuStack_50;
  undefined1 *puStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  piVar1 = (int *)fn_8275BB38(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x5c))();
    auStack_70[0] = 0;
    fn_82681728(aiStack_90,(ulonglong)*(uint *)(iVar2 + 0x78) + 0x254,0xffffffff820147bc);
    piVar1 = (int *)((int)param_1 + 0x10);
    cVar3 = (**(code **)(*piVar1 + 0x2c))(piVar1,iVar2 + 0x78,aiStack_90,auStack_70);
    lVar4 = (ulonglong)*(uint *)(aiStack_90[0] + 8) - 1;
    *(int *)(aiStack_90[0] + 8) = (int)lVar4;
    if (lVar4 == 0) {
      fn_826944C8(aiStack_90[0]);
    }
    if (cVar3 != '\0') {
      fn_82696B20(&piStack_88,auStack_70,iVar2);
      auStack_60[0] = 0;
      puStack_4c = auStack_60;
      ppuStack_50 = &lbl_8200579C;
      uStack_3c = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_34 = 0;
      iStack_30 = (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 0xc) >> 4) + *(int *)(iVar2 + 0x1c) * 0x20
                  + -0x20;
      piStack_48 = piVar1;
      iStack_38 = iVar2;
      (**(code **)(*piStack_88 + 0x28))(piStack_88,&ppuStack_50,iStack_84,0);
      fn_826828D8(&ppuStack_50);
      fn_82696330(auStack_60);
      if (((bStack_80 & 2) == 0) && (piStack_88 != (int *)0x0)) {
        fn_826824B0();
      }
      piStack_88 = (int *)0x0;
      if (((bStack_80 & 1) == 0) && (iStack_84 != 0)) {
        fn_826824B0();
      }
      iStack_84 = 0;
    }
    fn_82696330(auStack_70);
  }
  return;
}
