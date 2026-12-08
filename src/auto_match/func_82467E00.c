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
extern int fn_82468F58(unsigned);
extern int fn_8265CA20(unsigned);
void fn_82467E00(unsigned *param_1)
{
  unsigned it = *param_1;
  unsigned end, cur, e;
  unsigned *q;
  if (it != 0) {
    end = param_1[1];
    for (; it != end; it += 0x14) {
      q = (unsigned *)(it + 4);
      if (q[0] != 0) {
        cur = q[0];
        e = q[1];
        if (cur != e) {
          do {
            fn_82468F58(cur);
            cur += 0x14;
          } while (cur != e);
        }
        fn_8265CA20(q[0]);
      }
      q[0] = 0;
      q[1] = 0;
      q[2] = 0;
    }
    fn_8265CA20(*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
}
