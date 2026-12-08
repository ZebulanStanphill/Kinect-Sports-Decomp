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
extern int fn_8251F720(unsigned long long, int);
extern void fn_8251FA58(void);

void fn_824809B0(int param_1,unsigned long long param_2)
{
  int *p;
  int base;
  unsigned char *name;
  unsigned char *s1, *s2;
  unsigned char c1, c2;

  p = (int *)fn_8251F720(param_2, 0);
  p = (int *)(*p + (int)p);
  if (p[1] != -1) {
    base = *(int *)(param_1 + 0x48);
    name = (unsigned char *)(base + 0x234);
    do {
      s1 = (unsigned char *)(p + 0x22);
      c2 = *name;
      c1 = *s1;
      if (c1 == c2) {
        s2 = s1;
        do {
          s2++;
          if (c1 == 0) goto hit;
          c1 = *s2;
          c2 = name[s2 - s1];
        } while (c1 == c2);
      }
      if (c1 - c2 == 0) {
hit:
        *(int *)(base + 0x14) = p[0x2a];
        break;
      }
      p = (int *)(*p + (int)p);
    } while (p[1] != -1);
  }
  fn_8251FA58();
}
