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

extern void fn_8257A9F0();
extern void fn_8265C9E0();
extern void fn_8305D7B8();
extern unsigned int fn_8305D7C0();
extern unsigned int fn_8305D7C8();
extern void fn_8305E0F8();
extern void fn_8305EC98();
extern void fn_8305F2E8();
extern int fn_8305F320();
extern int fn_83066810();
extern unsigned __int64 fn_83068418();
extern unsigned int lbl_8217E6BC;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_83068960(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                undefined8 param_5,int param_6,undefined4 *param_7)

{
  unsigned int stack0x0000003c = 0;

  ulonglong uVar1;
  int iVar3;
  void *pvVar4;
  longlong lVar2;
  uint uVar5;
  undefined4 *puStack0000003c;
  char cStack_60;
  
  puStack0000003c = param_7;
  while( true ) {
    if ((param_6 == 0) || (uVar1 = fn_83068418(param_6), (uVar1 & 0xff) != 0)) {
      if (((param_3 & 0xff) == 0) && (param_6 == 0)) {
        if (param_7 != (undefined4 *)0x0) {
          (**(code **)*param_7)(param_7,1);
        }
      }
      else {
        param_7[0x11] = param_6;
        fn_8257A9F0((void *)param_2,&stack0x0000003c);
      }
      return;
    }
    iVar3 = fn_83066810(param_1,param_6 + 0x10,param_7);
    if (iVar3 == 3) break;
    if (cStack_60 != '\0') {
      lVar2 = 0x48;
      fn_8265C9E0(0x48);
      if (lVar2 == 0) {
        lVar2 = 0;
      }
      else {
        fn_8305F2E8((undefined4 *)lVar2);
        *(undefined4 *)lVar2 = &lbl_8217E6BC;
      }
      uVar5 = fn_8305D7C8((int)param_7);
      pvVar4 = (void *)lVar2;
      fn_8305E0F8((int)pvVar4,(longlong)(int)uVar5);
      fn_8305EC98(pvVar4,param_7);
      *(undefined4 *)((int)pvVar4 + 0x44) = param_7[0x11];
      fn_8305D7B8((int)param_7,1);
      fn_8305D7B8((int)pvVar4,1);
      goto LAB_83068aa4;
    }
    if (iVar3 == 1) {
      param_6 = *(int *)(param_6 + 0x30);
    }
    else {
      param_6 = *(int *)(param_6 + 0x34);
    }
  }
  lVar2 = 0x48;
  fn_8265C9E0(0x48);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    fn_8305F2E8((undefined4 *)lVar2);
    *(undefined4 *)lVar2 = &lbl_8217E6BC;
  }
  uVar5 = fn_8305D7C8((int)param_7);
  pvVar4 = (void *)lVar2;
  fn_8305E0F8((int)pvVar4,(longlong)(int)uVar5);
  fn_8305EC98(pvVar4,param_7);
  *(undefined4 *)((int)pvVar4 + 0x44) = param_7[0x11];
  uVar5 = fn_8305D7C0((int)param_7);
  fn_8305D7B8((int)pvVar4,uVar5);
  fn_8305F320(param_1,param_7,param_6 + 0x10,lVar2,param_7);
LAB_83068aa4:
  fn_83068960(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(param_6 + 0x30),param_7);
  fn_83068960(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(param_6 + 0x34),lVar2);
  return;
}
