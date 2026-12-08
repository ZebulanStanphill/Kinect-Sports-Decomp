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

extern void fn_822315A0();
extern void fn_82517978();
extern int fn_8256D528();
extern int fn_8256DCE0();
extern void fn_82599418();
extern int fn_8259A230();
extern int fn_827D59F0();
extern int fn_827D7270();
extern int fn_82A1BB18();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8
fn_8256C480(undefined8 param_1,void *param_2,int param_3,int param_4,ulonglong param_5,int param_6,
           int param_7)

{
  unsigned int stack0x00000000 = 0;

  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iStack00000044;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  void *pvStack_54;
  
  uStack_60 = 0;
  iStack00000044 = param_7;
  puVar1 = (undefined4 *)
           fn_8256DCE0(&stack0x00000000 + -0x58,*(undefined4 *)((int)param_2 + 0x2c4),
                       &stack0x00000000 + -0x60,&stack0x00000000 + -0x68,&stack0x00000000 + -0x70,
                       param_1,&stack0x00000000 + 0x44);
  pvVar3 = (void *)0x0;
  pvVar4 = (void *)0x0;
  if ((undefined4 *)(&stack0x00000000 + -0x60) != puVar1) {
    pvVar4 = (void *)puVar1[1];
    puVar1[1] = 0;
    pvVar3 = (void *)*puVar1;
    *puVar1 = 0;
  }
  if (pvStack_54 != (void *)0x0) {
    fn_822315A0(pvStack_54);
  }
  iVar2 = fn_82A1BB18();
  iVar2 = fn_8259A230(iVar2);
  uStack_60 = 0;
  uStack_5c = 0;
  if (iVar2 == 1) {
    fn_82517978(&uStack_60,pvVar3,pvVar4,'\0');
    fn_827D7270(param_2,(int)&uStack_60,param_7,param_3,param_4,(void *)0x0);
  }
  else {
    fn_82517978(&uStack_60,pvVar3,pvVar4,'\0');
    fn_827D59F0(param_2,(int)&uStack_60,param_7,param_3,param_4,(void *)0x0);
  }
  fn_82599418();
  if ((param_5 & 0xffffffff) != 0) {
    fn_8256D528(param_5,&stack0x00000000 + -0x68);
  }
  if (pvVar4 != (void *)0x0) {
    fn_822315A0(pvVar4);
  }
  if (*(void **)(param_6 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)(param_6 + 4));
  }
  return 1;
}
