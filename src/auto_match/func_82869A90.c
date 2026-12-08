#include <malloc.h>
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
extern int fn_82866018();
extern int fn_82866110();
extern int fn_82869890();
extern int fn_82876408();
extern int fn_82876698();
extern int fn_828766C8();
extern int fn_828767F0();
extern int fn_82876C70();
extern int fn_828774A0();
extern int fn_82877520();
extern int fn_82A1DDC0();
extern int fn_82A1E658();


unsigned int fn_82869A90(int param_1,unsigned int param_2,undefined4 *param_3)

{
  unsigned int uVar1;
  int error;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  struct Header_82869A90 { unsigned int first,second; };
  struct Header_82869A90 *header;

  undefined1 auStack_1d8 [8];
  undefined1 *puStack_1d0;
  struct Locals_82869A90 {
    unsigned char mode;
    unsigned int file,read,size;
    unsigned char info[20];
    unsigned char allocator[12];
    char path[260];
  } locals;
  

  uVar1 = fn_82876C70(param_1 + 8,param_2,0,locals.path);
  if ((int)uVar1 != 1) {
    return uVar1;
  }
  uVar1 = fn_82866018(locals.path,0,0,0,&locals.file);
  if ((int)uVar1 != 1) {
    return uVar1;
  }
  header = (struct Header_82869A90 *)_alloca(8);
  iVar2 = fn_82866110(&locals.file,&header->first,0,8,&locals.read);
  if ((iVar2 != 1) || (locals.read < 8)) {
    fn_82A1E658(locals.file);
    return 2;
  }
  if ((header->first == 0x414b504b) && (header->second != 0)) {
    (&locals.mode)[0]=1;
    error = fn_82876408(param_1,param_2,0,0,(&locals.mode),locals.info);
    if (error != 1) { uVar1=error; goto LAB_82869ca8; }
    uVar5 = header->second + 8;
    uVar1 = fn_828766C8(param_1 + 4,locals.info);
    iVar2 = fn_828774A0(locals.allocator,param_2,uVar5,uVar1,&locals.size);
    if ((iVar2 != 0) && ((uint)locals.size != 0)) {
      uVar4 = (uint)locals.read;
      uVar6 = (uint)header->second;
      uVar5 = 8;
      if (8 < uVar4) {
        uVar4 = locals.read - 8;
        fn_82A1DDC0((uint)locals.size + 8,((char *)header)+8,uVar4);
        uVar6 = uVar6 - uVar4;
        uVar5 = uVar4 + 8;
      }
      if (((uVar6) == 0) ||
         ((iVar3 = fn_82866110(&locals.file,uVar5 + locals.size,locals.read,uVar6,&locals.read),
          iVar3 == 1 && ((uint)locals.read >= uVar6)))) {
        fn_82A1E658(locals.file);
        uVar1 = fn_828767F0(iVar2 + 8,locals.size,(uint)header->second + 8);
        if ((int)uVar1 == 1) {
          if (*(uint *)(param_1 + 0x424) == 0) {
            *(int *)(param_1 + 0x424) = iVar2;
            *(undefined4 *)(iVar2 + 4) = 0;
          }
          else {
            *(int *)(iVar2 + 4) = *(int *)(param_1 + 0x424);
            *(int *)(param_1 + 0x424) = iVar2;
          }
          *param_3 = *(undefined4 *)(iVar2 + 0x20);
          uVar1 = fn_82869890(param_1,iVar2);
          return uVar1;
        }
      }
      else {
        fn_82A1E658(locals.file);
        uVar1 = 2;
      }
      fn_82876698(param_1 + 4,locals.info);
      fn_82877520(iVar2);
      return uVar1;
    }
  }
  uVar1 = 2;
LAB_82869ca8:
  fn_82A1E658(locals.file);
  return uVar1;
}

