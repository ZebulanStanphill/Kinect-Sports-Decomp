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

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern int fn_8289F2E0();
extern int fn_8289F350();
extern void fn_828AECC0();
extern int fn_828B1340();
extern int fn_828BE158();
extern unsigned int * fn_828C8008();
extern unsigned int fn_82A4AAA8();
extern unsigned int fn_82F65350();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_828D8C08(void *param_1,int param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar4;
  undefined8 uVar2;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  ulonglong uVar3;
  int aiStack_40 [4];
  
  uVar4 = fn_828B1340(param_1);
  if ((uVar4 & 0xff) == 0) {
    piVar5 = (int *)fn_8289F2E0((int)param_1,param_2);
    pvVar6 = (void *)(**(code **)(*piVar5 + 0xc))();
    if ((param_3 == 0) && (piVar5 = (int *)fn_8289F350(param_1,param_4), piVar5 != (int *)0x0)) {
      pvVar7 = (void *)(**(code **)(*piVar5 + 0xc))();
      if ((pvVar7 != (void *)0x0) &&
         (((pvVar6 == (void *)0x0 || (uVar4 = fn_82A4AAA8((int)pvVar6), uVar4 != 2)) &&
          (uVar4 = fn_82A4AAA8((int)pvVar7), uVar4 != 2)))) {
        if (pvVar6 != (void *)0x0) {
          uVar4 = fn_82F65350();
          if ((longlong)(int)uVar4 ==
              ((longlong)((int)uVar4 >> 1) + (ulonglong)((int)uVar4 < 0 && (uVar4 & 1) != 0) &
              0x7fffffff) << 1) {
            pvVar7 = pvVar6;
          }
        }
        aiStack_40[0] = **(int **)((int)param_1 + 0x230);
        if ((int *)aiStack_40[0] != *(int **)((int)param_1 + 0x230)) {
          do {
            uVar3 = 0x90;
            iVar1 = *(int *)(aiStack_40[0] + 0x10);
            fn_8265C9E0(0x90);
            if ((uVar3 & 0xffffffff) == 0) {
              pvVar6 = (void *)0x0;
            }
            else {
              uVar4 = fn_823AA970((int)pvVar7);
              pvVar6 = fn_828C8008((void *)uVar3,3,uVar4,0x16);
            }
            fn_82886518(pvVar6,-1,-1);
            uVar4 = fn_82897BD0(iVar1);
            fn_828BE158(param_1,pvVar6,uVar4,0);
            fn_82381BC0(aiStack_40);
          } while (aiStack_40[0] != *(int *)((int)param_1 + 0x230));
        }
        fn_828AECC0(pvVar7,2);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
