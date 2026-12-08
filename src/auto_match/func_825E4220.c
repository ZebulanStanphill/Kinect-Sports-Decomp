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

extern unsigned int lbl_83265A28;

void fn_825E4220(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 0x1c) = 0;
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  uVar1 = *(uint *)(param_2 + 0x24);
  *(float *)(param_2 + 0x20) =
       (*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x88)) *
       ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) + *(float *)(param_1 + 0x88);
  if (uVar1 == 0xffffffff) {
    return;
  }
  iVar2 = *(int *)(*(int *)(*(int *)((((int)uVar1 >> 8 & 0xffU) + 0x1ff) * 4 +
                                    *(int *)(param_1 + 0x30)) + 4) + (uVar1 & 0xff) * 4);
  *(undefined4 *)(iVar2 + 0xc) = 0xbf800000;
  *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 8;
  *(undefined4 *)(param_2 + 0x24) = 0xffffffff;
  return;
}
