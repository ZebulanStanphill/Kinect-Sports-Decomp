typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern __declspec(noreturn) void fn_82AA66A8(int, int);
extern unsigned int fn_82B42C70(int, int, int, int, int, int);

void fn_82B206A0(int param_1, int param_2)
{
  unsigned int idx;
  unsigned int *node;
  unsigned int data;
  unsigned int bit;
  int word;
  int iVar4;
  unsigned int lim;
  unsigned int r;

  if (*(unsigned int *)(param_2 + 0xc) == 0) {
    fn_82AA66A8(param_1, 0x12c0);
  }
  node = *(unsigned int **)(*(int *)(param_2 + 0xc) + 0xc);
  idx = (param_2 - *(int *)(param_1 + 0x268)) / 0x44;
  for (;;) {
    if (node == 0) {
      goto fail;
    }
    data = *node;
    bit = idx & 0x1f;
    word = ((idx >> 5) + 0x15) * 4;
    if (((*(unsigned int *)(word + data) >> bit) & 1) == 0) {
      break;
    }
    node = (unsigned int *)node[2];
  }
  if (data == 0) {
fail:
    fn_82AA66A8(param_1, 0x12c0);
  }
  {
    iVar4 = *(int *)(param_2 + 4);
    if ((*(unsigned int *)(param_2 + 0x3c) & 0x400) != 0) {
      iVar4 = *(int *)(iVar4 + 0x34);
    }
    lim = *(unsigned int *)(param_1 + 0x5c);
    r = fn_82B42C70(param_1, iVar4, data, 1, *(int *)(param_2 + 8), 0);
    *(unsigned int *)(param_2 + 0x14) = r;
    if (r == *(unsigned int *)(param_2 + 0xc)) {
      *(unsigned int *)(param_2 + 0x14) = fn_82B42C70(param_1, iVar4, data, 1, *(int *)(param_2 + 8), 1);
    }
    if ((*(unsigned int *)(*(int *)(param_2 + 0x14) + 0x30) & 0x7ffff) >= lim) {
      *(int *)(*(int *)(param_2 + 0x14) + 0x54) = *(int *)(*(int *)(param_2 + 4) + 0x54);
      *(unsigned int *)(*(int *)(param_2 + 0x14) + word) =
          *(unsigned int *)(*(int *)(param_2 + 0x14) + word) & ~(1 << bit);
    }
    return;
  }
}
