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
extern int fn_82F2F398(int, int, int, int, int, int, int);
extern int fn_82F30F38(int, int, int, int, int, int, int);
extern int fn_82F31CF8(int, int, int, int, int, int, int);
extern unsigned char lbl_832617F0;

void fn_82F338B8(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7,
                 __int64 u8, __int64 u9, __int64 u10, __int64 u11, unsigned fourcc)
{
  lbl_832617F0 = fourcc == 0x31313450;
  *(int *)(param_1 + 0x70) = param_5;
  *(int *)(param_1 + 0x74) = param_6;
  *(int *)(param_1 + 0x78) = param_7;
  *(int *)(param_1 + 0x64) = param_2;
  *(int *)(param_1 + 0x68) = param_3;
  *(int *)(param_1 + 0x6c) = param_4;
  if (lbl_832617F0 == 0 && fourcc != 0x50343232) {
    if (fourcc == 0x32595559) {
      fn_82F31CF8(param_1, param_2, param_3, param_4, param_5, 1, param_7);
      return;
    }
    if (fourcc == 0x59565955) {
      fn_82F31CF8(param_1, param_2, param_3, param_4, param_5, 0, param_7);
      return;
    }
    if (fourcc != 0) {
      if (fourcc != 0x41595556) {
        fn_82F2F398(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
        return;
      }
    }
    fn_82F30F38(param_1, param_2, param_3, param_4, param_5, param_6, param_7);
  }
}
