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
extern void fn_826A4BB0();
extern int fn_826A8330();
extern void fn_826B10D8();
extern void fn_826B1150();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826B2290(uint param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 auStack_5e [2];
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined1 uStack_4c;
  undefined1 auStack_40 [24];
  
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x2a0) != 0) {
      fn_826824B0();
    }
    *(undefined4 *)(param_1 + 0x2a0) = 0;
  }
  else {
    iVar1 = fn_8267B890(*(void **)(param_1 + 0x288),0x34);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = fn_826A8330(iVar1,param_1);
    }
    uStack_4c = 8;
    uStack_50 = param_1;
    fn_82681728(&iStack_54,param_1 + 0x254,0xffffffff82007a14);
    fn_82681728(&iStack_58,(ulonglong)uStack_50 + 0x254,0xffffffff82007a08);
    fn_82681728(&iStack_5c,(ulonglong)uStack_50 + 0x254,0xffffffff82007a00);
    auStack_40[0] = 0;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2a0) + 0x10) + 0x2c))
              (*(int *)(param_1 + 0x2a0) + 0x10,&uStack_50,&iStack_54,auStack_40);
    uStack_60 = 0;
    iVar3 = iVar1 + 0x10;
    (**(code **)(*(int *)(iVar1 + 0x10) + 0x28))(iVar3,&uStack_50,&iStack_54,auStack_40,&uStack_60);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2a0) + 0x10) + 0x2c))
              (*(int *)(param_1 + 0x2a0) + 0x10,&uStack_50,&iStack_58,auStack_40);
    uStack_5f = 0;
    (**(code **)(*(int *)(iVar1 + 0x10) + 0x28))(iVar3,&uStack_50,&iStack_58,auStack_40,&uStack_5f);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x2a0) + 0x10) + 0x2c))
              (*(int *)(param_1 + 0x2a0) + 0x10,&uStack_50,&iStack_5c,auStack_40);
    auStack_5e[0] = 0;
    (**(code **)(*(int *)(iVar1 + 0x10) + 0x28))(iVar3,&uStack_50,&iStack_5c,auStack_40,auStack_5e);
    *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1U & 0x8fffffff;
    if (*(int *)(param_1 + 0x2a0) != 0) {
      fn_826824B0();
    }
    *(int *)(param_1 + 0x2a0) = iVar1;
    fn_82696330(auStack_40);
    lVar2 = (ulonglong)*(uint *)(iStack_5c + 8) - 1;
    *(int *)(iStack_5c + 8) = (int)lVar2;
    if (lVar2 == 0) {
      fn_826944C8(iStack_5c);
    }
    lVar2 = (ulonglong)*(uint *)(iStack_58 + 8) - 1;
    *(int *)(iStack_58 + 8) = (int)lVar2;
    if (lVar2 == 0) {
      fn_826944C8(iStack_58);
    }
    lVar2 = (ulonglong)*(uint *)(iStack_54 + 8) - 1;
    *(int *)(iStack_54 + 8) = (int)lVar2;
    if (lVar2 == 0) {
      fn_826944C8(iStack_54);
    }
    fn_826824B0(iVar1);
  }
  fn_826B1150((void *)(param_1 + 0x27c));
  fn_826B10D8((void *)(param_1 + 0x280));
  fn_826A4BB0((void *)(param_1 + 0x278));
  *(undefined4 *)(param_1 + 0x284) = 0;
  return;
}
