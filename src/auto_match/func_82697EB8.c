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
extern int fn_82681838(int, void *);
extern int fn_82681898(int, double);
extern int fn_826944C8(void *);
extern int fn_826959C8(void *);
extern int fn_82695FA0(void *, void *);
extern int fn_82696D38(void *, void *, int, int, int);
extern void *fn_82697248(void *, void *, int, unsigned char);
extern double fn_826972E0(void *, int);
extern int fn_82697820(void *, int, unsigned char);
extern int fn_82697918(void *, int, void *);
extern void *fn_826979D0(void *, int, int, int);
typedef struct { int pad[2]; unsigned refs; } Rc;
typedef struct { Rc *first; Rc *second; } Pair;
void fn_82697EB8(int param_1, int param_2, int param_3)
{
  unsigned char uVar1;
  void *uVar2;
  unsigned n;
  double dVar4, dVar5;
  Pair pair;
  unsigned char abStack_70[16];
  unsigned char abStack_60[16];
  unsigned char abStack_50[16];
  unsigned char abStack_40[16];
  abStack_70[0] = 0;
  abStack_60[0] = 0;
  uVar2 = fn_826979D0(abStack_50, param_1, param_2, 0);
  fn_82695FA0(abStack_70, uVar2);
  if (abStack_50[0] >= 5) fn_826959C8(abStack_50);
  uVar2 = fn_826979D0(abStack_40, param_3, param_2, 0);
  fn_82695FA0(abStack_60, uVar2);
  if (abStack_40[0] >= 5) fn_826959C8(abStack_40);
  if (abStack_70[0] == 5 || abStack_60[0] == 5) {
    uVar1 = *(unsigned char *)(param_2 + 0x7c);
    fn_82697820(abStack_70, param_2, uVar1);
    uVar2 = fn_82697248(&pair.second, abStack_60, param_2, uVar1);
    fn_82697918(abStack_70, param_2, uVar2);
    { Rc *r = pair.second; n = r->refs - 1; r->refs = n; if (n == 0) fn_826944C8(r); }
    fn_82696D38(&pair.first, abStack_70, param_2, -1, 0);
    fn_82681838(param_1, &pair.first);
    n = pair.first->refs - 1; pair.first->refs = n; if (n == 0) fn_826944C8(pair.first);
  } else {
    fn_82681898(param_1, fn_826972E0(abStack_60, param_2) + fn_826972E0(abStack_70, param_2));
  }
  if (abStack_60[0] >= 5) fn_826959C8(abStack_60);
  if (abStack_70[0] >= 5) fn_826959C8(abStack_70);
}
