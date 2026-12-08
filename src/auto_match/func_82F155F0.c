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

extern int fn_82E829D0();
extern int fn_82F02410();
extern int fn_82F025F0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82F155F0(void *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = fn_82E829D0(param_1);
  *(int *)((int)param_1 + 0x88c) = iVar3;
  if (*(double *)((int)param_1 + 0x1e08) < 31.0) {
    iVar4 = (int)*(double *)((int)param_1 + 0x1e08);
  }
  else {
    iVar4 = 0x1f;
  }
  if (*(double *)((int)param_1 + 0x1ed0) < 2047.0) {
    iVar5 = (int)*(double *)((int)param_1 + 0x1ed0);
  }
  else {
    iVar5 = 0x7ff;
  }
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),iVar3,3);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),iVar4 >> 2,3);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),iVar5 >> 6,5);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x880),1);
  uVar1 = *(uint *)((int)param_1 + 0x31c);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
              (longlong)((int)uVar1 >> 1) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 1) != 0) + -1,0xc
             );
  uVar1 = *(uint *)((int)param_1 + 800);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
              (longlong)((int)uVar1 >> 1) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 1) != 0) + -1,0xc
             );
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x644),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x314),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x978),2);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x648),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x920),1);
  if (*(int *)((int)param_1 + 0x59c) == 0) {
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),0,1);
    uVar2 = *(undefined4 *)((int)param_1 + 0x5a0);
  }
  else {
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),1,1);
    uVar2 = *(undefined4 *)((int)param_1 + 0x594);
  }
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),uVar2,1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(int *)((int)param_1 + 0x76e0) == 0,1);
  fn_82F025F0(*(undefined4 *)((int)param_1 + 0x1ebc));
  return;
}
