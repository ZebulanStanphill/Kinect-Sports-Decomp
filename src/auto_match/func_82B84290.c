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
extern int fn_82ABDD90();
extern int fn_82AC6560();
extern int fn_82B83B68();


uint fn_82B84290(int param_1,int param_2)

{
  uint uVar1;
  int lVar2;
  int iVar3;
  uint uVar4;
  
  lVar2 = fn_82ABDD90(param_1,0x70,0,1);
  iVar3 = fn_82AC6560(param_1,lVar2 + 4,0x23);
  uVar4 = iVar3 + 4;
  fn_82B83B68(uVar4,param_1,param_2,0x70,0,1);
  {
    struct Link_82B84290 { uint prev,next; };
    struct Link_82B84290 *link=(struct Link_82B84290 *)((uVar4 & ~1U)+0x24);
    uint *tail=(uint *)(param_2+0x10);
    link->prev=*tail;
    *(uint *)(*tail & ~1U)=(uint)link-0x24;
    link->next=((uint)tail-0x24)|1;
    *tail=(uint)&link->next;
  }
  *(uint *)(uVar4 + 8) = *(uint *)(uVar4 + 8) | 0x800000;
  **(uint **)(param_1 + 0x68) = uVar4;
  *(uint *)(param_1 + 0x68) = lVar2 + uVar4 -4;
  return uVar4;
}

