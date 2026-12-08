typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern unsigned int fn_827F9E08();
extern void fn_82805590();
extern void fn_828079D8();
extern void fn_82807A48();
extern void fn_82807A50();
extern void fn_82807A58();
extern void fn_82807A68();
extern void fn_82807A70();
extern void fn_82807A78();
extern void fn_82807A88();
extern void fn_82807A90();
extern void fn_82807A98();
extern void fn_82807AA0();
extern void fn_82807AA8();
extern void fn_82807AB0();
extern void fn_82807AB8();
extern void fn_82808638();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82801F78(double param_1,int param_2,undefined8 param_3,void *param_4,int param_5,
                void *param_6,int param_7,uint param_8,ushort param_9)

{
  uint uVar1;
  uchar uVar2;
  uint in_stack_0000005c;
  undefined1 auStack_b0 [112];
  
  fn_828079D8((int)auStack_b0);
  fn_82807A50((int)auStack_b0,param_9);
  fn_82807AB0((int)auStack_b0,(float)param_1);
  fn_82807A70((int)auStack_b0,param_9);
  fn_82807A58((int)auStack_b0,0xc);
  fn_82807A68((int)auStack_b0,1);
  fn_82807AA0((int)auStack_b0,0x83156d30);
  fn_82807AA8((int)auStack_b0,0xc);
  fn_82807A98((int)auStack_b0,param_8);
  fn_82805590((int)auStack_b0,in_stack_0000005c);
  fn_82807A48((int)auStack_b0,*(uint *)(param_2 + 0x9c));
  uVar1 = fn_827F9E08(param_2);
  if (uVar1 == 0) {
    fn_82807A88((int)auStack_b0,0x83156cd0);
    uVar2 = '\x02';
  }
  else {
    if (uVar1 != 1) goto LAB_82802088;
    fn_82807A78((int)auStack_b0,0x83156c40);
    fn_82807A88((int)auStack_b0,0x83156d00);
    uVar2 = '\x06';
  }
  fn_82807A90((int)auStack_b0,uVar2);
LAB_82802088:
  fn_82808638(auStack_b0,param_4,param_5,param_7);
  if (param_6 != (void *)0x0) {
    fn_82807AB8(auStack_b0,param_4,param_6,1);
  }
  return;
}
