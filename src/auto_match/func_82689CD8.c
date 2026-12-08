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
extern int fn_82681D00();
extern int fn_826826A8();
extern int fn_82683270();
extern int fn_82689C60();
extern __int64 fn_82693410(void);
extern int fn_826944C8();
extern int fn_82695DA0();
extern int fn_82696330();
extern int fn_82696D38();
extern unsigned fn_826C9858();
extern unsigned fn_82700B38();
extern int fn_82704A98();


undefined4 fn_82689CD8(int param_1,unsigned param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar8;
  int lVar6;
  __int64 stamp;
  unsigned cVar9;
  unsigned uVar7;
  int iVar10;
  int uVar11;
  uint *puVar12;
  int aiStack_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  if (*(unsigned *)(param_1 + 0x68) != 0) {
    lVar5 = fn_82693410();
    auStack_70[0] = 0;
    *(int *)(param_1 + 0xb88) = *(int *)(param_1 + 0xb88) + 1;
    iVar8 = (*(code *)(**(int **)(param_1 + 0x68) + 0x5c))(*(void**)(param_1+0x68));
    uVar11 = param_4 - 1;
    if (uVar11 >= 0) {
      puVar12 = (uint *)(iVar8 + 8);
      param_3 = uVar11 * 0x10 + param_3;
      do {
        auStack_60[0] = 0;
        fn_82681D00(param_1,param_3,auStack_60);
        uVar1 = *puVar12;
        {unsigned end=puVar12[2];*puVar12=uVar1+0x10;
        if (uVar1 + 0x10 >= end) {
          fn_826826A8(puVar12);
        }}
        if (*puVar12 != 0) {
          fn_82695DA0(*puVar12,auStack_60);
        }
        fn_82696330(auStack_60);
        uVar11 = uVar11 - 1;
        param_3 = param_3 + -0x10;
      } while (uVar11 >= 0);
    }
    if ((*(unsigned *)(param_1 + 0xa00) == 0) || (lVar6 = fn_82704A98(param_1,param_2), lVar6 == 0)
       ) {
      cVar9 = fn_826C9858(*(undefined4 *)(param_1 + 0x68),param_2,auStack_70,param_4);
    }
    else {
      cVar9 = fn_82700B38(param_1,param_2,lVar6,auStack_70,param_4);
    }
    fn_82683270(iVar8 + 8,param_4);
    if ((unsigned char)cVar9 != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0x9e8) + 0x18) = 0;
      iVar8 = *(int *)(*(int *)(param_1 + 0x9e8) + 0x18);
      *(int *)(*(int *)(param_1 + 0x9e8) + 0x18) = iVar8 + 1;
      if (*(uint *)(*(int *)(param_1 + 0x9e8) + 0x18) > *(uint *)(*(int *)(param_1 + 0x9e8) + 0xc))
      {
        iVar10 = *(int *)(*(int *)(param_1 + 0x9e8) + 0x18);
        if ((unsigned)iVar10 < 1) {
          iVar10 = 1;
        }
        fn_82689C60(*(int *)(param_1 + 0x9e8) + 8,iVar10);
      }
      uVar7 = (*(code *)(**(int **)(param_1 + 0x68) + 0x5c))(*(void**)(param_1+0x68));
      fn_82696D38(&aiStack_80,auStack_70,uVar7,0xffffffffffffffff,0);
      iVar4 = aiStack_80;
      iVar8 = iVar8 * 4;
      iVar10 = *(int *)(*(int *)(param_1 + 0x9e8) + 8);
      *(int *)(aiStack_80 + 8) = *(int *)(aiStack_80 + 8) + 1;
      iVar3 = *(int *)(iVar10 + iVar8);
      lVar6 = *(int *)(iVar3 + 8) - 1;
      *(int *)(iVar3 + 8) = (int)lVar6;
      if (lVar6 == 0) {
        fn_826944C8(iVar3);
      }
      *(int *)(iVar10 + iVar8) = iVar4;
      {int ref=aiStack_80;lVar6=*(int*)(ref+8)-1;*(int*)(ref+8)=lVar6;if(lVar6==0)fn_826944C8(ref);}
      uVar2 = **(undefined4 **)(*(int *)(*(int *)(param_1 + 0x9e8) + 8) + iVar8);
      fn_82696330(auStack_70);
      stamp = fn_82693410()-lVar5;
      *(longlong *)(param_1 + 0xb58) = *(longlong *)(param_1 + 0xb58) + stamp;
      return uVar2;
    }
    fn_82696330(auStack_70);
    stamp = fn_82693410()-lVar5;
    *(longlong *)(param_1 + 0xb58) = *(longlong *)(param_1 + 0xb58) + stamp;
  }
  return 0;
}

