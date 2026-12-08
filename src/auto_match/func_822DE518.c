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

extern int fn_82230110();
extern void fn_822315A0();
extern int fn_822C72E0();
extern int fn_822CEF30();
extern int fn_822CF260();
extern int fn_822D0570();
extern int fn_822DF348();
extern unsigned int * fn_82365BD8();
extern unsigned int * fn_824D2AE8();
extern int fn_824D6F28();
extern int fn_824D7000();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_822DE518(int param_1)

{
  undefined4 uVar1;
  byte bVar6;
  int iVar3;
  int iVar4;
  undefined8 uVar2;
  void *pvVar5;
  ulonglong uVar7;
  undefined8 in_r7;
  undefined8 in_r8;
  uint uVar8;
  double dVar9;
  double dVar10;
  int iStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined1 auStack_60 [48];
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x168);
  if (iVar3 == 0) {
    uVar8 = *(uint *)(*(int *)(param_1 + 0x14) + 0x16c);
  }
  else {
    bVar6 = fn_8288B760(iVar3);
    uVar8 = (uint)bVar6;
  }
  if (uVar8 != 0) {
    if ((*(int *)(param_1 + 0xcc) == 0) &&
       (iVar3 = fn_822CF260(*(uint *)(param_1 + 0x14),0), iVar3 != 0)) {
      iVar3 = *(int *)(param_1 + 0x14);
      iVar4 = fn_822CEF30(0x4012000000000000,iVar3);
      if ((iVar4 == 0) &&
         (iVar3 = fn_822C72E0(*(void **)(*(int *)(iVar3 + 0x114) + 0x20),"prejump"), iVar3 != 0)) {
        *(undefined4 *)(param_1 + 0xcc) = 1;
      }
    }
    fn_822D0570(param_1,0,0,0);
    if (*(int *)(param_1 + 0xa0) < 0x18) {
      uVar7 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x14) + 0x24);
      if ((*(int *)(param_1 + 0xa4) == 0) && (iVar3 = fn_824D6F28(uVar7,param_1 + 0xa8), iVar3 != 0)
         ) {
        *(undefined4 *)(param_1 + 0xa4) = 1;
      }
      if ((*(int *)(param_1 + 0xac) == 0) && (iVar3 = fn_824D7000(uVar7,param_1 + 0xb0), iVar3 != 0)
         ) {
        *(undefined4 *)(param_1 + 0xac) = 1;
      }
      if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xac) != 0)) {
        fn_824D2AE8(&iStack_70,(void *)(param_1 + 0xb4));
        if (iStack_70 != 0) {
          dVar10 = (double)*(float *)(param_1 + 0xb0);
          dVar9 = (double)*(float *)(param_1 + 0xa8);
          uVar1 = *(undefined4 *)(param_1 + 0xa0);
          uVar2 = fn_82230110(auStack_60,0xffffffff82196582);
          pvVar5 = fn_82365BD8(&iStack_68,&iStack_70);
          fn_822DF348(dVar9,dVar10,param_1,pvVar5,uVar2,uVar1,in_r7,in_r8,1,0);
        }
        *(undefined4 *)(param_1 + 0xa0) = 0x18;
        fn_824D2AE8(&iStack_68,(void *)(param_1 + 0xb4));
        if (iStack_68 != 0) {
          *(undefined4 *)(iStack_68 + 0xac) = 1;
        }
        if (pvStack_64 != (void *)0x0) {
          fn_822315A0(pvStack_64);
        }
        if (pvStack_6c != (void *)0x0) {
          fn_822315A0(pvStack_6c);
        }
      }
    }
  }
  return;
}
