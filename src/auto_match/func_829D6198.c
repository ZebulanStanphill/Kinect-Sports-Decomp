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
extern unsigned int *auStack_50;
extern int fn_829D47B0();
extern uint fn_829D5F60(uint,uint,uint,uint,uint);
extern int fn_82A28E60();
extern int fn_82A2B130(int,uint,uint,uint,uint,void *);
extern int fn_82A2B218(unsigned __int64,void *,uint,void *,int);
extern unsigned int lbl_832179FC;
extern unsigned int uStack_54;
extern unsigned int uStack_58;
extern unsigned int uStack_5c;
extern unsigned int uStack_60;


uint
fn_829D6198(unsigned __int64 param_1,uint param_2,int param_3,uint param_4,
             uint param_5)

{
  int iVar2;
  uint uVar1;
  uint uVar3,dst;
  struct {uint in,compr,index,buffer;unsigned char enrollment[8];unsigned __int64 size;} loc;
  
  iVar2 = XamUserGetIndexFromXUID(param_1,1,&loc.index);
  if ((iVar2 < 0) || (iVar2 = XamUserNuiGetEnrollmentIndex(loc.index,loc.enrollment), iVar2 < 0)) {
    fn_829D47B0(&loc.buffer,0x64000);
    uVar3 = (uint)loc.buffer;
    if (uVar3 != 0) {
      loc.size = 0;
      loc.in = 0x32000;
      loc.compr = 0x32000;
      dst=uVar3+0x32000;
      iVar2 = fn_82A2B218(param_1,&loc.size,uVar3,&loc.in,0);
      if (((iVar2 >= 0) && (loc.size != 0x80000000)) && (loc.in <= 0x32000)) {
        *(char *)(param_3 + 0x21) = *(char *)(param_3 + 0x21) + '\x01';
        iVar2 = fn_82A2B130(1,0x10001,uVar3,loc.in,0,&loc.compr);
        if ((iVar2 >= 0) &&
           (iVar2 = fn_82A2B130(1,0x10001,uVar3,loc.in,dst,&loc.compr),
           iVar2 >= 0)) {
          uVar1 = fn_829D5F60(dst,loc.compr,param_2,param_4,param_5);
          fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,uVar3);
          return uVar1;
        }
      }
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,uVar3);
    }
  }
  return 0;
}

