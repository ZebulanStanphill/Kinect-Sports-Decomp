typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern void fn_822315A0();
extern unsigned int * fn_822EFBF0();
extern void fn_82358058();
extern void fn_82359C18();
extern int fn_823C5078();
extern void fn_823C51D0();
extern int fn_823D3050();
extern void fn_823D5E98();
extern void fn_823DB2F8();
extern void fn_823EFE68();
extern void fn_824C5630();
extern int fn_8251FA58();
extern void fn_82529320();
extern int fn_82554DA8();
extern unsigned char fn_82555148();
extern unsigned char fn_8256E980();
extern void fn_8265CA20();
extern unsigned int lbl_821B2EC8;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82368360(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int *piVar5;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  *param_1 = &lbl_821B2EC8;
  if (param_1[0x130] == 0) {
    fn_823C5078();
  }
  else {
    fn_823C51D0(param_1);
  }
  if (param_1[0x21] != 0) {
    puVar3 = fn_822EFBF0(auStack_30,param_1[0x21]);
    fn_823EFE68(*(void **)*puVar3);
    if (pvStack_2c != (void *)0x0) {
      fn_822315A0(pvStack_2c);
    }
  }
  pvVar1 = (void *)param_1[300];
  if (pvVar1 != (void *)0x0) {
    fn_823DB2F8(pvVar1);
    fn_8265CA20((int)pvVar1);
    param_1[300] = 0;
  }
  if ((void *)param_1[0x4d1] != (void *)0x0) {
    fn_82555148((void *)param_1[0x4d1]);
    fn_82554DA8(param_1[0x4d1]);
    param_1[0x4d1] = 0;
  }
  if ((void *)param_1[0xb2] != (void *)0x0) {
    fn_82529320((void *)param_1[0xb2],0);
  }
  if ((void *)param_1[0xb3] != (void *)0x0) {
    fn_82529320((void *)param_1[0xb3],0);
  }
  if ((void *)param_1[0xd3] != (void *)0x0) {
    fn_8256E980((void *)param_1[0xd3],param_1[0xcc]);
    fn_8256E980((void *)param_1[0xd3],param_1[0xcd]);
    fn_8256E980((void *)param_1[0xd3],param_1[0xce]);
    fn_8256E980((void *)param_1[0xd3],param_1[0xcf]);
    fn_8256E980((void *)param_1[0xd3],param_1[0xd0]);
    fn_8256E980((void *)param_1[0xd3],param_1[0xd1]);
    param_1[0xd3] = 0;
  }
  puVar3 = param_1 + 0x385;
  lVar4 = 3;
  do {
    if ((void *)*puVar3 != (void *)0x0) {
      fn_82529320((void *)*puVar3,0);
    }
    lVar4 = lVar4 + -1;
    puVar3 = puVar3 + 1;
  } while (lVar4 != 0);
  iVar2 = param_1[0x388];
  if (iVar2 != 0) {
    fn_823D3050(iVar2);
    fn_8265CA20(iVar2);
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
  param_1[0x264] = 0;
  *(undefined4 *)(param_1[0x4d8] + 4) = 0x3f800000;
  piVar5 = (int *)param_1[0x12d];
  *(undefined1 *)(param_1 + 0x4d4) = 0;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5,1);
  }
  if (param_1[0x131] != 0) {
    fn_8265CA20(param_1[0x131]);
  }
  puVar3 = (undefined4 *)param_1[0x127];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  puVar3 = (undefined4 *)param_1[0x128];
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
  }
  piVar5 = param_1 + 0x545;
  lVar4 = 3;
  do {
    if (*piVar5 != 0) {
      fn_8251FA58(*piVar5);
      *piVar5 = 0;
    }
    lVar4 = lVar4 + -1;
    piVar5 = piVar5 + 1;
  } while (lVar4 != 0);
  fn_824C5630(param_1 + 0x532);
  fn_823D5E98(param_1 + 0x27e);
  fn_82359C18(param_1 + 0x25e);
  fn_82358058(param_1);
  return;
}
