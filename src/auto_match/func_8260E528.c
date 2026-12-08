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

extern void fn_8252CAF8();
extern int fn_82569980();
extern int fn_8261D908();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8260E528(int param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  void *pvVar1;
  int iVar2;
  ulonglong uVar3;
  void *pvVar4;
  int iVar5;
  byte bVar6;
  
  pvVar4 = (void *)(uint)*(byte *)(param_3 + 0x10);
  iVar5 = param_3;
  iVar2 = fn_82569980();
  if ((iVar2 != -1) &&
     (pvVar1 = *(void **)(*(int *)(param_1 + 0xd8) + iVar2 * 0x30 + 0x10), pvVar1 != (void *)0x0)) {
    if (param_5 == 0) {
      *(undefined4 *)((int)pvVar1 + 0x300) = 0;
    }
    else if (param_5 == 2) {
      bVar6 = 0;
      if (*(int *)(iVar5 + 0x18) != 0) {
        uVar3 = (ulonglong)*(byte *)(iVar5 + 0x1c);
        bVar6 = 0;
        if (*(int *)((int)pvVar1 + 0x8c0) != 0) {
          iVar2 = (uint)*(byte *)(iVar5 + 0x1c) * 4;
          iVar5 = iVar2 >> 3;
          bVar6 = *(byte *)(iVar5 + *(int *)((int)pvVar1 + 0x8c0) + 0xd4) >>
                  (iVar2 + iVar5 * -8 & 0x3fU) & 0xf;
        }
        fn_8252CAF8((int)pvVar1,uVar3,*(uchar *)(param_3 + 0x1d));
        pvVar4 = (void *)uVar3;
      }
      fn_8261D908(pvVar1,*(float *)(param_3 + 0x14),pvVar4);
      if (*(int *)(param_3 + 0x18) != 0) {
        fn_8252CAF8((int)pvVar1,(ulonglong)*(byte *)(param_3 + 0x1c),bVar6);
      }
    }
  }
  return;
}
