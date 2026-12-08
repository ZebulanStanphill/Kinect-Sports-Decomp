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
extern unsigned int * fn_82517A50();
extern unsigned char fn_828ACC40();
extern unsigned char fn_828AE130();
extern int fn_828B62F0();
extern void fn_828B6300();
extern void fn_828B6318();
extern void fn_828B6380();
extern int fn_828B6458();
extern int fn_828B6720();
extern void fn_828B6758();
extern int fn_828B7DC0();
extern __int64 fn_828B8F50();
extern int fn_828C3D70();
extern void fn_828C40D8();
extern unsigned int fn_828C4360();
extern unsigned int fn_828EA820();
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8251A8D0(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uchar uVar8;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  void *pvVar9;
  undefined1 auStack_50 [4];
  void *pvStack_4c;
  undefined8 uStack_48;
  
  if ((*(int *)(param_1 + 0x58) == *(int *)(param_1 + 0x50)) && (*(char *)(param_1 + 0x5c) != '\0'))
  {
    fn_828C40D8(*(int *)(*(int *)(param_1 + 4) + 8));
    pvVar9 = *(void **)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if (pvVar9 == (void *)0x0) {
      return;
    }
    fn_822315A0(pvVar9);
    return;
  }
  uVar8 = fn_828ACC40(*(void **)(*(int *)(param_1 + 4) + 8));
  iVar3 = lbl_83265988;
  if (uVar8 == '\0') {
    return;
  }
  if (lbl_83265988 == 0) {
    if (*(int *)(param_1 + 0x50) == 2) {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x54) = 2;
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) goto LAB_8251aa28;
  pvVar9 = *(void **)(*(int *)(param_1 + 4) + 8);
  fn_828C3D70(auStack_50);
  uVar4 = fn_828B62F0(auStack_50);
  if ((uVar4 & 0xff) == 0) {
LAB_8251a9cc:
    bVar2 = false;
  }
  else {
    pvVar5 = (void *)fn_828C4360(auStack_50);
    uVar4 = fn_828B6458(pvVar5);
    if ((uVar4 & 0xff) == 0) goto LAB_8251a9cc;
    uVar4 = fn_828C4360(auStack_50);
    iVar6 = fn_828B6720(uVar4);
    bVar2 = true;
    if (iVar6 == 0) goto LAB_8251a9cc;
  }
  if (!bVar2) {
    *(undefined4 *)(param_1 + 0x54) = 4;
    fn_828B6380(auStack_50);
    return;
  }
  fn_828B6300(auStack_50,pvVar9);
  fn_828B6318(auStack_50,pvVar9);
  uVar4 = fn_828C4360(auStack_50);
  fn_828B6758(&pvStack_4c,uVar4);
  fn_82517A50((void *)(param_1 + 0x44),pvStack_4c);
  uVar4 = fn_828C4360(auStack_50);
  fn_828B7DC0(&uStack_48,uVar4,&pvStack_4c);
  fn_828B6380(auStack_50);
LAB_8251aa28:
  uStack_48 = *(undefined8 *)(*(int *)(param_1 + 4) + 0x10);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  fn_828B8F50((ulonglong)*(uint *)(param_1 + 0x44));
  uVar4 = *(uint *)(param_1 + 0x4c);
  uVar7 = fn_828EA820(iVar3);
  fn_828AE130(uVar1,param_1 + 0x44,uVar7,1,(ulonglong)uVar4 + 1,0,(*((unsigned char *)(&(uStack_48)) + 0)),(*((unsigned char *)(&(uStack_48)) + 1)));
  return;
}
