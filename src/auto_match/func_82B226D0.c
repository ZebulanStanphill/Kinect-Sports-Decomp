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

extern int LZCOUNT();
extern int fn_82AA66A8();
extern void fn_82B1E2A0();
extern int fn_82B1E618();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82B226D0(void *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                ulonglong param_5)

{
  ulonglong uVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)0x0;
  pvVar5 = (void *)0x0;
  uVar2 = 0;
  if (*(uint *)((int)param_1 + 0x218) != 0) {
    piVar3 = (int *)((int)param_1 + 0x160);
    do {
      if (((ulonglong)(uint)piVar3[-1] & 0x1f) == (param_3 & 0xffffffff)) {
        if (pvVar4 != (void *)0x0) {
          fn_82AA66A8(param_1,0x12c0);
          return;
        }
        pvVar4 = (void *)*piVar3;
      }
      if (((ulonglong)(uint)piVar3[-1] & 0x1f) == (param_5 & 0xffffffff)) {
        if (pvVar5 != (void *)0x0) {
          fn_82AA66A8(param_1,0x12c0);
          return;
        }
        pvVar5 = (void *)*piVar3;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 3;
    } while (uVar2 < *(uint *)((int)param_1 + 0x218));
    if (((pvVar4 != (void *)0x0) && (pvVar5 != (void *)0x0)) && (pvVar4 != pvVar5)) {
      uVar1 = ((0x8da691691448U >> (param_4 & 0x7f)) >> (param_4 & 0x7f)) >> (param_4 & 0x7f) & 7;
      if (((((0x8da691691448U >> (param_2 & 0x7f)) >> (param_2 & 0x7f)) >> (param_2 & 0x7f) &
            0xffffffff ^ (ulonglong)(*(uint *)((int)pvVar4 + 8) >> 0xe)) & 7) != 0) {
        fn_82AA66A8(param_1,0x12c0);
        return;
      }
      if (((ulonglong)(*(uint *)((int)pvVar5 + 8) >> 0xe) & 7) != uVar1) {
        fn_82B1E2A0(param_1,(uint)param_5,pvVar5,(uint)uVar1);
      }
      fn_82B1E618(param_1,param_3,pvVar4,
                  (-1 - LZCOUNT((uint)param_4 & ~((uint)param_4 - 1))) + LZCOUNT((int)param_2),
                  param_5,pvVar5);
      return;
    }
  }
  fn_82AA66A8(param_1,0x12c0);
  return;
}
