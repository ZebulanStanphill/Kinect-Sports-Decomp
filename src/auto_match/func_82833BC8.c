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
extern unsigned char fn_82824338(unsigned);
extern void fn_82826120(unsigned,int *);
extern int fn_828297A0(unsigned,void *);
extern unsigned char fn_8282A0E8(int,void *);
extern void fn_82835208(unsigned,void *);
extern unsigned int uStack_40;
extern unsigned int uStack_44;
extern unsigned int uStack_54;
extern unsigned int uStack_58;


unsigned fn_82833BC8(unsigned param_1,unsigned param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *row;
  unsigned char cVar6;
  int iVar5;
  unsigned uVar4;
  uint uVar7;
  undefined4 *puVar8;
  int aiStack_60;
  struct { undefined4 first; undefined4 second; unsigned char flag; } stack_pair_58;

  struct { undefined4 *slot; unsigned value,extra; } record;
  
  uVar1 = *(undefined4 *)*param_4;
  fn_82826120(param_1,&aiStack_60);
  iVar2 = *(int *)(param_4[2] + 4);
  iVar3 = **(int **)(aiStack_60 + 0x388);
  row=(char *)(iVar2*0x20+iVar3);
  cVar6 = fn_82824338(param_2);
  if (cVar6 != '\0') {
    uVar7 = 0;
    if (*(uint *)(param_4[2] + 0xc) > 0) {
      do {
        iVar5 = *(int *)(row+0x10) * uVar7;
        puVar8 = (undefined4 *)(iVar5 + param_3);
        if (*(uint *)(iVar5 + param_3) != 0) {
          cVar6 = fn_8282A0E8(aiStack_60,puVar8);
          if (cVar6 != '\0') {
            stack_pair_58.first = *puVar8;
            stack_pair_58.second = 0;
            iVar5 = fn_828297A0(uVar1,&stack_pair_58.first);
            if (iVar5 != 0) {
              record.value = *puVar8;
              record.extra = stack_pair_58.second;
              record.slot = puVar8;
              fn_82835208(param_4[1],&record.slot);
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_4[2] + 0xc));
    }
    return 0;
  }
  return 1;
}

