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
extern int fn_824C04E0();
extern int fn_82511928();
extern int fn_82513728();
extern int fn_82522588();
extern unsigned char fn_8288A348();
extern unsigned int fn_8288A398();
extern unsigned char fn_828ACC40();
extern unsigned char fn_828ACCE8();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD188();
extern unsigned char fn_828ADFE8();
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_824C3B98(int param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;
  int iVar7;
  undefined8 uVar6;
  uint uVar8;
  uchar uVar9;
  int *piVar10;
  int *piVar11;
  int iStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  void *pvStack_64;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar10 = (int *)(iVar1 + 0x68);
  if (*(int *)(iVar1 + 0x68) != 0) {
    iVar7 = *(int *)(*(int *)(iVar1 + 0x68) + 0x70);
    iVar2 = *(int *)(iVar7 + 0x7c);
    if (((iVar2 < 1) || (iVar2 < 4)) || (iVar2 != 4)) {
      bVar5 = false;
    }
    else {
      bVar5 = *(int *)(iVar7 + 0x80) == 1;
    }
    if (bVar5) {
      piVar11 = (int *)(iVar1 + 0x48);
      if (*(int *)(iVar1 + 0x48) == 0) {
        iVar7 = lbl_83297810;
        if (lbl_83297810 == 0) {
          iVar7 = fn_82511928();
        }
        if (*(int *)(iVar7 + 0x28) == 0) {
          iVar7 = lbl_83297810;
          if (lbl_83297810 == 0) {
            iVar7 = fn_82511928();
          }
          uVar6 = fn_82513728(auStack_68,iVar7,*(undefined4 *)(iVar1 + 0x50));
          fn_82522588(&iStack_70,uVar6);
          pvVar3 = *(void **)(iVar1 + 0x4c);
          *(undefined4 *)(iVar1 + 0x4c) = uStack_6c;
          *piVar11 = iStack_70;
          if (pvVar3 != (void *)0x0) {
            fn_822315A0(pvVar3);
          }
          if (pvStack_64 != (void *)0x0) {
            fn_822315A0(pvStack_64);
          }
        }
      }
      if (*piVar11 == 0) {
        return;
      }
      pvVar3 = *(void **)(*piVar11 + 8);
      if (*(int *)((int)pvVar3 + 0xa0) == 0) {
        uVar8 = fn_8288A398();
        uVar9 = fn_8288A348(uVar8);
        if (uVar9 != '\0') {
          fn_828AD188(pvVar3);
        }
      }
      uVar9 = fn_828AD0F8((int)pvVar3);
      if (uVar9 == '\0') {
        return;
      }
      uVar9 = fn_828ACC40(pvVar3);
      if (uVar9 != '\0') {
        if ((*(int *)((int)pvVar3 + 0xb4) == 1) &&
           (*(char *)(*(int *)(*piVar10 + 0x70) + 0x58) != '\0')) {
          fn_828ADFE8(pvVar3,piVar10,*(undefined4 *)(*piVar10 + 0x78),1,1,0,
                      *(undefined1 *)(*piVar11 + 0x10),*(undefined1 *)(*piVar11 + 0x11));
        }
        else {
          *(undefined4 *)(iVar1 + 0x44) = 2;
          pvVar4 = *(void **)(iVar1 + 0x6c);
          *(undefined4 *)(iVar1 + 0x6c) = 0;
          *piVar10 = 0;
          if (pvVar4 != (void *)0x0) {
            fn_822315A0(pvVar4);
          }
          fn_824C04E0(iVar1,1);
        }
      }
      uVar9 = fn_828ACCE8((int)pvVar3);
      if (uVar9 == '\0') {
        return;
      }
      if ((*piVar11 == 0) || (bVar5 = true, *(uint *)(*(int *)(*piVar11 + 8) + 0x204) < 2)) {
        bVar5 = false;
      }
      if (!bVar5) {
        return;
      }
      iVar7 = 6;
      goto LAB_824c3e08;
    }
  }
  *(undefined4 *)(iVar1 + 0x44) = 2;
  pvVar3 = *(void **)(iVar1 + 0x6c);
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *piVar10 = 0;
  if (pvVar3 != (void *)0x0) {
    fn_822315A0(pvVar3);
  }
  iVar7 = 1;
LAB_824c3e08:
  fn_824C04E0(iVar1,iVar7);
  return;
}
