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
extern void fn_8228E658();
extern unsigned int * fn_82365BD8();
extern void fn_823748D0();
extern int fn_824C97F0();
extern unsigned int * fn_824D2AE8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8238B378(int param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iStack_40;
  void *pvStack_3c;
  undefined1 auStack_38 [16];
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  fn_824D2AE8(&iStack_40,(void *)(*(int *)(param_1 + 8) + 0x1b0));
  *(undefined4 *)(iStack_40 + 0x174) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  piVar4 = (int *)(*(undefined4 **)(param_1 + 0x1c))[1];
  for (piVar3 = (int *)**(undefined4 **)(param_1 + 0x1c); piVar3 != piVar4; piVar3 = piVar3 + 2) {
    fn_824C97F0(*(void **)(*piVar3 + 0x28),"WakeUp");
  }
  piVar3 = (int *)(*(undefined4 **)(param_1 + 0x1c))[1];
  for (piVar4 = (int *)**(undefined4 **)(param_1 + 0x1c); piVar4 != piVar3; piVar4 = piVar4 + 2) {
    fn_824C97F0(*(void **)(*piVar4 + 0x28),"BallInPlay");
  }
  fn_8228E658((void *)(param_1 + 0xc),&iStack_40);
  iVar1 = *(int *)(param_1 + 8);
  pvVar2 = fn_82365BD8(auStack_38,&iStack_40);
  fn_823748D0(iVar1,pvVar2);
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  return;
}
