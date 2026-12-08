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

extern int fn_8267B890();
extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826944C8();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_826A79D8();
extern int fn_826C0B08();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82728DD0(int param_1,uint *param_2)

{
  void *pvVar1;
  int iVar3;
  ulonglong uVar2;
  undefined8 uVar4;
  byte bVar6;
  longlong lVar5;
  ulonglong auStack_80 [2];
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined1 auStack_40 [8];
  double dStack_38;
  
  iVar3 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x30);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = fn_826C0B08(iVar3,*(undefined4 *)(param_1 + 0x18));
  }
  bVar6 = *(byte *)(param_2 + 3) & 7;
  pvVar1 = (void *)uVar2;
  if ((*(byte *)(param_2 + 3) & 7) != 0) {
    if (bVar6 == 1) {
      uVar4 = 0xffffffff821ab570;
    }
    else if (bVar6 == 2) {
      uVar4 = 0xffffffff82011190;
    }
    else if (bVar6 == 3) {
      uVar4 = 0xffffffff82011198;
    }
    else if (bVar6 == 4) {
      uVar4 = 0xffffffff82011180;
    }
    else {
      if (bVar6 != 5) goto LAB_82728ef0;
      uVar4 = 0xffffffff82011170;
    }
    fn_82681728(auStack_80,(ulonglong)*(uint *)(*(int *)(param_1 + 0x18) + 0x78) + 0x254,uVar4);
    auStack_70[0] = 5;
    iVar3 = (*((unsigned int *)(&(auStack_80[0])) + 0));
    iStack_6c = (*((unsigned int *)(&(auStack_80[0])) + 0));
    *(int *)((*((unsigned int *)(&(auStack_80[0])) + 0)) + 8) = *(int *)((*((unsigned int *)(&(auStack_80[0])) + 0)) + 8) + 1;
    fn_826A79D8((void *)((int)pvVar1 + 0x10),(void *)(*(int *)(param_1 + 0x18) + 0x78),
                "underlineStyle",(int)auStack_70);
    fn_82696330(auStack_70);
    lVar5 = (ulonglong)*(uint *)(iVar3 + 8) - 1;
    *(int *)(iVar3 + 8) = (int)lVar5;
    if (lVar5 == 0) {
      fn_826944C8(iVar3);
    }
  }
LAB_82728ef0:
  if ((param_2[3] & 0x20000000) != 0) {
    auStack_60[0] = 3;
    auStack_80[0] = (ulonglong)param_2[2] & 0xffffff;
    dStack_58 = (double)auStack_80[0];
    fn_826A79D8((void *)((int)pvVar1 + 0x10),(void *)(*(int *)(param_1 + 0x18) + 0x78),
                "underlineColor",(int)auStack_60);
    fn_82696330(auStack_60);
  }
  if ((param_2[3] & 0x8000000) != 0) {
    auStack_50[0] = 3;
    auStack_80[0] = (ulonglong)*param_2 & 0xffffff;
    dStack_48 = (double)auStack_80[0];
    fn_826A79D8((void *)((int)pvVar1 + 0x10),(void *)(*(int *)(param_1 + 0x18) + 0x78),
                "backgroundColor",(int)auStack_50);
    fn_82696330(auStack_50);
  }
  if ((param_2[3] & 0x10000000) != 0) {
    auStack_40[0] = 3;
    auStack_80[0] = (ulonglong)param_2[1] & 0xffffff;
    dStack_38 = (double)auStack_80[0];
    fn_826A79D8((void *)((int)pvVar1 + 0x10),(void *)(*(int *)(param_1 + 0x18) + 0x78),"textColor",
                (int)auStack_40);
    fn_82696330(auStack_40);
  }
  fn_82696BC8(*(void **)(param_1 + 4),pvVar1);
  if ((uVar2 & 0xffffffff) != 0) {
    fn_826824B0(uVar2);
  }
  return;
}
