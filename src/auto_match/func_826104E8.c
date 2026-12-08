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
extern int fn_82520780(void *, float);
extern int fn_82569980(int, unsigned char);
extern int fn_82573530(int, int);
extern int fn_825764F0(int, int, int);
extern char lbl_83265A28[];

void fn_826104E8(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int hr;
  int iVar1;
  unsigned int obj;
  unsigned int h;
  int lVar2;
  int node;

  if (param_5 == 0 || param_5 == 3) {
    hr = fn_82520780(lbl_83265A28, *(float *)(param_3 + 0x58));
    if (hr != 0) {
      if (*(int *)(param_3 + 0x10) == 0 || (iVar1 = *(int *)(param_1 + 0xdc), iVar1 == 0)) {
        hr = fn_82569980(param_1, *(unsigned char *)(param_3 + 0x14));
        if (hr != -1) {
          iVar1 = *(int *)(hr * 0x30 + *(int *)(param_1 + 0xd8) + 0x10);
        } else {
          iVar1 = 0;
        }
      }
      obj = iVar1;
      if (obj != 0) {
        h = *(unsigned int *)(obj + 0x8c0);
        if (*(int *)(**(int **)(param_1 + 0x60) + 0x93c) != 0 && h != 0) {
          lVar2 = h + 0x128;
          for (node = fn_82573530(lVar2, param_3 + 0x15); node != 0; node = fn_825764F0(lVar2, param_3 + 0x15, node)) {
            (*(code *)(**(int **)(node + 0x1b0) + 8))(*(int **)(node + 0x1b0), 0, 0);
          }
        }
      }
    }
  }
}


