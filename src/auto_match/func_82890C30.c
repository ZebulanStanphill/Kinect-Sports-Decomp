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
extern unsigned int *auStack_70;
extern int fn_82230110();
extern int fn_823AA970();
extern int fn_8240D928();
extern int fn_8265CA20();
extern int fn_8288B788();
extern int fn_8288DF40();
extern int fn_8288EC98();
extern int fn_8288F180();
extern int fn_82897620();
extern int fn_8289A470();
extern int fn_8289F2E0();
extern int fn_82A4AAA8();
extern __declspec(noreturn) void fn_82F622E0(const char *);
extern unsigned int uStack_4c;


void fn_82890C30(int *param_1,unsigned char param_2,unsigned int param_3,uint param_4,int *param_5)

{
  unsigned iVar1;
  uint uVar2;
  int *piVar4;
  unsigned int uVar3;
  undefined4 *puVar5;
  int iVar6;
  unsigned int uVar7;
  undefined1 auStack_70 [8];
  struct Str_82890C30 { unsigned v[5]; unsigned cap,alloc; } str;
#define auStack_60 str.v
#define uStack_4c str.cap
  
  piVar4 = (int *)fn_8289F2E0(param_1[4],param_3);
  if (*(char *)(*(int *)(param_1[0xd] + 0x38) + 0x26) != '\0') {
    if (param_2 == '\0') {
      uVar3 = fn_8240D928();
      puVar5 = (undefined4 *)fn_8288DF40(auStack_70,param_1 + 0xf,uVar3);
      if ((1 << (puVar5[1]) & *(uint *)*puVar5) == 0) {
        uVar3 = (*(code *)(*piVar4 + 0xc))(piVar4);
        iVar6 = fn_82A4AAA8(uVar3);
        if (iVar6 == 1) {
          fn_8288B788(param_1,uVar3);
          fn_8288EC98(param_1,uVar3);
        }
      }
    }
    else if (*(byte *)(param_1 + 0x17) == param_4) {
      uVar3 = fn_8240D928(piVar4);
      puVar5 = (undefined4 *)fn_8288DF40(auStack_70,param_1 + 0xf,uVar3);
      if ((1 << (puVar5[1]) & *(uint *)*puVar5) == 0) {
        (*(code *)(*param_1 + 8))(param_1);
        uVar7 = 0;
        uVar2 = param_5[1] - *param_5 >> 2;
        if (uVar2 != 0) {
          iVar6 = 0;
          do {
            if ((unsigned int)(uint)(param_5[1] - *param_5 >> 2) <= (uVar7 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
              fn_82F622E0("invalid vector<T> subscript");
            }
            iVar1 = ((unsigned *)*param_5)[uVar7];
            if (iVar1 != 0) {
              uVar3 = (*(code *)(*param_1 + 8))(param_1);
              uVar3 = fn_82897620(uVar3,uVar7);
              fn_8289A470(uVar3,piVar4,iVar1);
            }
            uVar7 = uVar7 + 1;
            iVar6 = iVar6 + 4;
          } while ((uVar7 & 0xffffffff) < (unsigned int)uVar2);
        }
        fn_82230110(auStack_60,"handle var state sync");
        uVar3 = fn_823AA970(piVar4);
        fn_8288F180(param_1,uVar3,auStack_60);
        if (uStack_4c >= 16) {
          fn_8265CA20(auStack_60[0]);
        }
      }
    }
  }
  return;
}

