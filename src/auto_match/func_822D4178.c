extern long _InterlockedDecrement(long *);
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
#define ZEXT48(x) ((U64)((U32)(x)))
extern unsigned int *auStack_110;
extern unsigned int *auStack_130;
extern unsigned int *auStack_150;
extern unsigned int *auStack_170;
extern unsigned int *auStack_190;
extern unsigned int *auStack_1a0;
extern unsigned int *auStack_1a8;
extern unsigned int *auStack_1b0;
extern unsigned int *auStack_1c0;
extern unsigned int *auStack_1e8;
extern unsigned int *auStack_1f0;
extern unsigned int *auStack_1f8;
extern unsigned int *auStack_200;
extern unsigned int *auStack_70;
extern unsigned int *auStack_90;
extern unsigned int *auStack_b0;
extern unsigned int *auStack_d0;
extern unsigned int *auStack_f0;
extern int fn_82230110();
extern int fn_82230300();
extern int fn_822315A0();
extern int fn_822C7078();
extern int fn_822C8A18();
extern int fn_822C8C08();
extern int fn_822D47D0();
extern int fn_822D4F18();
extern int fn_822D50C0();
extern int fn_822D53F8();
extern int fn_82365BD8();
extern int fn_823F2E20();
extern int fn_824060E8();
extern int fn_82522588();
extern unsigned int iStack_1a4;
extern unsigned int iStack_1ac;
extern unsigned int iStack_1ec;
extern unsigned int iStack_1fc;
extern unsigned int uStack_1cc;
extern U64 storeWordConditionalIndexed();


static __forceinline void release_822D4178(int *r) {if(r && _InterlockedDecrement((long *)(r+2))==0) (*(code *)(*r+4))(r);}
void fn_822D4178(int param_1,unsigned int param_2,unsigned int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  unsigned int uVar4;
  unsigned int uVar5;
  unsigned int uVar6;
  undefined4 ***pppuVar7;
  unsigned int lVar8;
  unsigned int lVar9;
  uint *puVar10;
  int iVar11;
  char in_RESERVE;
  byte in_cr0;
  struct Stack_822D4178 {
   struct {unsigned p,rc;} p200;
   char t1f8[8]; struct {unsigned p,rc;} p1f0; char t1e8[8];
   struct {undefined4 **v[5];unsigned cap,alloc,pad;} str;
   struct {unsigned p;int *rc;} handle; char pad[8];
   struct {unsigned p,rc;} p1b0,p1a8;char t1a0[16];
   char t190[32];
   char t170[32];
   char t150[32];
   char t130[32];
   char t110[32];
   char tf0[32];
   char td0[32];
   char tb0[32];
   char t90[32];
   char t70[32];
  } stack;
#define auStack_200 (&stack.p200)
#define auStack_1f8 stack.t1f8
#define auStack_1f0 (&stack.p1f0)
#define auStack_1e8 stack.t1e8
#define auStack_1c0 (&stack.handle)
#define auStack_1b0 (&stack.p1b0)
#define auStack_1a8 (&stack.p1a8)
#define auStack_1a0 stack.t1a0
#define auStack_190 stack.t190
#define auStack_170 stack.t170
#define auStack_150 stack.t150
#define auStack_130 stack.t130
#define auStack_110 stack.t110
#define auStack_f0 stack.tf0
#define auStack_d0 stack.td0
#define auStack_b0 stack.tb0
#define auStack_90 stack.t90
#define auStack_70 stack.t70
#define appuStack_1e0 stack.str.v
#define uStack_1cc stack.str.cap
#define piStack_1bc stack.handle.rc
#define iStack_1fc stack.p200.rc
#define iStack_1ec stack.p1f0.rc
#define iStack_1ac stack.p1b0.rc
#define iStack_1a4 stack.p1a8.rc
  
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  uVar2 = *(undefined4 *)(param_1 + 0x44);
  fn_824060E8(auStack_200,param_1 + 0x34);
  fn_822C7078(auStack_1c0,auStack_200,uVar2,uVar1);
  uVar1 = *(undefined4 *)(param_1 + 0x80);
  fn_822D53F8(auStack_200,uVar1);
  fn_82230110(appuStack_1e0,"run");
  fn_82230110(auStack_70,"msmd");
  iVar11 = param_1 + 0xc0;
  uVar4 = fn_822C8A18(auStack_1b0,param_1,"idle");
  uVar4 = fn_82522588(auStack_1a8,uVar4);
  fn_823F2E20(iVar11,uVar4);
  if (iStack_1a4 != 0) {
    fn_822315A0(iStack_1a4);
  }
  if (iStack_1ac != 0) {
    fn_822315A0(iStack_1ac);
  }
  pppuVar7 = (undefined4 ***)appuStack_1e0[0];
  if (uStack_1cc < 0x10) {
    pppuVar7 = appuStack_1e0;
  }
  fn_822C8A18(auStack_1f0,param_1,pppuVar7);
  fn_82230110(auStack_190,"serve_slow");
  uVar4 = fn_82365BD8(auStack_1e8,iVar11);
  uVar5 = fn_82365BD8(auStack_1f8,auStack_1f0);
  fn_822D4F18(auStack_190,uVar5,uVar4);
  fn_82230300(auStack_190,1,0);
  fn_82230110(auStack_150,"serve_medium");
  uVar4 = fn_82365BD8(auStack_1f8,iVar11);
  uVar5 = fn_82365BD8(auStack_1e8,auStack_1f0);
  fn_822D4F18(auStack_150,uVar5,uVar4);
  fn_82230300(auStack_150,1,0);
  fn_82230110(auStack_d0,"serve_fast");
  uVar4 = fn_82365BD8(auStack_1f8,iVar11);
  uVar5 = fn_82365BD8(auStack_1e8,auStack_1f0);
  fn_822D4F18(auStack_d0,uVar5,uVar4);
  fn_82230300(auStack_d0,1,0);
  fn_82230110(auStack_90,"serve_hit_slow");
  fn_82230110(auStack_110,"serve_slow");
  uVar4 = fn_82365BD8(auStack_1f8,auStack_200);
  fn_822D47D0(param_1,auStack_110,auStack_1c0,param_2,param_3,auStack_90,appuStack_1e0,uVar4);
  fn_82230300(auStack_110,1,0);
  fn_82230300(auStack_90,1,0);
  fn_82230110(auStack_130,"serve_hit_medium");
  fn_82230110(auStack_170,"serve_medium");
  uVar4 = fn_82365BD8(auStack_1f8,auStack_200);
  fn_822D47D0(param_1,auStack_170,auStack_1c0,param_2,param_3,auStack_130,appuStack_1e0,uVar4)
  ;
  fn_82230300(auStack_170,1,0);
  fn_82230300(auStack_130,1,0);
  fn_82230110(auStack_b0,"serve_hit_fast");
  fn_82230110(auStack_f0,"serve_fast");
  uVar4 = fn_82365BD8(auStack_1f8,auStack_200);
  fn_822D47D0(param_1,auStack_f0,auStack_1c0,param_2,param_3,auStack_b0,appuStack_1e0,uVar4);
  fn_82230300(auStack_f0,1,0);
  fn_82230300(auStack_b0,1,0);
  uVar4 = fn_82365BD8(auStack_1f8,auStack_200);
  uVar5 = fn_82365BD8(auStack_1e8,iVar11);
  fn_822D50C0(param_1,uVar1,auStack_1c0,fn_82365BD8(auStack_1a0,auStack_1f0),uVar5,uVar4);
  pppuVar7=(undefined4 ***)appuStack_1e0[0];
  if (uStack_1cc < 0x10) pppuVar7=appuStack_1e0;
  fn_822C8C08(param_1,pppuVar7);
  if (iStack_1ec != 0) {
    fn_822315A0(iStack_1ec);
  }
  fn_82230300(auStack_70,1,0);
  fn_82230300(appuStack_1e0,1,0);
  if (iStack_1fc != 0) {
    fn_822315A0(iStack_1fc);
  }
  release_822D4178(piStack_1bc);
  return;
}
