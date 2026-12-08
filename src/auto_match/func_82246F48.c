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
extern void fn_822315A0(unsigned);
extern unsigned fn_82511928(void);
extern void fn_82513A80(void *, unsigned, unsigned);
extern void fn_82517E78(void *);
extern char lbl_82197950[];
extern char lbl_82197990[];
extern unsigned lbl_83297810;

typedef struct Item_82246F48 { char pad[0x38]; int f38; char f3c; char pad2[3]; int f40; char pad3[0xc]; char f50; } Item_82246F48;
typedef struct Pair_82246F48 { Item_82246F48 *first; unsigned second; } Pair_82246F48;

void fn_82246F48(int *param_1)
{
  unsigned uVar1;
  unsigned uVar2;
  Pair_82246F48 p;
  Item_82246F48 *it;

  uVar1 = param_1[4];
  *param_1 = (int)lbl_82197950;
  param_1[0x1a] = (int)lbl_82197990;
  uVar2 = lbl_83297810 ? lbl_83297810 : fn_82511928();
  fn_82513A80(&p, uVar2, uVar1);
  it = p.first;
  if (it != 0) {
    it->f50 = 1;
    it->f38 = 0;
    it->f3c = 1;
    it->f40 = 0x21;
  }
  if (p.second != 0) {
    fn_822315A0(p.second);
  }
  fn_82517E78(param_1);
}
