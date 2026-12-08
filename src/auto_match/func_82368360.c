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
extern void fn_822315A0(unsigned);
extern unsigned *fn_822EFBF0(void *, unsigned);
extern void fn_82358058(unsigned *);
extern void fn_82359C18(unsigned *);
extern void fn_823C5078(void);
extern void fn_823C51D0(void);
extern void fn_823D3050(unsigned);
extern void fn_823D5E98(unsigned *);
extern void fn_823DB2F8(unsigned);
extern void fn_823EFE68(unsigned);
extern void fn_824C5630(unsigned *);
extern void fn_8251FA58(unsigned);
extern void fn_82529320(unsigned, int);
extern void fn_82554DA8(unsigned);
extern void fn_82555148(unsigned);
extern void fn_8256E980(unsigned, unsigned);
extern void fn_8265CA20(unsigned);
extern unsigned int lbl_821B2EC8;
extern float lbl_821CA45C[];

typedef struct { unsigned first; unsigned second; } Pair_82368360;
typedef struct { void (*f0)(void *, int); } Vt0_82368360;
typedef struct { void *pad[2]; void (*f8)(void *, int); } Vt8_82368360;

void fn_82368360(unsigned *param_1)
{
  unsigned iVar1;
  unsigned *puVar2;
  int i;
  unsigned *piVar4;
  Pair_82368360 pr;

  *param_1 = (unsigned)&lbl_821B2EC8;
  if (param_1[0x130] != 0) {
    fn_823C51D0();
  }
  else {
    fn_823C5078();
  }
  if (param_1[0x21] != 0) {
    puVar2 = fn_822EFBF0(&pr, param_1[0x21]);
    fn_823EFE68(*(unsigned *)*puVar2);
    if (pr.second != 0) {
      fn_822315A0(pr.second);
    }
  }
  iVar1 = param_1[300];
  if (iVar1 != 0) {
    fn_823DB2F8(iVar1);
    fn_8265CA20(iVar1);
    param_1[300] = 0;
  }
  if (param_1[0x4d1] != 0) {
    fn_82555148(param_1[0x4d1]);
    fn_82554DA8(param_1[0x4d1]);
    param_1[0x4d1] = 0;
  }
  if (param_1[0xb2] != 0) {
    fn_82529320(param_1[0xb2],0);
  }
  if (param_1[0xb3] != 0) {
    fn_82529320(param_1[0xb3],0);
  }
  if (param_1[0xd3] != 0) {
    fn_8256E980(param_1[0xd3],param_1[0xcc]);
    fn_8256E980(param_1[0xd3],param_1[0xcd]);
    fn_8256E980(param_1[0xd3],param_1[0xce]);
    fn_8256E980(param_1[0xd3],param_1[0xcf]);
    fn_8256E980(param_1[0xd3],param_1[0xd0]);
    fn_8256E980(param_1[0xd3],param_1[0xd1]);
    param_1[0xd3] = 0;
  }
  piVar4 = param_1 + 0x385;
  i = 3;
  do {
    if (*piVar4 != 0) {
      fn_82529320(*piVar4,0);
    }
    i = i - 1;
    piVar4 = piVar4 + 1;
  } while (i != 0);
  iVar1 = param_1[0x388];
  if (iVar1 != 0) {
    fn_823D3050(iVar1);
    fn_8265CA20(iVar1);
  }
  if (param_1[0x12e] != 0) {
    fn_8265CA20(param_1[0x12e]);
  }
  param_1[0x12e] = 0;
  if (param_1[0x12f] != 0) {
    fn_8265CA20(param_1[0x12f]);
  }
  if (param_1[0x264] != 0) {
    fn_8265CA20(param_1[0x264]);
  }
  ((float *)param_1[0x4d8])[1] = lbl_821CA45C[1];
  piVar4 = (unsigned *)param_1[0x12d];
  *(char *)(param_1 + 0x4d4) = 0;
  param_1[0x264] = 0;
  if (piVar4 != 0) {
    ((Vt8_82368360 *)*piVar4)->f8(piVar4, 1);
  }
  if (param_1[0x131] != 0) {
    fn_8265CA20(param_1[0x131]);
  }
  if (param_1[0x127] != 0) {
    ((Vt0_82368360 *)*(unsigned *)param_1[0x127])->f0((void *)param_1[0x127], 1);
  }
  if (param_1[0x128] != 0) {
    ((Vt0_82368360 *)*(unsigned *)param_1[0x128])->f0((void *)param_1[0x128], 1);
  }
  piVar4 = param_1 + 0x545;
  i = 3;
  do {
    if (*piVar4 != 0) {
      fn_8251FA58(*piVar4);
      *piVar4 = 0;
    }
    i = i - 1;
    piVar4 = piVar4 + 1;
  } while (i != 0);
  fn_824C5630(param_1 + 0x532);
  fn_823D5E98(param_1 + 0x27e);
  fn_82359C18(param_1 + 0x25e);
  fn_82358058(param_1);
}
