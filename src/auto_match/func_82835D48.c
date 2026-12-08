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

extern __int64 fn_828358A8();
extern unsigned int fn_828358F8();
extern void fn_828359F8();
extern int fn_82F64020();
extern int fn_82F6D000();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82835D48(void *param_1,undefined8 param_2,uint param_3,longlong param_4,longlong param_5,
                char param_6,longlong param_7)

{
  uint uVar2;
  longlong lVar1;
  undefined8 uVar3;
  int *piVar4;
  undefined1 auStack_140 [256];
  
  uVar2 = fn_828358F8((int)param_1,param_3);
  auStack_140[0] = 0;
  lVar1 = fn_828358A8((int)param_1);
  if (param_6 == '\0') {
    fn_828359F8(param_1,auStack_140,(uint)param_5);
  }
  if ((int)param_7 < 0) {
    uVar3 = 0xffffffff8201f2e0;
  }
  else {
    uVar3 = 0xffffffff8201f2d8;
    lVar1 = param_7;
  }
  fn_82F64020(auStack_140,0x100,uVar3,auStack_140,lVar1);
  fn_82F6D000(param_2,0xffffffff8201f2e8,auStack_140);
  piVar4 = *(int **)((int)param_1 + 8);
  if (piVar4 != (int *)0x0) {
    do {
      (**(code **)(*piVar4 + 4))
                (piVar4,param_2,param_1,(int)uVar2 + param_4,param_5 + 1,0,0xffffffffffffffff);
      piVar4 = (int *)piVar4[3];
    } while (piVar4 != (int *)0x0);
  }
  return;
}
