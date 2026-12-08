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

extern void fn_826310E0();
extern void fn_826311B8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82543628(undefined4 *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = 0;
  if (*param_3 != 0) {
    puVar3 = param_3 + 5;
    do {
      uVar1 = puVar3[-1];
      fn_826310E0((void *)*param_1,uVar1,(void *)*puVar3,puVar3[1],
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)((uVar1 + puVar3[1]) - 1 >> 2) - (ulonglong)(uVar1 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar1 >> 2) & 0x7f));
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar2 < *param_3);
  }
  uVar2 = 0;
  if (param_3[1] != 0) {
    puVar3 = param_3 + 0x1d;
    do {
      uVar1 = puVar3[-1];
      fn_826310E0((void *)*param_1,uVar1,(void *)(*(int *)*puVar3 + *(int *)(param_2 + 4)),puVar3[1]
                  ,(ulonglong)
                   (-0x8000000000000000 >>
                   ((ulonglong)((uVar1 + puVar3[1]) - 1 >> 2) - (ulonglong)(uVar1 >> 2) & 0x7f)) >>
                   ((ulonglong)(uVar1 >> 2) & 0x7f));
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar2 < param_3[1]);
  }
  uVar2 = 0;
  if (param_3[2] != 0) {
    puVar3 = param_3 + 0x35;
    do {
      uVar1 = puVar3[-1];
      fn_826311B8((void *)*param_1,uVar1,(void *)*puVar3,puVar3[1],
                  (ulonglong)
                  (-0x8000000000000000 >>
                  ((ulonglong)((uVar1 + puVar3[1]) - 1 >> 2) - (ulonglong)(uVar1 >> 2) & 0x7f)) >>
                  ((ulonglong)(uVar1 >> 2) & 0x7f));
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar2 < param_3[2]);
  }
  uVar2 = 0;
  if (param_3[3] != 0) {
    puVar3 = param_3 + 0x4d;
    do {
      uVar1 = puVar3[-1];
      fn_826311B8((void *)*param_1,uVar1,(void *)(*(int *)*puVar3 + *(int *)(param_2 + 4)),puVar3[1]
                  ,(ulonglong)
                   (-0x8000000000000000 >>
                   ((ulonglong)((uVar1 + puVar3[1]) - 1 >> 2) - (ulonglong)(uVar1 >> 2) & 0x7f)) >>
                   ((ulonglong)(uVar1 >> 2) & 0x7f));
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar2 < param_3[3]);
  }
  return;
}
