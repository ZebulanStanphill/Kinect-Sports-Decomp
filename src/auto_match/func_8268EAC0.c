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
extern int fn_8268E320();
extern int fn_8268E408();
extern int fn_8268E490();
extern int fn_8268E570();
extern int fn_8268E5C8();
extern int fn_8268E620();
extern int fn_8268E6F0();


void fn_8268EAC0(uint *param_1,uint param_2,uint *param_3,uint param_4,uint param_5)

{
 uint * object=param_1;

  uint uVar1;
  uint *piVar2;
  uint *piVar3;
  uint *piVar4;
  uint *puVar5;
  uint *piVar6;
  uint uVar7;
  uint *blk;
  
  uVar7 = object[1];
  if (param_4 < uVar7) {
    param_4 = uVar7;
  }
  if (param_5 < uVar7) {
    param_5 = uVar7;
  }
  puVar5 = object + 4;
  uVar7 = (param_4 + param_5) - 1 & ~(param_5 - 1);
  piVar3 = (uint *)fn_8268E6F0(puVar5,param_3);
  piVar6 = (uint *)((int)param_3 + uVar7);
  piVar4 = (uint *)fn_8268E620(puVar5,piVar6);
  if (((piVar3 == (uint *)0x0) || (piVar3[8] != param_2)) ||
     ((uint *)((piVar3[9] << (*object )) + (int)piVar3) != param_3)) {
    piVar3 = (uint *)0x0;
  }
  if (((piVar4 == (uint *)0x0) || (piVar4[8] != param_2)) || (piVar4 != piVar6)) {
    piVar4 = (uint *)0x0;
  }
  uVar1 = *object;
  blk = param_3;
  param_3[8] = param_2;
  uVar7 = uVar7 >> (uVar1 );
  param_3[9] = uVar7;
  if (piVar3 != (uint *)0x0) {
    uVar7 = piVar3[9] + uVar7;
    object[5] = object[5] - piVar3[9];
    piVar6 = (uint *)*piVar3;
    if (!(piVar6 == piVar3)) {
      piVar2 = (uint *)piVar3[1];
      *piVar2 = (int)piVar6;
      piVar6[1] = (int)piVar2;
      fn_8268E408(object + 3,piVar3,piVar6);
    } else {
      fn_8268E490(object + 3,piVar3);
    }
    fn_8268E5C8(puVar5,piVar3);
    blk = piVar3;
  }
  if (piVar4 != (uint *)0x0) {
    uVar7 = piVar4[9] + uVar7;
    object[5] = object[5] - piVar4[9];
    piVar3 = (uint *)*piVar4;
    if (piVar3 != piVar4) {
      piVar6 = (uint *)piVar4[1];
      *piVar6 = (int)piVar3;
      piVar3[1] = (int)piVar6;
      fn_8268E408(object + 3,piVar4,piVar3);
    }
    else {
      fn_8268E490(object + 3,piVar4);
    }
    fn_8268E5C8(puVar5,piVar4);
  }
  blk[9] = uVar7;
  blk[8] = param_2;
  fn_8268E570(object + 3,blk);
  fn_8268E320(puVar5,blk);
  object[5] = uVar7 + object[5];
  return;
}

