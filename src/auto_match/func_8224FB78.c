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
extern unsigned int fn_823AB470();
extern void fn_82512308();
extern void fn_82519EF0();
extern int fn_8251A108();
extern void fn_82521120();
extern void fn_82593A50();
extern unsigned __int64 fn_828BB4B8();
extern int fn_828EB518();
extern unsigned int lbl_83265988;
extern unsigned int lbl_83265A58;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8224FB78(int param_1)

{
  unsigned int stack0x00000000 = 0;

  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar6;
  ulonglong uVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar4 = lbl_83265988;
  uVar5 = 0;
  if (lbl_83265988 != 0) {
    if ((*(int *)(param_1 + 0x34) != 2) || (uVar6 = fn_823AB470(lbl_83265988), uVar6 == 2)) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        uVar5 = fn_828BB4B8(ZEXT48(&stack0x00000000) - 0x40,*(uint *)(param_1 + 0x30));
        fn_82519EF0(*(void **)(param_1 + 0x28),(int)uVar5);
        **(undefined4 **)(param_1 + 0x28) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x24) = 2;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x2c) = 8;
        puVar1 = *(undefined4 **)(param_1 + 0x2c);
        iVar2 = *(int *)(param_1 + 0x28);
        uVar3 = *(undefined4 *)(param_1 + 0x34);
        fn_82521120(puVar1);
        *puVar1 = uVar3;
        *(undefined1 *)((int)puVar1 + 0x4d) = 0;
        *(undefined1 *)(puVar1 + 0x15) = 1;
        *(undefined1 *)(puVar1 + 1) = 1;
        puVar1[0x14] = 0;
        if (iVar2 == 0) {
          *(undefined1 *)(puVar1 + 0x13) = 0;
        }
        else {
          *(undefined1 *)(puVar1 + 0x13) = 1;
          fn_8251A108(puVar1 + 3,iVar2);
        }
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
        return;
      }
      goto LAB_8224fca4;
    }
    uVar5 = (ulonglong)lbl_83265988;
  }
  if (DAT_832659d4 != '\0') {
    return;
  }
  if (lbl_83265A58 == 1) {
    return;
  }
  if (DAT_83265a5c != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar8 = 0;
    if (uVar4 == 0) {
      do {
        uVar7 = uVar5;
        if ((uVar8 & 0xffffffff) != 0xff) {
          uVar5 = fn_828EB518(uVar8);
          uVar7 = (ulonglong)lbl_83265988;
        }
        if ((uVar5 & 0xffffffff) != 0) {
          fn_82593A50(uVar5);
          break;
        }
        uVar8 = uVar8 + 1;
        uVar5 = uVar7;
      } while ((int)uVar8 < 4);
    }
    else {
      fn_82512308();
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    return;
  }
LAB_8224fca4:
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}
