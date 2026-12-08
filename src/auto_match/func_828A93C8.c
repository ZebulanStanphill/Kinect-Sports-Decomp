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
extern unsigned char fn_8288B760(void);
extern void fn_828B2500(unsigned int, unsigned int, int);
extern unsigned int fn_828B2BF8(void);
extern unsigned int fn_828C39A0(int, int);
extern unsigned char fn_828EB650(void);
void fn_828A93C8(int param_1, int param_2)
{
  unsigned int uVar1;
  if (fn_8288B760()) {
    uVar1 = fn_828C39A0(*(int *)(param_1 + 0x10), param_2);
    if (uVar1) {
      if (!fn_828EB650()) {
        fn_828B2500(fn_828B2BF8(), uVar1, param_1);
      }
    }
  }
}
