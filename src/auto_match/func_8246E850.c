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
extern unsigned int *auStack_10f8;
extern unsigned int *auStack_1128;
extern unsigned int *auStack_1130;
extern unsigned int *auStack_8f8;
extern int fn_822315A0();
extern unsigned char fn_8223AAC0(unsigned int);
extern int fn_8226D2A8();
extern int fn_8226D388();
extern int fn_8226D6A0();
extern int fn_8226FDB8();
extern int fn_82356F98();
extern int fn_82365BD8();
extern int fn_823F2E20();
extern int fn_8246F718();
extern int fn_8246F9F0();
extern unsigned int iStack_111c;
extern unsigned int iStack_1120;
extern unsigned int iStack_1124;
extern unsigned int iStack_112c;
extern unsigned int lbl_832766D4;
extern unsigned int uStack_10fc;
extern unsigned int uStack_1100;
extern unsigned int uStack_1108;
extern unsigned int uStack_1114;
extern unsigned int uStack_1118;


static __forceinline void swapword(unsigned *a,unsigned *b) { unsigned t=*a;*a=*b;*b=t; }
void fn_8246E850(int param_1,unsigned int *param_2,unsigned int param_3,unsigned int param_4,unsigned int param_5,
                  undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  unsigned int iVar3;
  unsigned char cVar6;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  struct { unsigned first, second; } temp, temp2;
  struct Context_8246E850 {
   unsigned first, second, value, oneA, f70, f74, zero, f7c, param, oneB;
   unsigned short dataA[1024], dataB[1024];
   char name[128];
  } context;

  fn_8226D2A8(&context.first);
  iVar3 = fn_8226FDB8(*(undefined4 *)(param_1 + 0x308),1);
  if ((int)iVar3 != 0) {
    fn_8226D6A0(*(undefined4 *)(param_1 + 0x308));
  }
  fn_82356F98(&temp);
  puVar8 = (undefined4 *)(param_1 + 0x310);
  fn_823F2E20(puVar8,&temp);
  if (temp.second != 0) {
    fn_822315A0(temp.second);
  }
  fn_82356F98(&temp);
  fn_823F2E20((int *)(param_1 + 0x300),&temp);
  if (temp.second != 0) {
    fn_822315A0(temp.second);
  }
  iVar3 = param_2[1];
  iVar2 = *param_2;
  context.oneA = 1;
  context.oneB = 1;
  { unsigned first=0;
  iVar9 = 0;
  if ((iVar3 != 0) && (cVar6 = fn_8223AAC0(iVar3), cVar6 != '\0')) {
    iVar9 = iVar3;
    first = iVar2;
  }
  { unsigned oldrep=context.second;
  bVar1 = oldrep != 0;
  context.first=first;
  context.second = iVar9;
  if (bVar1) {
    fn_822315A0(oldrep);
  }
  }
  }
  context.value = *(undefined4 *)(*param_2 + 0x130);
  context.zero = 0;
  context.param = param_6;
  if (param_5 != 0) {
    pcVar7 = context.name;
    do {
      if (pcVar7 >= context.name+128) break;
      cVar6 = pcVar7[param_5 - (int)context.name];
      *pcVar7 = cVar6;
      pcVar7 = pcVar7 + 1;
    } while (cVar6 != '\0');
    if (pcVar7 == (context.name+128)) {
      pcVar7[-1] = '\0';
    }
  
  } else {
    context.name[0] = '\0';
  
  }

  if ((param_3 & 0xffffffff) != 0) {
    fn_8246F718(param_1,param_3,context.dataA,0x400);
  }
  if ((param_4 & 0xffffffff) != 0) {
    fn_8246F718(param_1,param_4,context.dataB,0x400);
  }
  uVar4 = fn_8226D388(&context.first);
  *(undefined4 *)(param_1 + 0x308) = uVar4;
  iVar3 = param_2[1];
  iVar2 = *param_2;
  iVar9 = 0;
  iVar10 = 0;
  if (iVar3 != 0) {
    cVar6 = fn_8223AAC0(iVar3);
    if (cVar6 != '\0') {
      iVar10 = iVar3;
      iVar9 = iVar2;
    }
  }
  { unsigned *p=(unsigned *)(param_1+0x300);
  iVar3=p[1]; p[1]=iVar10; p[0]=iVar9; }
  if (iVar3 != 0) {
    fn_822315A0(iVar3);
  }
  puVar5 = (undefined4 *)fn_82365BD8(&temp2,param_2);
  swapword(puVar5+1,puVar8+1);
  uVar4 = *puVar5;
  *puVar5 = *puVar8;
  *puVar8 = uVar4;
  if (temp2.second != 0) {
    fn_822315A0(temp2.second);
  }
  iVar3 = param_1 + 0x9c;
  *(undefined4 *)(lbl_832766D4 + 0x30c) = 0;
  bVar1 = *(int *)(param_1 + 0x420) == 0;
  *(uint *)(param_1 + 0x420) = (uint)bVar1;
  if (!bVar1) {
    iVar3 = param_1 + 0xa0;
  }
  fn_8246F9F0(param_1,iVar3);
  if (context.second != 0) {
    fn_822315A0(context.second);
  }
  if (param_2[1] != 0) {
    fn_822315A0(param_2[1]);
  }
  return;
}

