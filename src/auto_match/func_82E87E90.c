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
extern void fn_82BA02A8(void *);
extern void fn_82E871A0(void *);
extern double fn_82F65E20(double);
extern double lbl_82005710;

typedef struct {
  char pad[0x6f98];
  int a6f98;
  char pad2[0x72e4 - 0x6f9c];
  int arr[73];
  char pad3[0x75c8 - 0x72e4 - 73 * 4];
  int a75c8;
  char pad4[0x7664 - 0x75cc];
  char sub1[0x24];
  char sub2[1];
} Obj_82E87E90;

void fn_82E87E90(Obj_82E87E90 *o)
{
  if (o->a6f98 != 0 && o->a75c8 != 0) {
    int *p = o->arr;
    int n = 73;
    double zero = lbl_82005710;
    double two = 2.0;
    do {
      double q = (double)*p / (double)o->a75c8;
      if (q != zero) {
        fn_82F65E20(q);
        fn_82F65E20(two);
      }
      n--;
      p++;
    } while (n != 0);
  }
  fn_82E871A0(o);
  fn_82BA02A8(o->sub2 - 0);
  fn_82BA02A8(o->sub1);
}
