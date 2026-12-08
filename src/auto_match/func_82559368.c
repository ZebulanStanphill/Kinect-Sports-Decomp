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

extern int fn_82230300();
extern unsigned int * fn_822402F8();
extern int fn_825200F0();
extern void fn_82522D98();
extern int fn_82580A78();
extern int fn_8265BF48();
extern int fn_827D78D0();
extern int fn_82A1E7D8();
extern int fn_82A1EFC0();
extern unsigned int lbl_83265A24;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82559368(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  unsigned int stack0x0000002c = 0;

  undefined4 uVar2;
  int iVar3;
  undefined8 uVar1;
  void *pvStack0000002c;
  undefined4 auStack_a0 [4];
  undefined1 auStack_90 [32];
  undefined4 **appuStack_70 [5];
  uint uStack_5c;
  undefined1 auStack_50 [40];
  
  pvStack0000002c = param_4;
  fn_82230300(appuStack_70,0,0);
  uVar2 = fn_8265BF48(param_1,0);
  auStack_a0[0] = uVar2;
  iVar3 = fn_825200F0((int)auStack_90,auStack_a0);
  fn_827D78D0(auStack_50,lbl_83265A24,iVar3,0xffffffffffffffff,0);
  fn_822402F8(appuStack_70,auStack_50);
  fn_82230300(auStack_50,1,0);
  uVar1 = 0x148;
  fn_82522D98(0x148);
  fn_82A1E7D8(pvStack0000002c);
  fn_82A1EFC0(uVar1,0,0x148);
  *(undefined4 *)((int)uVar1 + 0xc) = uVar2;
  *(void ***)((int)uVar1 + 0x14) = &stack0x0000002c;
  if (uStack_5c < 0x10) {
    appuStack_70[0] = appuStack_70;
  }
  fn_82580A78(auStack_a0,appuStack_70[0],param_2,param_3,0xffffffff82559468,uVar1);
  fn_82230300(appuStack_70,1,0);
  return;
}
