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

extern void fn_8265C9E0();
extern int fn_82A1E7D8();
extern unsigned int * fn_82E21B08();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82E1E768(int param_1,int param_2,int param_3)

{
  ulonglong uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  
  fn_82A1E7D8(*(void **)(param_1 + 0x3c));
  uVar1 = 0xc;
  fn_8265C9E0(0xc);
  if ((uVar1 & 0xffffffff) == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = fn_82E21B08((void *)uVar1,param_2,param_3);
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 == 0) {
    *(void **)(param_1 + 0x18) = pvVar2;
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 1;
    do {
      puVar3 = (undefined4 *)(iVar4 + 8);
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
    *puVar3 = pvVar2;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return;
}
