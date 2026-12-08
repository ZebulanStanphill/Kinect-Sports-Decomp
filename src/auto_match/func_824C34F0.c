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

extern unsigned int DAT_832659d4;
extern unsigned int DAT_83265a5c;
extern void fn_822315A0();
extern unsigned int fn_823AB470();
extern int fn_824C04E0();
extern int fn_82511928();
extern void fn_82512308();
extern int fn_82513728();
extern int fn_82522588();
extern void fn_82593A50();
extern unsigned char fn_8288A348();
extern unsigned int fn_8288A398();
extern unsigned char fn_828ACC40();
extern unsigned char fn_828ACCE8();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD188();
extern int fn_828AD270();
extern int fn_828EB518();
extern unsigned int lbl_83265988;
extern unsigned int lbl_83265A58;
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_824C34F0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar4;
  int iVar5;
  undefined8 uVar3;
  uint uVar6;
  uchar uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int *piVar10;
  ulonglong uVar11;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  void *pvStack_54;
  
  uVar6 = lbl_83265988;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0x5c) == 0) {
    return;
  }
  piVar10 = (int *)(iVar1 + 0x48);
  if (*(int *)(iVar1 + 0x48) == 0) {
    uVar8 = 0;
    if (lbl_83265988 != 0) {
      uVar4 = fn_823AB470(lbl_83265988);
      if (uVar4 == 2) {
        iVar5 = lbl_83297810;
        if (lbl_83297810 == 0) {
          iVar5 = fn_82511928();
        }
        if (*(int *)(iVar5 + 0x28) == 0) {
          iVar5 = lbl_83297810;
          if (lbl_83297810 == 0) {
            iVar5 = fn_82511928();
          }
          uVar3 = fn_82513728(auStack_58,iVar5,*(undefined4 *)(iVar1 + 0x50));
          fn_82522588(&iStack_60,uVar3);
          pvVar2 = *(void **)(iVar1 + 0x4c);
          *(undefined4 *)(iVar1 + 0x4c) = uStack_5c;
          *piVar10 = iStack_60;
          if (pvVar2 != (void *)0x0) {
            fn_822315A0(pvVar2);
          }
          if (pvStack_54 != (void *)0x0) {
            fn_822315A0(pvStack_54);
          }
        }
        goto LAB_824c367c;
      }
      uVar8 = (ulonglong)lbl_83265988;
    }
    if (*(int *)(param_1 + 8) != 0) {
      iVar5 = 1;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      goto LAB_824c3754;
    }
    if (((DAT_832659d4 == '\0') && (lbl_83265A58 != 1)) && (DAT_83265a5c == 0)) {
      if (uVar6 == 0) {
        uVar11 = 0;
        do {
          uVar9 = uVar8;
          if ((uVar11 & 0xffffffff) != 0xff) {
            uVar8 = fn_828EB518(uVar11);
            uVar9 = (ulonglong)lbl_83265988;
          }
          if ((uVar8 & 0xffffffff) != 0) {
            fn_82593A50(uVar8);
            break;
          }
          uVar11 = uVar11 + 1;
          uVar8 = uVar9;
        } while ((int)uVar11 < 4);
      }
      else {
        fn_82512308();
        *(undefined4 *)(param_1 + 8) = 1;
      }
    }
  }
LAB_824c367c:
  if (*piVar10 == 0) {
    return;
  }
  pvVar2 = *(void **)(*piVar10 + 8);
  if (*(int *)((int)pvVar2 + 0xa0) == 0) {
    uVar6 = fn_8288A398();
    uVar7 = fn_8288A348(uVar6);
    if (uVar7 != '\0') {
      fn_828AD188(pvVar2);
    }
  }
  uVar7 = fn_828AD0F8((int)pvVar2);
  if (uVar7 == '\0') {
    return;
  }
  uVar7 = fn_828ACC40(pvVar2);
  if ((uVar7 != '\0') && (*(int *)((int)pvVar2 + 0xb4) == 1)) {
    fn_828AD270(pvVar2,*(undefined4 *)(iVar1 + 0x54),1,0,0,*(undefined1 *)(*piVar10 + 0x10),
                *(undefined1 *)(*piVar10 + 0x11),0);
  }
  uVar7 = fn_828ACCE8((int)pvVar2);
  if (uVar7 == '\0') {
    return;
  }
  iVar5 = 3;
LAB_824c3754:
  fn_824C04E0(iVar1,iVar5);
  return;
}
