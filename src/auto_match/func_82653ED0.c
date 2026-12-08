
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
extern int fn_82653BE8(unsigned int,const char *,...);


void fn_82653ED0(unsigned int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  const char *uVar2;
  uint uVar3;
  uint *puVar4;
  
  if ((((param_2 & 1) == 0) || ((param_2 & 2) != 0)) || ((param_2 & 0xfffffffc) == 0)) {
    uVar2 = "\n  o The GPU appears to have hung while executing the command buffer\n    represented by the D3DCommandBuffer structure at address 0x%x.\n";
  }
  else {
    param_2 = *(uint *)(param_2 - 1);
    if (param_2 == 0) {
      fn_82653BE8(param_1,"\n  o The GPU appears to have hung while executing an asynchronous\n    command buffer which was patched to NULL.\n");
      goto LAB_82653f44;
    }
    uVar2 = "\n  o The GPU appears to have hung while executing an asynchronous\n    command buffer set to the D3DCommandBuffer structure at address 0x%x.\n";
  }
  fn_82653BE8(param_1,uVar2,param_2);
LAB_82653f44:
  if ((param_3 == 0) && (param_2 != 0)) {
    if (*(unsigned int *)(param_2 + 0x98) == 0) {
      fn_82653BE8(param_1,"    It was a growable command buffer with its D3DALLOCATECALLBACK routine\n    at address 0x%x and a callback context of 0x%x.\n",*(undefined4 *)(param_2 + 0xac),
                    *(undefined4 *)(param_2 + 0xa4));
    }
    fn_82653BE8(param_1,"    Could the contents have become corrupted?  The list of indirect\n    buffer physical addresses and dword counts are as follows:\n");
    for (puVar1 = *(uint **)(param_2 + 0x74); puVar1 != (uint *)0x0; puVar1 = (uint *)*puVar1) {
      uVar3 = 0;
      puVar4 = puVar1;
      if (puVar1[1] > 0) {
        do {
          fn_82653BE8(param_1,"        0x%x 0x%x\n",puVar4[3],puVar4[2] & 0xffffff);
          uVar3 = uVar3 + 1;
          puVar4 = puVar4 + 2;
        } while (uVar3 < puVar1[1]);
      }
    }
    if (*(unsigned int *)(param_2 + 0x98) == 0) {
      fn_82653BE8(param_1,"\n    A likely potential reason for the hang is a bad growable command\n    allocator.  To rule out that possibility, try creating all growable\n");
      fn_82653BE8(param_1,"    command buffers with the D3DCREATECB_DEBUG_ALLOCATOR flag set and\n    build using instrumented or debug versions of the D3D library.\n");
    }
  }
  return;
}

