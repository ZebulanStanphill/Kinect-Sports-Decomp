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
extern char lbl_8326434C[];
extern int fn_82A1DDC0();
extern int fn_82FA5190();
extern int fn_8301A7B8();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642EC;


uint fn_82FEB430(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *piVar4;uint *entries;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 1;
  if ((*param_3 == 0) || ((param_2 & 0xffffffff) == 0)) {
    uVar7 = 0x1f;
  }
  else {
    RtlEnterCriticalSection(lbl_8326434C);
    puVar3 = (undefined4 *)fn_8301A7B8(lbl_832642EC,param_1);
    if (puVar3 == (undefined4 *)0x0) {
      RtlLeaveCriticalSection(lbl_8326434C);
      uVar7 = 0xf;
    }
    else {
      entries=&puVar3[5];
      if ((int)--puVar3[0x17] <= 0) {
        uVar2=lbl_831BC768;
        (*(code *)*puVar3)(puVar3,0);
        fn_82FA5190(uVar2,puVar3);
      }
      piVar4=entries;
      uVar5 = 0;
      iVar6 = 0;

      do {
        if (*piVar4 == 0) break;
        iVar6 = iVar6 + 1;
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar6 < 4);
      if (*param_3 < uVar5) {
        uVar7 = 3;
        uVar5 = (uint)*param_3;
      }
      *param_3 = (uint)uVar5;
      fn_82A1DDC0(param_2,entries,uVar5 * 8);
      RtlLeaveCriticalSection(lbl_8326434C);
    }
  }
  return uVar7;
}

