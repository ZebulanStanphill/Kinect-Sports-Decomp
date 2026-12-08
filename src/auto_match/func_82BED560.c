extern int fn_82BE56B0(int);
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
extern int fn_82BE8D50();
extern int fn_82BECB18();
extern int fn_82BECE78();
extern int fn_82BF6D38();
extern int fn_82BF6FC0();
extern int fn_82BF7098();
extern int fn_82BF7630();
extern int fn_82BF7C38();

extern unsigned int lbl_83175468;


/* WARNING: Type propagation algorithm not settling */

unsigned int fn_82BED560(int param_1)

{
  int iVar1;
  int lVar2;
  uint uVar3;
  uint iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  struct Locals_82BED560 { uint object,iterator; int header,temp,chunk,size; } locals;
  
  if (*(int *)(param_1+0x50)==2) goto zero;
  uVar8=0;
  uVar3=fn_82BE56B0(0x1c);
  if (uVar3 != 0) {
    uVar7=*(uint *)(param_1+0x44);
    if (uVar7<=0x200) uVar7=0x200;
    iVar4=fn_82BF6D38(uVar3,uVar7,1);
  } else iVar4=0;
  if (!iVar4) goto zero;
  locals.header=0;
  if (!fn_82BF6FC0(iVar4,*(int *)(iVar4+0xc),&locals.header,4)) goto fail;
  locals.iterator=*(int *)(param_1+0x1c) ? -1 : 0;
  if (locals.iterator) {
    do {
      locals.temp=0;
      locals.object=0;
      fn_82BF7630(param_1+0xc,&locals.iterator,&locals.temp,&locals.object);
      iVar5=locals.object;
      if (!locals.object) goto fail;
      locals.chunk=0;
      iVar1=*(int *)(iVar4+0xc);
      if (!fn_82BF6FC0(iVar4,iVar1,&locals.chunk,4)) goto fail;
      if (!fn_82BECE78(iVar5,iVar4)) goto fail;
      locals.size=*(int *)(iVar4+0xc)-iVar1-4;
      fn_82BF7098(iVar4,iVar1,&locals.size,4);
    } while(locals.iterator);
  }
  uVar3=fn_82BE56B0(0x18);
  if (uVar3) uVar8=fn_82BF7C38(uVar3,0,*(int *)(param_1+8),lbl_83175468,iVar4);
  if (uVar8 && fn_82BECB18(param_1,uVar8)) goto success;
fail:
  fn_82BE8D50(iVar4);
  if(uVar8) fn_82BE8D50(uVar8);
zero:
  return 0;
success:
  *(int *)(param_1+0x44)=*(int *)(iVar4+0xc);
  fn_82BE8D50(iVar4);
  fn_82BE8D50(uVar8);
  return 1;
}
