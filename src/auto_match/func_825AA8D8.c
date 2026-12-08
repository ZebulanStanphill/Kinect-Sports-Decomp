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
extern int fn_822CB020();
extern int fn_825117D8();
extern int fn_82511928();
extern int fn_82513A80();
extern int fn_825290F0();
extern int fn_8255BCC0();
extern int fn_825AD9E8();
extern unsigned int lbl_83297800;
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_28 */

bool fn_825AA8D8(int *param_1)

{
  int iVar3;
  int iVar4;
  longlong lVar1;
  int iVar5;
  undefined1 uVar6;
  undefined8 uVar2;
  ulonglong uVar7;
  bool bVar8;
  undefined4 auStack_60 [2];
  int iStack_58;
  void *pvStack_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [24];
  
  iVar3 = lbl_83297800;
  if (lbl_83297800 == 0) {
    iVar3 = fn_825117D8();
  }
  if (*(char *)(iVar3 + 9) == '\0') {
    bVar8 = false;
  }
  else {
    iVar3 = param_1[4];
    bVar8 = false;
    uVar7 = (ulonglong)lbl_83297810;
    if (uVar7 == 0) {
      uVar7 = fn_82511928();
    }
    fn_82513A80(&iStack_58,uVar7,iVar3);
    if (iStack_58 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = fn_8255BCC0(*(uint *)(iStack_58 + 4));
    }
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 2)) {
      iVar4 = (**(code **)(*param_1 + 8))(param_1);
      auStack_60[0] = (**(code **)(*(int *)(iVar4 + 0x48) + 0x3c))();
      lVar1 = (**(code **)(*param_1 + 8))(param_1);
      fn_825AD9E8(auStack_40,lVar1 + 0x248);
      lVar1 = (**(code **)(*param_1 + 8))(param_1);
      fn_822CB020(auStack_50,lVar1 + 0x29c);
      iVar4 = (**(code **)(*param_1 + 8))(param_1);
      iVar5 = (**(code **)(*param_1 + 8))(param_1);
      uVar6 = (**(code **)(*(int *)(iVar4 + 0x198) + 0x3c))((int *)(iVar4 + 0x198));
      uVar2 = (**(code **)(*(int *)(iVar5 + 0x144) + 0x3c))((int *)(iVar5 + 0x144));
      lVar1 = fn_825290F0(iVar3,auStack_60,param_1,auStack_40,auStack_50,uVar2,uVar6);
      bVar8 = lVar1 != 0;
    }
    if (pvStack_54 != (void *)0x0) {
      fn_822315A0(pvStack_54);
    }
  }
  return bVar8;
}
