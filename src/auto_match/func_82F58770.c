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
extern unsigned int *auStack_ab0;
extern unsigned int *auStack_ae0;
extern unsigned int *auStack_af8;
extern unsigned int *auStack_b10;
extern int fn_82359C18();
extern int fn_82F53C68();
extern int fn_82F56790();
extern int fn_82F56D40();
extern int fn_82F57BF0();
extern int fn_82F58670();
extern int fn_82F63108();
extern unsigned int iStack_b2c;
extern unsigned int lbl_82165F1C;
extern unsigned int stack0x0000001c;
extern unsigned int uStack_ae8;
extern unsigned int uStack_b00;


void fn_82F58770(int param_1,int *param_2,int param_3,int param_4)

{int *piVar1;int uVar2,lVar3;
struct {int *obj;unsigned result;char pad58[8];struct {void *vt;int self;char pad[8];void *target;} callback;char pad74[12];struct {char b[16];unsigned count;int pad;} a,b;char meta[48],payload[2688];} frame;
  piVar1 = (int *)*param_2;
  frame.obj = piVar1;
  if (piVar1 != (int *)0x0) {
    fn_82F56D40(&frame.result,param_1,&frame.obj);
    if (frame.result == *(unsigned *)(param_1 + 4)) {
      frame.callback.target = &frame.callback.vt;
      frame.callback.vt = &lbl_82165F1C;
      frame.callback.self = param_1;
      fn_82F53C68(piVar1,&frame.callback.vt);
    }
    uVar2 = fn_82F58670(param_1,&frame.obj);
    frame.a.count = 0;
    frame.b.count = 0;
    fn_82F56790(&frame.a,param_3);
    fn_82F56790(&frame.b,param_4);
    lVar3 = fn_82F57BF0(uVar2,&param_2);
    fn_82F56790(lVar3,&frame.a);
    fn_82F56790(lVar3 + 0x18,&frame.b);
    (*(code *)(*piVar1 + 8))(piVar1,frame.meta);
    (*(code *)(*piVar1 + 4))(piVar1,frame.payload);
    if (*(unsigned *)(param_3 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108();
    }
    (*(code *)(**(int **)(param_3 + 0x10) + 4))(*(int **)(param_3 + 0x10),frame.meta,0);
    fn_82359C18(&frame.b);
    fn_82359C18(&frame.a);
  }
  fn_82359C18(param_3);
  fn_82359C18(param_4);
  return;
}

