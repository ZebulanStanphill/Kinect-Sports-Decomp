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

extern int fn_8225F160();
extern int fn_8234E808();
extern unsigned int fn_824FDBD8();
extern int fn_82592430();
extern unsigned int fn_82F4FEB8();
extern void fn_82F510F0();
extern int fn_82F51AC0();
extern int fn_82F51D60();
extern int fn_82F51E28();
extern void fn_82F520B0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824FD570(int param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  byte abStack_30 [4];
  uint auStack_2c [3];
  
  uVar1 = fn_824FDBD8(*(int *)(param_1 + 0xb64));
  if (uVar1 != *(uint *)(param_1 + 0xb68)) {
    fn_82F510F0(*(int *)(param_1 + 0xb60),uVar1);
    *(uint *)(param_1 + 0xb68) = uVar1;
  }
  iVar2 = fn_82F51D60(*(void **)(param_1 + 0xb60));
  if (((iVar2 == 0) || (uVar1 = fn_82F51E28(*(void **)(param_1 + 0xb60)), (uVar1 & 0xff) == 0)) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x14))(), iVar2 != 0)) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x8c0) + 0x6c))
                      (*(int **)(param_1 + 0x8c0),auStack_2c,abStack_30);
    if (iVar2 == 0) {
      auStack_2c[0] = fn_82F4FEB8();
      abStack_30[0] = 1;
    }
    fn_82F520B0(*(void **)(param_1 + 0xb60),auStack_2c[0],(uint)abStack_30[0]);
  }
  fn_82F51AC0((double)*(float *)(param_1 + 0xb3c),*(undefined4 *)(param_1 + 0xb60));
  iVar2 = (**(code **)(**(int **)(param_1 + 0xb60) + 4))();
  if ((iVar2 == 0) ||
     ((((*(int *)(param_1 + 0xb98) == 0 && (*(int *)(param_1 + 0xb64) != 0)) &&
       (iVar2 = fn_8225F160(),
       (((~(ulonglong)*(uint *)(iVar2 + 0x44) & 0xffffffff) >> 0x1f) +
        (ulonglong)((ulonglong)*(uint *)(iVar2 + 0x44) < 2) & 1) == 0)) ||
      ((*(int *)(param_1 + 0xb88) != 0 && (*(float *)(*(int *)(param_1 + 0xb88) + 0x74) <= 0.75)))))
     ) {
    iVar2 = *(int *)(param_1 + 0xb84);
    pfVar3 = (float *)(iVar2 + 0x18);
    if (iVar2 + 0x18 != iVar2 + 0x60) {
      do {
        pfVar3[2] = (pfVar3[1] - *pfVar3) * 0.0 + *pfVar3;
        pfVar3 = pfVar3 + 3;
      } while (pfVar3 != (float *)(iVar2 + 0x60));
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0xb84);
    for (pfVar3 = (float *)(iVar2 + 0x18); pfVar3 != (float *)(iVar2 + 0x60); pfVar3 = pfVar3 + 3) {
      pfVar3[2] = (pfVar3[1] - *pfVar3) + *pfVar3;
    }
  }
  fn_8234E808();
  fn_82592430(param_1,param_2);
  return;
}
