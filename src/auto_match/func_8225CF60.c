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
extern unsigned int *auStack_68;
extern unsigned int *auStack_70;
extern unsigned int *auStack_88;
extern unsigned int *auStack_a0;
extern unsigned int *auStack_e0;
extern int fn_8225E7B8();
extern int fn_822C5B18();
extern int fn_82359C18();
extern unsigned int uStack_78;
extern unsigned int uStack_90;


uint fn_8225CF60(int param_1,uint param_2,uint param_3)

{
  uint uVar1;int *tree=(int *)(param_1+0x34);
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  struct { unsigned char iter[16]; struct {int data[4];int *ptr;int pad;} f1,f2,f3,f4;struct {unsigned key,pad;struct {int data[4];int *ptr;int pad;} f1,f2;} value;} loc;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x44) = uVar1 + 1;
  fn_822C5B18(loc.f1.data,param_2);
  fn_822C5B18(loc.f2.data,param_3);
  puVar3 = *(undefined4 **)(param_1 + 0x38);
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x38))[1];
  while (*(char *)((int)puVar6 + 0x49) == '\0') {
    if ((uint)puVar6[4] < uVar1) {
      puVar6 = (undefined4 *)puVar6[2];
    }
    else {
      puVar3 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  if ((puVar3 == *(undefined4 **)(param_1 + 0x38)) || (uVar1 < (uint)puVar3[4])) {
    loc.f3.ptr = 0;
    loc.f4.ptr = 0;
    ((uint *)&loc.value)[0] = uVar1;
    fn_822C5B18(loc.value.f1.data,loc.f3.data);
    fn_822C5B18(loc.value.f2.data,loc.f4.data);
    puVar3 = (undefined4 *)fn_8225E7B8(loc.iter,(int)tree,puVar3,((uint *)&loc.value));
    puVar3 = (undefined4 *)*puVar3;
    fn_82359C18(loc.value.f2.data);
    fn_82359C18(loc.value.f1.data);
    fn_82359C18(loc.f4.data);
    fn_82359C18(loc.f3.data);
  }
  piVar5 = puVar3 + 6;
  if (piVar5 != loc.f1.data) {
    piVar2 = (int *)puVar3[10];
    if (piVar2 != (int *)0x0) {
      (*(code *)(*piVar2 + 0xc))(piVar2,piVar2 != piVar5);
      puVar3[10] = 0;
    }
    if (loc.f1.ptr == (int *)0x0) {
      puVar3[10] = 0;
    }
    else {
      if (loc.f1.ptr != loc.f1.data) {
        piVar5 = (int *)0x0;
      }
      uVar4 = (*(code *)*loc.f1.ptr)(loc.f1.ptr,piVar5);
      puVar3[10] = uVar4;
    }
  }
  piVar5 = puVar3 + 0xc;
  if (piVar5 != loc.f2.data) {
    piVar2 = (int *)puVar3[0x10];
    if (piVar2 != (int *)0x0) {
      (*(code *)(*piVar2 + 0xc))(piVar2,piVar2 != piVar5);
      puVar3[0x10] = 0;
    }
    if (loc.f2.ptr == (int *)0x0) {
      puVar3[0x10] = 0;
    }
    else {
      if (loc.f2.ptr != loc.f2.data) {
        piVar5 = (int *)0x0;
      }
      uVar4 = (*(code *)*loc.f2.ptr)(loc.f2.ptr,piVar5);
      puVar3[0x10] = uVar4;
    }
  }
  fn_82359C18(loc.f2.data);
  fn_82359C18(loc.f1.data);
  fn_82359C18(param_2);
  fn_82359C18(param_3);
  return uVar1;
}

