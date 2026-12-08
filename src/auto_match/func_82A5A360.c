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

extern int RtlInitializeCriticalSection();
extern int fn_82A5A300();
extern int fn_82A5D210();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82A5A360(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iStack00000014;
  
  iStack00000014 = param_1;
  RtlInitializeCriticalSection(param_1 + 0x24);
  iVar2 = fn_82A5D210(0,0);
  *(int *)(param_1 + 0x20) = iVar2;
  if ((iVar2 != 0) && (iVar2 != -1)) {
    iVar2 = fn_82A5D210(0,0);
    *(int *)(param_1 + 0x1c) = iVar2;
    if ((iVar2 != 0) && (iVar2 != -1)) {
      iVar2 = fn_82A5D210(1,0);
      *(int *)(param_1 + 0x18) = iVar2;
      if ((iVar2 != 0) && (iVar2 != -1)) {
        iVar2 = fn_82A5D210(0,0);
        *(int *)(param_1 + 0x14) = iVar2;
        if ((iVar2 != 0) && (iVar2 != -1)) {
          *(undefined4 *)(param_1 + 4) = 1;
          return 0;
        }
      }
    }
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0xffffffff)) {
    fn_82A5A300(pvVar1);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x1c);
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0xffffffff)) {
    fn_82A5A300(pvVar1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  pvVar1 = *(void **)(param_1 + 0x20);
  if ((pvVar1 != (void *)0x0) && (pvVar1 != (void *)0xffffffff)) {
    fn_82A5A300(pvVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 0xffffffff8007000e;
}
