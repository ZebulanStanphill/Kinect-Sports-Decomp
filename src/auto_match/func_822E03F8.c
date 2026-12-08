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
extern int fn_82230110();
extern void fn_822315A0();
extern int fn_822DF348();
extern unsigned int fn_822E0BE8();
extern unsigned int * fn_82365BD8();
extern void fn_823754D8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 fn_822E03F8(void *param_1,void *param_2)

{
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar1;
  double dVar6;
  undefined4 uStack_80;
  int iStack_7c;
  float afStack_78 [2];
  float afStack_70 [2];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [48];
  
  uStack_80 = 0;
  pvVar2 = fn_82365BD8(auStack_68,param_2);
  uVar3 = fn_822E0BE8(param_1,pvVar2,5,(int)afStack_78,(int)afStack_70,(int)&iStack_7c,0,
                      (int)&uStack_80);
  if (uVar3 != 0) {
    dVar6 = (double)afStack_78[0];
    if (((DAT_831cd624 == 0) || (9.999999747378752e-06 <= dVar6)) || (iStack_7c != 0)) {
      uVar1 = fn_82230110(auStack_60,0xffffffff82196582);
      pvVar2 = fn_82365BD8(auStack_68,param_2);
      fn_822DF348((double)afStack_70[0],dVar6,param_1,pvVar2,uVar1,(iStack_7c != 0) + '\x05');
    }
    else {
      pvVar4 = fn_82365BD8(auStack_68,param_2);
      pvVar2 = *(void **)((int)param_1 + 0x10);
      pvVar5 = fn_82365BD8(afStack_70,pvVar4);
      fn_823754D8(pvVar2,pvVar5,1);
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        fn_822315A0(*(void **)((int)pvVar4 + 4));
      }
      *(undefined4 *)((int)param_1 + 0xbc) = 1;
    }
  }
  if (*(void **)((int)param_2 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_2 + 4));
  }
  return uStack_80;
}
