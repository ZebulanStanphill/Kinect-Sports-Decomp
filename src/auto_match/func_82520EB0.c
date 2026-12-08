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

extern int fn_82230300();
extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern int fn_82511928();
extern int fn_82513728();
extern int fn_8251A108();
extern int fn_8251A6C0();
extern void fn_8255BA48();
extern unsigned char fn_828ACC40();
extern void fn_828AD0F0();
extern unsigned char fn_828AD188();
extern unsigned char fn_828AD4A0();
extern void fn_828AE818();
extern unsigned int fn_828C1DD8();
extern unsigned char fn_828C1DE0();
extern unsigned char fn_828C4258();
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82520EB0(uint *param_1)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  uchar uVar7;
  char cVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined1 auStack_60 [4];
  void *pvStack_5c;
  uint auStack_58 [2];
  undefined1 auStack_50 [40];
  
  if (*(char *)(param_1 + 0x15) != '\0') {
    if (param_1[0x16] != 0) {
      return 1;
    }
    iVar3 = lbl_83297810;
    if (lbl_83297810 == 0) {
      iVar3 = fn_82511928();
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      return 1;
    }
    iVar3 = lbl_83297810;
    if (lbl_83297810 == 0) {
      iVar3 = fn_82511928();
    }
    puVar4 = (uint *)fn_82513728(&stack0x00000000 + -0x60,iVar3,param_1[2]);
    uVar9 = 0;
    uVar6 = 0;
    if ((uint *)(&stack0x00000000 + -0x58) != puVar4) {
      uVar6 = puVar4[1];
      puVar4[1] = 0;
      uVar9 = *puVar4;
      *puVar4 = 0;
    }
    pvVar1 = (void *)param_1[0x17];
    param_1[0x17] = uVar6;
    param_1[0x16] = uVar9;
    if (pvVar1 != (void *)0x0) {
      fn_822315A0(pvVar1);
    }
    if (pvStack_5c != (void *)0x0) {
      fn_822315A0(pvStack_5c);
    }
    if (param_1[0x14] != 0) {
      pvVar1 = *(void **)(param_1[0x14] + 0xd48);
      pvVar5 = fn_82365BD8(auStack_58,param_1 + 0x16);
      fn_8255BA48(pvVar1,pvVar5);
    }
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  if ((param_1[0x16] != 0) && (*(char *)(param_1 + 1) != '\0')) {
    pvVar1 = *(void **)(param_1[0x16] + 8);
    uVar10 = ZEXT48(pvVar1);
    uVar6 = fn_828C1DD8((int)pvVar1);
    if (*param_1 == uVar6) {
      piVar2 = *(int **)(param_1[0x16] + 0x18);
      if (*(char *)((int)param_1 + 0x4d) == '\0') {
        if (*(char *)(param_1 + 0x13) == '\0') {
          (**(code **)(*piVar2 + 4))();
        }
        else {
          (**(code **)(*piVar2 + 4))();
          fn_8251A108(piVar2 + 4,param_1 + 3);
        }
        *(undefined1 *)((int)param_1 + 0x4d) = 1;
      }
      else {
        cVar8 = (**(code **)(*piVar2 + 0xc))(piVar2);
        if (cVar8 == '\0') {
          uVar6 = piVar2[3];
          if (piVar2[0x14] == 2) {
            fn_8251A6C0(&stack0x00000000 + -0x50,uVar6);
            param_1[0x18] = uVar6;
            *(undefined1 *)(param_1 + 1) = 0;
            fn_82230300(&stack0x00000000 + -0x50,1,0);
            return 0;
          }
          *(undefined1 *)(param_1 + 1) = 0;
          return 2;
        }
      }
    }
    else {
      uVar7 = fn_828ACC40(pvVar1);
      if (uVar7 == '\0') {
        fn_828AE818(pvVar1,0x1f);
      }
      else {
        if (*(int *)((int)pvVar1 + 0xa0) != 0) {
          fn_828C1DE0(pvVar1);
        }
        uVar6 = *param_1;
        if (uVar6 == 1) {
          fn_828AD4A0(pvVar1);
        }
        else if (uVar6 == 2) {
          fn_828AD0F0();
          if ((uVar10 & 0xff) != 0) {
            fn_828AD188(pvVar1);
          }
        }
        else if (uVar6 == 3) {
          fn_828C4258(pvVar1);
        }
      }
    }
    return 1;
  }
  param_1[0x18] = 0;
  return 0;
}
