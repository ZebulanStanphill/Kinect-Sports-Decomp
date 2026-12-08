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

extern unsigned int DAT_8329618c;
extern void fn_824EFEE0();
extern void fn_82631578();
extern void fn_82631920();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_19 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

undefined8
fn_824EC8C0(double param_1,double param_2,double param_3,double param_4,double param_5,
           double param_6,double param_7,double param_8,double param_9)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 in_stack_0000005c;
  undefined1 in_stack_00000067;
  int in_stack_0000006c;
  undefined4 in_stack_00000074;
  
  pvVar2 = lbl_8320A898;
  if (DAT_8329618c == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(DAT_8329618c + 4);
  }
  if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0xd54), iVar3 != 0)) {
    pvVar5 = (void *)(iVar3 + 0x40);
    if (in_stack_0000006c == 0) {
      *(undefined4 *)((int)lbl_8320A898 + 0x2ed8) = 0;
      *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x80000;
      fn_82631920(lbl_8320A898,*(void **)(iVar3 + 0x58));
                    /* WARNING: Subroutine does not return */
      fn_82631578(lbl_8320A898,*(undefined4 *)(iVar3 + 0x60));
    }
    if (in_stack_0000006c == 2) {
      if (*(int *)(iVar3 + 0x1344) != 0) {
        fn_824EFEE0(pvVar5);
      }
      iVar1 = *(int *)(iVar3 + 0x1340);
      puVar4 = (undefined4 *)((int)pvVar5 + iVar1 * 0x60 + 0x40);
      if (iVar1 == 0x32) {
        return 0;
      }
      *(int *)(iVar3 + 0x1340) = iVar1 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xc;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x44) = (float)param_1;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x48) = (float)param_2;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x4c) = (float)param_3;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x50) = (float)param_4;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x54) = (float)param_5;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x58) = (float)param_6;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x5c) = (float)param_7;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 0x60) = (float)param_8;
        *(float *)((int)pvVar5 + iVar1 * 0x60 + 100) = (float)param_9;
        *(undefined1 *)((int)pvVar5 + iVar1 * 0x60 + 0x68) = in_stack_00000067;
        *(undefined4 *)((int)pvVar5 + iVar1 * 0x60 + 0x94) = in_stack_00000074;
        *(undefined4 *)((int)pvVar5 + iVar1 * 0x60 + 0x98) = in_stack_0000005c;
      }
    }
  }
  return 1;
}
