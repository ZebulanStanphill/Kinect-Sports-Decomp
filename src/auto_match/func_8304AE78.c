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

extern unsigned __int64 fn_8304A3A8();
extern __int64 fn_8304A498();
extern int fn_8304AA48();
extern int fn_8304AAD0();

ulonglong fn_8304AE78(void *param_1)

{
  uint uVar1;
  int iVar3;
  ulonglong uVar2;
  int iStack_20;
  int iStack_1c;
  
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x2c))
                    (*(int **)((int)param_1 + 0x2c),&iStack_1c,&iStack_20,0);
  if (iVar3 != 0x2e) {
    if ((iVar3 != 0x2d) && (iVar3 != 0x11)) {
      return 2;
    }
    uVar2 = fn_8304AAD0(param_1,iStack_1c,iStack_20);
    if ((int)uVar2 != 1) {
      return uVar2;
    }
    uVar2 = fn_8304A3A8((int)param_1);
    if ((int)uVar2 != 1) {
      return uVar2;
    }
    iVar3 = *(int *)((int)param_1 + 8);
    iStack_20 = iStack_20 - *(int *)((int)param_1 + 0x54);
    if ((*(byte *)(iVar3 + 0xdb) & 0x80) == 0) {
      if (iStack_20 != 0) {
        *(undefined1 *)((int)param_1 + 0x7d) = 0;
        *(int *)((int)param_1 + 100) = iStack_1c;
        iVar3 = fn_8304AA48(param_1,*(int *)((int)param_1 + 0x54) + iStack_1c,iStack_20);
        return (longlong)iVar3;
      }
    }
    else {
      uVar1 = *(uint *)(*(int *)(iVar3 + 0x6c) + 0x20);
      *(byte *)(iVar3 + 0xdb) = *(byte *)(iVar3 + 0xdb) & 0x7f;
      uVar1 = (uint)(((ulonglong)uVar1 * (ulonglong)*(uint *)(iVar3 + 0xd0)) / 48000);
      *(uint *)(iVar3 + 0xd0) = uVar1 & 0x7f;
      uVar2 = fn_8304A498(param_1,uVar1);
      if ((int)uVar2 != 1) {
        return uVar2;
      }
      *(uint *)((int)param_1 + 0x5c) = uVar1;
    }
    (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x30))();
  }
  return 0x3f;
}
