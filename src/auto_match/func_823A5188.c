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
extern int fn_82250A18();
extern unsigned int * fn_822EFBF0();
extern void fn_823831D8();
extern unsigned char fn_8288B760();
extern unsigned int lbl_832975B0;

undefined4 fn_823A5188(int param_1)

{
  int iVar1;
  bool bVar2;
  byte bVar6;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar7;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1f8);
  if ((*(int *)(param_1 + 0x50) == 0) && (iVar3 != 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x84);
    if (*(int *)(iVar3 + 0x168) == 0) {
      uVar7 = *(uint *)(iVar3 + 0x16c);
    }
    else {
      bVar6 = fn_8288B760(*(int *)(iVar3 + 0x168));
      uVar7 = (uint)bVar6;
    }
    if (uVar7 == 0) {
      if (iVar1 == 0) goto LAB_823a52d0;
      piVar5 = fn_822EFBF0(auStack_28,iVar1);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*piVar5 + 0x40);
    }
    else {
      iVar3 = lbl_832975B0;
      if (lbl_832975B0 == 0) {
        iVar3 = fn_82250A18();
      }
      bVar6 = *(byte *)(iVar3 + 4);
      iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x1f8);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x24) == 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (((*(float *)(*(int *)(param_1 + 8) + 0x208) < 15.0) || (!bVar2)) ||
         (iVar3 = 1, (uint)bVar6 + (-(uint)(bVar6 == 0) - (bVar6 - 1)) == 0)) {
        iVar3 = 0;
      }
      *(int *)(param_1 + 0x50) = iVar3;
      if ((iVar1 == 0) || (iVar3 == 0)) goto LAB_823a52d0;
      puVar4 = fn_822EFBF0(auStack_30,iVar1);
      fn_823831D8((void *)(*(int *)*puVar4 + 0x278));
      pvStack_24 = pvStack_2c;
    }
    if (pvStack_24 != (void *)0x0) {
      fn_822315A0(pvStack_24);
    }
  }
LAB_823a52d0:
  return *(undefined4 *)(param_1 + 0x50);
}
