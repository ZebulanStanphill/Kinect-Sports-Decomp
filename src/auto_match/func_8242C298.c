typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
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
extern int fn_82250A18(void);
extern void fn_822ABA88(int a, int b);
extern int fn_8242C1B8(int p);
extern unsigned int lbl_832975B0;


void fn_8242C298(int param_1)
{
  int obj;
  int s;
  int *e;

  obj = fn_8242C1B8(param_1);
  s = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    s = fn_82250A18();
  }
  if (*(unsigned char *)(s + 4) != 0) {
    if (*(int *)(obj + 0x2c) == 0) {
      e = (int *)(**(int ***)(param_1 + 8))[1];
    }
    else {
      e = (int *)(**(int ***)(param_1 + 8))[0];
    }
  }
  else {
    e = (int *)(**(int ***)(param_1 + 8))[*(int *)(obj + 0x2c) + 1];
  }
  fn_822ABA88(((int *)e[0])[e[4]], 0);
}
