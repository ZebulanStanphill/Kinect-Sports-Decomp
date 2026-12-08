extern char lbl_82196582[];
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
extern int fn_82230110();
extern int fn_822315A0();
extern int fn_822C72E0();
extern int fn_822CEF30(int,float);
extern int fn_822CF260();
extern int fn_822D0570();
extern int fn_822DF348(int,unsigned,unsigned,unsigned,float,float,int,int,int,int,int);
extern int fn_82365BD8();
extern int fn_824D2AE8();
extern int fn_824D6F28();
extern int fn_824D7000();
extern int fn_8288B760();
extern float lbl_821916F4;


void fn_822DE518(int param_1)

{
  undefined4 uVar1;
  int uVar4;
  int iVar5;
  int iVar6;
  unsigned uVar2;
  unsigned uVar3;
  unsigned uVar7;
  unsigned in_r7;
  unsigned in_r8;
  float dVar8;
  float dVar9;
  struct {unsigned ptr1,ref1,ptr2,ref2;char name[48];} temp;
  
  {unsigned object=*(unsigned*)(param_1+0x14);unsigned target=*(unsigned*)(object+0x168);uVar4=target?(unsigned char)fn_8288B760(target):*(int*)(object+0x16c);}
  if (uVar4 != 0) {
    if ((*(int *)(param_1 + 0xcc) == 0) &&
       (iVar5 = fn_822CF260(*(undefined4 *)(param_1 + 0x14),0), iVar5 != 0)) {
      iVar5 = *(int *)(param_1 + 0x14);
      iVar6 = fn_822CEF30(iVar5,lbl_821916F4);
      if ((iVar6 == 0) &&
         (iVar5 = fn_822C72E0(*(undefined4 *)(*(int *)(iVar5 + 0x114) + 0x20),
                                    "prejump"), iVar5 != 0)) {
        *(undefined4 *)(param_1 + 0xcc) = 1;
      }
    }
    fn_822D0570(param_1,0,0,0);
    if (*(int *)(param_1 + 0xa0) < 0x18) {
      uVar7 = (unsigned)*(uint *)(*(int *)(param_1 + 0x14) + 0x24);
      if ((*(int *)(param_1 + 0xa4) == 0) &&
         (iVar5 = fn_824D6F28(uVar7,param_1 + 0xa8), iVar5 != 0)) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
      if ((*(int *)(param_1 + 0xac) == 0) &&
         (iVar5 = fn_824D7000(uVar7,param_1 + 0xb0), iVar5 != 0)) {
        *(undefined4 *)(param_1 + 0xac) = 1;
      }
      if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xac) != 0)) {
        fn_824D2AE8(&temp.ptr1,param_1 + 0xb4);
        if (temp.ptr1 != 0) {
          dVar9 = *(float *)(param_1 + 0xb0);
          dVar8 = *(float *)(param_1 + 0xa8);
          uVar1 = *(undefined4 *)(param_1 + 0xa0);
          uVar2 = fn_82230110(temp.name,(unsigned)lbl_82196582);
          uVar3 = fn_82365BD8(&temp.ptr2,&temp.ptr1);
          fn_822DF348(param_1,uVar3,uVar2,uVar1,(float)dVar8,(float)dVar9,1,0,0,0,2);
        }
        *(undefined4 *)(param_1 + 0xa0) = 0x18;
        fn_824D2AE8(&temp.ptr2,param_1 + 0xb4);
        if (temp.ptr2 != 0) {
          *(undefined4 *)(temp.ptr2 + 0xac) = 1;
        }
        if (temp.ref2 != 0) {
          fn_822315A0(temp.ref2);
        }
        if (temp.ref1 != 0) {
          fn_822315A0(temp.ref1);
        }
      }
    }
  }
  return;
}

