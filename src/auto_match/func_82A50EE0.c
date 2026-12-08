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
extern char lbl_82089748[];
extern int fn_82A403E8();
extern unsigned fn_82A42E20();
extern int fn_82A42FF8();
extern int fn_82A507C0();
extern float lbl_82002AE0;
extern unsigned int uStack_44;
extern unsigned int uStack_48;


int fn_82A50EE0(int *param_1,unsigned param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  unsigned iVar4;
  unsigned uVar5;
  int *piVar6;
  int lVar7;
  int *piStack_50;
  int *piStack_4c;
  struct {float first,second;} floats;
  
  lVar7 = 0;
  if (param_2 == (unsigned)param_1[0x10]) {
    if ((unsigned)param_1[0x20] != 0) {
      fn_82A403E8(param_1[0xc],param_1[0x20]);
      param_1[0x20] = 0;
      param_1[0x1f] = 0;
    }
    goto LAB_82a5112c;
  }
  if (((unsigned)param_1[0x1f] == 0) || ((unsigned)param_1[0x11] != param_2)) {
    if ((unsigned)param_1[0xd] != 0) { uVar5=*(unsigned *)(param_1[0xd]+4); } else { uVar5=(*(code *)(*param_1+0x6c))(param_1); }
    if ((unsigned)param_1[0xd] != 0) { iVar4=*(unsigned *)param_1[0xd]; } else {iVar4=param_1[0xf];}
    iVar4 = fn_82A42E20((unsigned)param_1[0xc] + 0x250,0,iVar4,uVar5,param_2);
    param_1[0x1f] = iVar4;
    if (iVar4 != 0) goto LAB_82a50fb0;
    lVar7 = -0x7ff8fff2;
  }
  else {
LAB_82a50fb0:
    piVar6 = param_1 + 0x20;
    if ((unsigned)param_1[0x20] != 0) {
      fn_82A403E8(param_1[0xc],param_1[0x20]);
      *piVar6 = 0;
    }
    piStack_50 = (int *)0x0;
    lVar7 = fn_82A42FF8(&piStack_50);
    if (lVar7 >= 0) {
      floats.first = lbl_82002AE0;
      floats.second = lbl_82002AE0;
      (*(code *)*piStack_50)(piStack_50,lbl_82089748,&piStack_4c);
      (*(code *)(*piStack_4c + 0x18))(piStack_4c,&floats,8);
      (*(code *)(*piStack_4c + 8))(piStack_4c);
      iVar4 = param_1[0xd];
      uVar1 = *(undefined4 *)(param_1[0x1f] + 4);
      if (iVar4 != 0) {iVar2=*(int *)(iVar4+8);} else {iVar2=param_1[0x1e];}
      uVar3 = *(undefined4 *)(iVar2 + 4);
      if(iVar4 != 0) {uVar5=*(unsigned *)(iVar4+0xc);} else {
        uVar5=param_1[0x21]; if(!uVar5) uVar5=(*(code *)(*param_1+0x68))(param_1);
      }
      lVar7 = fn_82A507C0(param_1,piStack_50,uVar5,uVar3,uVar1,piVar6);
      (*(code *)(*piStack_50 + 8))(piStack_50);
      if (lVar7 >= 0) {
        if (param_1[1] != 1) {
          lVar7 = (*(code *)*(int *)*piVar6)((undefined4 *)*piVar6,0x1337f001);
        }
        if (lVar7 >= 0) goto LAB_82a5112c;
      }
    }
  }
  if ((unsigned)param_1[0x20] != 0) {
    fn_82A403E8(param_1[0xc],param_1[0x20]);
    param_1[0x20] = 0;
  }
  param_1[0x1f] = 0;
  if ((int)lVar7 < 0) {
    return lVar7;
  }
LAB_82a5112c:
  param_1[0x11] = (int)param_2;
  return lVar7;
}

