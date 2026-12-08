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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern int fn_82DAE778();
extern int fn_82DBC718();
extern int fn_83081390();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82D90658(int param_1,int param_2)

{
  int iVar1;
  uint uVar3;
  longlong lVar2;
  int iVar4;
  int iVar5;
  
  uVar3 = fn_82DBC718((undefined4 *)(param_1 + 0x1d0),*(undefined4 *)(param_2 + 0x48),
                      *(undefined4 *)(param_2 + 0x4c),0xe0);
  if ((uVar3 & 0xff) == 0) {
    *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0xcf | 0x10;
  }
  else {
    fn_82CE5410();
    if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
      fn_82CE63B0(*(undefined4 *)(uVar3 + 0x10),(int *)(param_1 + 0x34),4);
    }
    iVar5 = 0;
    *(int *)(*(int *)(param_1 + 0x38) * 4 + *(int *)(param_1 + 0x34)) = param_2;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(undefined4 *)((uint)*(ushort *)(param_2 + 0x20) * 4 + *(int *)(param_1 + 0x28)) =
         *(undefined4 *)(*(int *)(param_1 + 0x2c) * 4 + *(int *)(param_1 + 0x28) + -4);
    *(ushort *)(*(int *)((uint)*(ushort *)(param_2 + 0x20) * 4 + *(int *)(param_1 + 0x28)) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    lVar2 = (ulonglong)*(uint *)(param_1 + 0x38) + 0xffff;
    *(short *)(param_2 + 0x20) = (short)lVar2;
    *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0x3f;
    *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x1d0);
    if (0 < *(int *)(param_2 + 0x4c)) {
      iVar4 = 0;
      do {
        iVar1 = *(int *)(iVar4 + *(int *)(param_2 + 0x48));
        fn_83081390((double)*(float *)(param_2 + 0x44),lVar2,iVar1 + 0xf0);
        (**(code **)(*(int *)(iVar1 + 0xe0) + 0x40))(iVar1 + 0xe0,0xffffffff8323b1a0);
        lVar2 = (**(code **)(*(int *)(iVar1 + 0xe0) + 0x44))(iVar1 + 0xe0,0xffffffff8323b1a0);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar5 < *(int *)(param_2 + 0x4c));
    }
    fn_82DAE778(param_1,param_2);
  }
  return;
}
