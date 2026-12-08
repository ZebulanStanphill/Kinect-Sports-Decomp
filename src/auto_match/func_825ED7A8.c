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
extern int fn_825E74C0(int, int);
extern int fn_82622F28(int, int, void *);
extern int fn_82622F78(int, int, void *);
extern int fn_82623030(int, int, void *);
extern int fn_82638698(int, int);
extern float lbl_82193C20[];
typedef struct { unsigned __int64 q[10]; } B80;
typedef struct { unsigned __int64 q[9]; int last; int pad; } Loc;
void fn_825ED7A8(int param_1, int param_2, unsigned *param_3)
{
  Loc loc;
  float fv;
  if (*(unsigned *)(param_2 + 0x80) == 0 || *(unsigned *)(param_2 + 0x80) == param_3[3] + 1) {
    if (*(unsigned *)(param_1 + 0x20) != *(unsigned *)(param_2 + 0x74) || *(int *)(param_1 + 0x20) == -1) {
      fn_825E74C0(*(int *)(param_1 + 0xc), *(int *)(param_1 + 0x18));
      *(int *)(param_1 + 0x20) = *(int *)(param_2 + 0x74);
    }
    if ((*(unsigned *)((*(int *)(param_1 + 0x10) + 0x1e) * 4 + param_2) & 0x2000) != 0) {
      fv = lbl_82193C20[0x28];
      fn_82638698(*(int *)*param_3, *(int *)&fv);
    }
    fn_82622F78(param_1, param_2, param_3);
    {
      unsigned __int64 *s = (unsigned __int64 *)(param_3 - 2);
      unsigned __int64 *d = (unsigned __int64 *)&loc - 1;
      int n = 10;
      do { s++; d++; *d = *s; n--; } while (n != 0);
    }
    loc.last = *(int *)(param_2 + 0x88);
    fn_82622F28(param_1, param_2, &loc);
    if ((*(unsigned *)((*(int *)(param_1 + 0x10) + 0x1e) * 4 + param_2) & 0x2000) != 0) {
      fn_82638698(**(int **)&loc, 0);
    }
    fn_82623030(param_1, param_2, &loc);
  }
}
