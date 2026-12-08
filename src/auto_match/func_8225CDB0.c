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
extern unsigned char lbl_832766F2[];
extern int fn_8225D388();
extern int fn_8225D6A0();
extern int fn_8225D8B8();
extern int fn_823AB478();
extern int fn_825123E8();
extern int fn_825129C8();
extern int fn_82514888();
extern int fn_82521B20();
extern unsigned char fn_828EA608(unsigned);
extern unsigned lbl_83265988[];
extern unsigned int lbl_832767C8;
extern unsigned lbl_832960A0[];



extern unsigned int uStack_48;
extern unsigned int uStack_4c;
extern unsigned int uStack_50;


static __forceinline unsigned get_8225CDB0(void) {unsigned p=lbl_832960A0[0xec/4]; if(p) return *(unsigned *)(p+4); return 0;}
void fn_8225CDB0(int param_1,unsigned param_2)

{
  int bVar1;
  undefined4 uVar3;
  unsigned char cVar4;
  unsigned int uVar2;
  unsigned iVar5;
  unsigned int uVar6;
  struct State_8225CDB0 {unsigned a,b,c;} state;
#define uStack_50 state.a
#define uStack_4c state.b
#define uStack_48 state.c
  
  if (*(int *)(param_1 + 0x60) != 0) {
    return;
  }
  iVar5=get_8225CDB0();
  if (iVar5 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = 1;
  if ((param_2 == 0) || (bVar1 = true, (unsigned)param_2 != lbl_83265988[0])) {
    bVar1 = false;
  }
  { unsigned char idle=*(int *)(param_1+0x6c)==0;
  if (idle) {
    if (*(unsigned *)(param_1 + 0x5c) == 0) {
      uVar3 = fn_825129C8(0);
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
    }
    *(undefined4 *)(param_1 + 0x70) = 1;
    lbl_832766F2[-1] = 0;
    if (lbl_832766F2[1] == '\0') {
      lbl_832766F2[0] = 1;
    }
    fn_82521B20(lbl_832767C8);
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    fn_82514888(&uStack_50);
    fn_8225D6A0(param_1,1);
    if (*(int *)(param_1 + 0x68) == 0) {
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x68) = 1;
      do {
        if ((uVar6 & 0xffffffff) != (unsigned int)*(uint *)(param_1 + 0x58)) {
          fn_8225D388(param_1,uVar6);
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffffffff) < 8);
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  else {
    if (((param_2 != 0) && (fn_8225D8B8(param_1,param_2), *(char *)(param_2 + 0xd8) != '\0'))
       && (cVar4 = fn_828EA608(param_2), cVar4 != '\0')) {
      uVar2 = fn_823AB478(param_2);
      fn_8225D388(param_1,uVar2);
    }
    if (!bVar1) goto LAB_8225cf50;
  }
  }
  if (lbl_83265988[0] != 0) {
    fn_825123E8();
    lbl_83265988[0x50/4] = 1;
    fn_82521B20(lbl_832767C8);
  }
LAB_8225cf50:
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

