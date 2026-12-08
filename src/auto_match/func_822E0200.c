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

extern unsigned int DAT_831cd624;
extern int LZCOUNT();
extern int fn_82230110();
extern void fn_822315A0();
extern int fn_822DF348();
extern unsigned int fn_822E0BE8();
extern unsigned int * fn_82365BD8();
extern void fn_823754D8();

/* WARNING: Inlined function: __savegprlr_24 */

uint fn_822E0200(void *param_1,void *param_2,int param_3)

{
  uint uVar1;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 uVar2;
  double dVar7;
  uint uStack_90;
  int iStack_8c;
  float afStack_88 [2];
  float afStack_80 [2];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [40];
  
  uStack_90 = 0;
  pvVar3 = fn_82365BD8(auStack_78,param_2);
  uVar4 = fn_822E0BE8(param_1,pvVar3,((uint)LZCOUNT(param_3) >> 5 ^ 1) + 3,(int)afStack_88,
                      (int)afStack_80,(int)&iStack_8c,param_3,(int)&uStack_90);
  uVar1 = uStack_90;
  if (uVar4 != 0) {
    dVar7 = (double)afStack_88[0];
    *(int *)(*(int *)((int)param_1 + 0x14) + 0x204) = iStack_8c;
    if (((DAT_831cd624 == 0) || (9.999999747378752e-06 <= dVar7)) || (iStack_8c != 0)) {
      uVar2 = fn_82230110(auStack_70,0xffffffff82196582);
      pvVar3 = fn_82365BD8(auStack_78,param_2);
      fn_822DF348((double)afStack_80[0],dVar7,param_1,pvVar3,uVar2,(iStack_8c != 0) + '\x03');
    }
    else {
      pvVar5 = fn_82365BD8(auStack_78,param_2);
      pvVar3 = *(void **)((int)param_1 + 0x10);
      pvVar6 = fn_82365BD8(afStack_80,pvVar5);
      fn_823754D8(pvVar3,pvVar6,1);
      if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
        fn_822315A0(*(void **)((int)pvVar5 + 4));
      }
      *(undefined4 *)((int)param_1 + 0xbc) = 1;
    }
  }
  if (*(void **)((int)param_2 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_2 + 4));
  }
  return uVar1;
}
