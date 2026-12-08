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
extern int fn_8265C9E0();
extern unsigned int lbl_821AE598;


undefined4 *
fn_822F80B8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5,float *param_6,undefined4 *param_7,float *param_8, float *param_9)

{
  float uVar1;
  float uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *payload;
  float *in_stack_00000054 = param_9;
  struct Payload_822F80B8 { unsigned v[4]; } temp;
  
  puVar11 = (undefined4 *)fn_8265C9E0(0x38);
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11[1] = 1;
    *puVar11 = &lbl_821AE598;
    puVar11[2] = 1;
    payload=puVar11+3;
    if (payload != (undefined4 *)0x0) {
      temp = *(struct Payload_822F80B8 *)param_7;
      uVar3 = temp.v[0];
      uVar4 = temp.v[1];
      uVar5 = temp.v[2];
      uVar1 = *param_8;
      uVar6 = temp.v[3];
      uVar2 = *in_stack_00000054;
      uVar7 = *param_5;
      uVar8 = *param_4;
      uVar9 = *param_3;
      uVar10 = *param_2;
      *(float *)(payload+4) = *param_6;
      *(float *)(payload+9) = uVar1;
      payload[8] = uVar6;
      *(float *)(payload+10) = uVar2;
      payload[3] = uVar7;
      payload[2] = uVar8;
      payload[1] = uVar9;
      payload[0] = uVar10;
      payload[7] = uVar5;
      payload[6] = uVar4;
      payload[5] = uVar3;
    }
  }
  param_1[1] = puVar11;
  *param_1 = puVar11 + 3;
  return param_1;
}

