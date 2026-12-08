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

extern unsigned int DAT_831d1318;
extern unsigned int DAT_831d1320;
extern int LZCOUNT();
extern void fn_822315A0();
extern unsigned char fn_82248AE8();
extern int fn_8225F160();
extern unsigned int * fn_82365BD8();
extern int fn_82511928();
extern int fn_82513A80();
extern int fn_8251CF80();
extern int fn_82522588();
extern unsigned int lbl_83297810;

void fn_82247890(int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  uchar uVar4;
  ulonglong uVar5;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  uint uStack_38;
  void *pvStack_34;
  void *pvStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = (ulonglong)lbl_83297810;
  if (uVar5 == 0) {
    uVar5 = fn_82511928();
  }
  fn_82513A80(auStack_40,uVar5,uVar1);
  fn_82522588(&uStack_38,auStack_40);
  iVar3 = fn_8225F160();
  (*((unsigned int *)(&(DAT_831d1318)) + 1)) = ((uint)LZCOUNT(*(undefined4 *)(iVar3 + 8)) >> 5) + 5;
  iVar3 = fn_8225F160();
  (*((unsigned int *)(&(DAT_831d1320)) + 1)) = *(undefined4 *)(iVar3 + 0xc);
  pvStack_30 = (void *)0x0;
  iStack_2c = 0;
  uStack_28 = 0;
  uVar4 = fn_82248AE8(&pvStack_30,1);
  pvVar2 = pvStack_30;
  if (uVar4 != '\0') {
    if (pvStack_30 != (void *)0x0) {
      fn_82365BD8(pvStack_30,auStack_40);
    }
    iStack_2c = (int)pvVar2 + 8;
  }
  fn_8251CF80((ulonglong)uStack_38 + 0x4c,1,&pvStack_30);
  if (pvStack_34 != (void *)0x0) {
    fn_822315A0(pvStack_34);
  }
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  return;
}
