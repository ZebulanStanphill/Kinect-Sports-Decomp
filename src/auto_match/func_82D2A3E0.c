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
extern unsigned int *auStack_80;
extern int fn_82CE5410();
extern int fn_82CE63B0();
extern float fn_82D0B6F8(int);
extern float fn_82D0B888(int);
extern int fn_82D20448();
extern int fn_82D27FF0();
extern int fn_82D28488();
extern int fn_82D29220();
extern unsigned int iStack_74;
extern unsigned int iStack_78;



int * fn_82D2A3E0(int *param_3,int param_4,int param_5,int *param_6,float param_1,float param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  unsigned iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  double dVar7;
  undefined1 auStack_80 [8];
  struct { int first; int second; unsigned capacity; } array;
  
  puVar1 = (undefined4 *)fn_82D28488(param_4);
  *param_3 = 10;
  piVar2 = (int *)fn_82D29220(auStack_80,puVar1,param_5);
  iVar4 = *piVar2;
  *param_3 = iVar4;
  if (iVar4 == 0) {
    array.first = 0;
    array.second = 0;
    array.capacity = 0x80000000;
    fn_82D20448(puVar1);
    fn_82D27FF0(puVar1,&array.first,1,1);
    iVar4 = 0;
    if (0 < array.second) {
      iVar6 = 0;
      do {
        iVar3 = *(unsigned *)( ((unsigned *)array.first)[iVar4] + 0x7b8);
        if (iVar3 == 0) {
          *param_3 = 2;
        }
        else {
          dVar7 = (double)fn_82D0B888(iVar3);
          if(dVar7<param_2)*param_3=8;else if(fn_82D0B6F8(iVar3)<param_1)*param_3=8;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar4 < array.second);
    }
    iVar4 = 0;
    if (*param_3 == 0) {
      if (0 < array.second) {
        iVar6 = 0;
        do {
          puVar5 = (undefined4 *)(iVar6 + array.first);
          iVar3 = fn_82CE5410();
          if (param_6[1] == (param_6[2] & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
            fn_82CE63B0(*(undefined4 *)(iVar3 + 0x10),param_6,4);
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 4;
          *(undefined4 *)(param_6[1] * 4 + *param_6) = *puVar5;
          param_6[1] = param_6[1] + 1;
        } while (iVar4 < array.second);
      }
    }
    else if (0 < array.second) {
      iVar6 = 0;
      do {
        puVar5 = *(undefined4 **)(iVar6 + array.first);
        if (puVar5 != (undefined4 *)0x0) {
          (*(code *)*puVar5)(puVar5,1);
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar4 < array.second);
    }
    iVar4 = *(int *)(fn_82CE5410()+0x10);
    array.second = 0;
    if (((int)array.capacity & (int)0x80000000) == 0) {
      (*(code *)(*(int *)iVar4 + 0x10))
                (iVar4,array.first,array.capacity & 0x3fffffff,4);
    }
    array.first = 0;
    array.capacity = 0x80000000;
  }
  if (puVar1 != (undefined4 *)0x0) {
    (*(code *)*puVar1)(puVar1,1);
  }
  return param_3;
}

