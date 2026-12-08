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
extern unsigned int *auStack_60;
extern unsigned int *auStack_80;
extern unsigned int *auStack_a0;
extern unsigned int *auStack_c0;
extern int fn_82230110();
extern int fn_82230300();
extern int fn_82864898();
extern int fn_828648F0();
extern int fn_82865100();
extern int fn_82865170();
extern int fn_82865EE0();
extern int fn_82866418();
extern int fn_828685D8();
extern int fn_82873BB8();
extern int fn_82878F88();


uint
fn_82873C30(int param_1,int param_2,int param_3,int param_4,
             int param_5)

{
  int uVar1;
  undefined4 *puVar2;
  int iVar3;
  struct { unsigned char ac0[32]; unsigned char aa0[32]; unsigned char a80[32]; unsigned char a60[48]; } scratch;
  
  fn_82230110(scratch.aa0,"FFNonPos");
  fn_82230110(scratch.ac0,0x8202237c);
  uVar1 = fn_82865100();
  uVar1 = fn_82865EE0(scratch.a80,uVar1,scratch.ac0,scratch.aa0);
  fn_828648F0(scratch.a60,uVar1);
  fn_82230300(scratch.a80,1,0);
  fn_82230300(scratch.ac0,1,0);
  fn_82230300(scratch.aa0,1,0);
  puVar2 = (undefined4 *)fn_828685D8();
  uVar1 = (*(code *)*puVar2)(puVar2,scratch.a60,param_3);
  iVar3 = fn_82878F88(uVar1,param_4,param_5);
  if (iVar3 < 0) {
    fn_82864898(scratch.a60);
    uVar1 = 0xa0120000;
  }
  else {
    iVar3 = fn_82873BB8(param_1,uVar1,param_2);
    if (iVar3 < 0) {
      fn_82865170();
      fn_82866418();
      uVar1 = 0xa0120000;
    }
    else {
      uVar1 = 0x20120000;
    }
    fn_82864898(scratch.a60);
  }
  return uVar1;
}

