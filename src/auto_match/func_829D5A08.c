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

extern int fn_829D3750();
extern unsigned int fn_829D55E0();
extern int fn_829D58D8();
extern void fn_829E0218();
extern int fn_82A1E810();
extern unsigned int fn_82A1F2F8();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8
fn_829D5A08(int param_1,void *param_2,int param_3,undefined8 param_4,undefined8 param_5,
           undefined8 param_6,ulonglong param_7,int param_8)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int in_stack_00000054;
  
  uVar5 = 0;
  iVar3 = -2;
  if ((*(char *)((int)param_2 + 0x24977) != '\0') ||
     (piVar1 = (int *)fn_829D3750(param_2,param_5), piVar1 == (int *)0x0)) {
    return 0xffffffff800700aa;
  }
  if (*(char *)((int)param_2 + 0x24976) == '\0') {
    uVar2 = fn_829D55E0(param_2,(uint)param_4);
    memset((int)param_2 + uVar2 * 0x11fb0 + 0x12938,0,0x84);
    if (param_1 == 1) {
      fn_829E0218((void *)((int)param_2 + uVar2 * 0x11fb0 + 0xa10));
      if (*(uint *)(param_3 + 0x140) < 8) {
        *(undefined4 *)(*(uint *)(param_3 + 0x140) * 0x18 + (int)param_2) = 1;
      }
LAB_829d5b70:
      *(undefined4 *)(param_3 + 0x140) = 0xfffffffc;
      *piVar1 = param_1;
      piVar1[3] = (int)param_6;
      piVar1[4] = iVar3;
      piVar1[1] = (int)param_7;
      piVar1[2] = 1;
      piVar1[5] = param_8;
      piVar1[6] = in_stack_00000054;
      piVar1[7] = (int)param_5;
      uVar4 = fn_82A1F2F8();
      piVar1[8] = uVar4;
      piVar1[0xe] = 0;
      piVar1[0xd] = 0;
      piVar1[0x10] = *(uint *)(lbl_832179FC + 0x8f4d4) >> 4 & 2;
      piVar1[0x11] = 0;
      piVar1[0x12] = 0;
      piVar1[9] = uVar2;
      piVar1[0x13] = (uint)param_4;
      fn_82A1E810(*(undefined4 *)(lbl_832179FC + 0x8f4b8));
      return 0xffffffff8000000a;
    }
    if (param_1 == 2) {
      iVar3 = fn_829D58D8(param_2,piVar1,param_4,param_6,param_7);
      if (iVar3 == -2) {
        uVar5 = 0xffffffff83010006;
      }
      else if (((param_7 & 1) != 0) &&
              ((7 < *(uint *)(param_3 + 0x140) || (((param_7 & 0xffffffff) >> 5 & 1) != 0))))
      goto LAB_829d5b70;
    }
    else {
      uVar5 = 0xffffffff8000ffff;
    }
  }
  else {
    uVar5 = 0xffffffff800700aa;
  }
  memset(piVar1,0,0x58);
  return uVar5;
}
