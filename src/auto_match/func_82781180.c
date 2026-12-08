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
extern unsigned char fn_8277C338(unsigned,unsigned);
extern int fn_8277E998();
extern int fn_8277E9F8();
extern int fn_827808F8();
extern int fn_82780C88();
extern int fn_827810A8();
extern unsigned int uStack_38;
extern unsigned int uStack_3c;
extern unsigned int uStack_40;


void fn_82781180(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  bool bVar2;
  unsigned char cVar4;
  int iVar3;
  int lVar5;
  struct {uint first,second,third;} stack_pair_40;

  uint uStack_38;
  
  uint a,b,c;
  b=param_3&0xbfffffff;
  a=param_2&0xbfffffff;
  c=param_4&0xbfffffff;
stack_pair_40.first=a;stack_pair_40.second=b;stack_pair_40.third=c;
  if (a == b) {
    return;
  }
  if (b == c) {
    return;
  }
  if (c == a) {
    return;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    uint last=*(uint*)(param_1+0x1c4);uint count=*(uint*)(param_1+0x184);if(count!=last){
      {uint *p=(uint*)(param_1+0x184);lVar5=*p-1;}
      puVar1 = (uint *)(*(int *)(((uint)((uint)lVar5 >> 8) & 0xfffffc) +
                                *(int *)(param_1 + 400)) + ((uint)lVar5 & 0x3ff) * 0xc);
      if ((((uint)puVar1[1] == b) &&
          ((uint)*puVar1 == c)) ||
         (((uint)puVar1[2] == c &&
          ((uint)*puVar1 == b)))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if ((bVar2) && (cVar4 = fn_8277C338(param_1,param_2), cVar4 != '\0')) {
        iVar3 = param_1 + 0x194;
        if (((param_2 & 0xffffffff) >> 0x1e & 1) == 0) {
          iVar3 = param_1 + 0x1a4;
        }
        if((unsigned char)((param_2>>30)&1))fn_8277E998(param_1+0x194,&stack_pair_40.first);else fn_8277E998(param_1+0x1a4,&stack_pair_40.first);
        goto LAB_82781318;
      }
      if (((3 < *(uint *)(param_1 + 0x194)) && (3 < *(uint *)(param_1 + 0x1a4))) &&
         (1 < *(int *)(param_1 + 0x1c8))) {
        if (*(uint *)(param_1 + 0x1c4) < *(uint *)(param_1 + 0x184)) {
          { uint *p=(uint*)(param_1+0x184); *p = *(uint*)(param_1+0x1c4); }
        }
        iVar3 = ((int*)(param_1+0x184))[17];
        if ((iVar3 == 3) || (iVar3 == 4)) {
          fn_827808F8(param_1);
        }
        else if (iVar3 == 2) {
          fn_82780C88(param_1);
        }
      }
      *(undefined4 *)(param_1 + 0x194) = 0;
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      *(undefined4 *)(param_1 + 0x1c8) = 0;
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_1 + 0x184);
      *(undefined4 *)(param_1 + 0x1d0) = 0;
    }
    fn_827810A8(param_1,param_2,param_3,param_4);
  }
LAB_82781318:
  fn_8277E9F8(param_1 + 0x184,&stack_pair_40.first);
  return;
}

