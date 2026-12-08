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

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824C1930(int *param_1)

{
  unsigned int stack0x00000000 = 0;

  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar6;
  ulonglong uVar5;
  ulonglong uVar7;
  
  uVar4 = lbl_83265988;
  uVar7 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if ((uVar4 == 0) || ((param_1[3] == 2 && (uVar6 = fn_823AB470(uVar4), uVar6 != 2)))) {
    if ((DAT_832659d4 == '\0') && ((lbl_83265A58 != 1 && (DAT_83265a5c == 0)))) {
      if (param_1[4] == 0) {
        param_1[6] = 1;
      }
      else {
        if (uVar4 == 0) {
          do {
            if ((uVar7 & 0xffffffff) == 0xff) {
              uVar5 = (ulonglong)lbl_83265988;
            }
            else {
              uVar5 = fn_828EB518(uVar7);
            }
            if ((uVar5 & 0xffffffff) != 0) {
              fn_82593A50(uVar5);
              break;
            }
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < 4);
        }
        else {
          fn_82512308();
        }
        param_1[4] = param_1[4] + -1;
      }
    }
  }
  else {
    param_1[4] = 0;
    if (param_1[5] == 0) {
      param_1[7] = 1;
    }
    else {
      uVar7 = fn_828BB4B8(ZEXT48(&stack0x00000000) - 0x40,param_1[2]);
      fn_82519EF0((void *)*param_1,(int)uVar7);
      *(undefined4 *)*param_1 = 0;
      *(undefined4 *)(*param_1 + 0x24) = 2;
      *(undefined4 *)(*param_1 + 0x28) = 0;
      *(undefined4 *)(*param_1 + 0x2c) = 8;
      *(undefined4 *)(*param_1 + 0x30) = 1;
      piVar1 = (int *)param_1[1];
      iVar2 = *param_1;
      iVar3 = param_1[3];
      fn_82521120(piVar1);
      *piVar1 = iVar3;
      *(undefined1 *)(piVar1 + 0x15) = 1;
      *(undefined1 *)(piVar1 + 1) = 1;
      *(undefined1 *)((int)piVar1 + 0x4d) = 0;
      piVar1[0x14] = 0;
      if (iVar2 == 0) {
        *(undefined1 *)(piVar1 + 0x13) = 0;
      }
      else {
        *(undefined1 *)(piVar1 + 0x13) = 1;
        fn_8251A108(piVar1 + 3,iVar2);
      }
      param_1[5] = param_1[5] + -1;
    }
  }
  return;
}
