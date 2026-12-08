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
extern unsigned int *auStack_48;
extern int fn_82826568();
extern int fn_828295C8();
extern int fn_8282BBD0();
extern int fn_8282F458();
extern int fn_8282F5A8();
extern int fn_8282F700();
extern int fn_8282FB18();
extern int fn_8282FC60();
extern int fn_8282FCF0();
extern int fn_82830268();
extern char *strncpy(char*,const char*,unsigned);
extern int fclose();
extern unsigned int iStack_50;
extern unsigned int uStack_4c;


typedef struct Triple_8282FE08{unsigned a,b,n;} Triple_8282FE08;
typedef struct Group_8282FE08{unsigned a,n,c,d,e;} Group_8282FE08;
void fn_8282FE08(int param_1,int param_2)

{
  unsigned handle;int iVar1;
  unsigned uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  struct {unsigned i;unsigned u;unsigned arr[2];} tmp;
  
  if (*(unsigned *)(param_1 + 0xd4) != 0) {
    fn_8282F700(param_1,&tmp.i);
    handle=tmp.i;if (handle != 0) {
      iVar1 = fn_8282F458(param_2 + 0x80,handle);
      if ((((iVar1 == 0) && (*(longlong *)(param_1 + 0x14) == *(longlong *)(param_2 + 0x98))) &&
          (iVar1 = fn_8282FC60(handle,param_2), iVar1 == 0)) &&
         (((iVar1 = fn_8282FB18(handle,param_2), iVar1 == 0 &&
           (iVar1 = fn_8282FCF0(handle,param_2), iVar1 == 0)) &&
          (iVar1 = fn_8282F5A8(handle,param_2), iVar1 == 0)))) {
        *(undefined1 *)(param_2 + 0x3f3) = 1;
        strncpy((char*)param_2+0x1b8,*(char**)(param_1+0xd4),0x100);
      }
      fclose(handle);
    }
  }
  if (*(char *)(param_2 + 0x3f3) == '\0') {
    *(undefined1 *)(param_2 + 0x1b8) = 0;
  }

  {unsigned index=0,g,j;
  for(g=0;g<*(unsigned*)(param_1+0x44);g++){
    for(j=0;j<((Triple_8282FE08*)*(unsigned*)(param_1+0x104))[g].n;j++){
      Triple_8282FE08*t=&((Triple_8282FE08*)*(unsigned*)(param_1+0x104))[g];
      fn_82830268(param_2,((unsigned*)*(unsigned*)(param_1+0x108))[index],t->a,t->b);index++;
    }
  }
  index=0;
  for(g=0;g<*(unsigned*)(param_1+0x3c);g++){
    Group_8282FE08*t=&((Group_8282FE08*)*(unsigned*)(param_1+0xf4))[g];
    fn_82826568(param_2,t->a,&tmp.u);fn_828295C8(tmp.u,tmp.arr);
    for(j=0;j<((Group_8282FE08*)*(unsigned*)(param_1+0xf4))[g].n;j++){
      unsigned val=((unsigned*)*(unsigned*)(param_1+0xf8))[index];
      Group_8282FE08*t=&((Group_8282FE08*)*(unsigned*)(param_1+0xf4))[g];
      fn_8282BBD0(param_2,val+tmp.arr[0],val,t->a,t->d,t->c,t->e);index++;
    }
  }}
}