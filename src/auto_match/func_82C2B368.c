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
extern int fn_82C10968(int *, unsigned);
extern int fn_82C10BA8(int, unsigned, int **);
extern void fn_82C2A300(void);
extern void fn_82C2A438(void);
extern void fn_82C2AD08(void);
extern void fn_82C2AD88(void);
extern void fn_82C2AE10(void);
extern void fn_82C2AE18(void);
extern void fn_82C2AEC0(void);
extern void fn_82C2B028(void);
extern void fn_82C2B100(void);
extern void fn_82C2B108(void);
extern void fn_82C2B248(void);
extern unsigned lbl_83175B68;
extern unsigned lbl_83175B70;

int fn_82C2B368(int a, int b, int *p3, void **p4)
{
  int hr;
  int *obj;

  hr = fn_82C10BA8(a, lbl_83175B68, &obj);
  if (hr >= 0) {
    if (obj == 0 || (hr = fn_82C10968(obj, lbl_83175B70)) != 0) {
      hr = 0x80500003;
    } else {
            p4[11] = 0;
      p4[0] = fn_82C2A300;
      p4[1] = fn_82C2AD08;
      p4[2] = fn_82C2AE10;
      p4[3] = fn_82C2B100;
      p4[4] = fn_82C2B108;
      p4[5] = fn_82C2B248;
      p4[6] = fn_82C2AE18;
      p4[7] = fn_82C2AEC0;
      p4[8] = fn_82C2A438;
      p4[9] = fn_82C2B028;
      p4[10] = fn_82C2AD88;
      
      if (*p3 == 1) hr = 0x500000;
    }
  }
  return hr;
}
