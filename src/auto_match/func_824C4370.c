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
typedef struct { int first; int second; int third; char pad[4]; } Pair_824C4370;
extern void fn_824C04E0(int, int);
extern int fn_8251CF80(void *, int, Pair_824C4370 *);
extern int fn_82520158(const char *, int *, int);
extern int *fn_8256BF18(void);
extern unsigned char lbl_832766F7;

void fn_824C4370(int *param_1)
{
  int id;
  int *p;
  unsigned char t;
  Pair_824C4370 st;

  t = lbl_832766F7;
  (&lbl_832766F7)[-6] = 0;
  if (t != 0) {
    fn_82520158("frontend", &id, 0);
    p = fn_8256BF18();
    p[0x68 / 4] = id;
  }
  fn_824C04E0(param_1[1], 1);
  st.first = 0;
  st.second = 0;
  st.third = 0;
  fn_8251CF80(param_1 + 2, 0, &st);
}
