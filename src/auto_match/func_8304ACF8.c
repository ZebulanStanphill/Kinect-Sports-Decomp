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

extern void fn_83049F40();
extern int fn_8304A158();
extern unsigned __int64 fn_8304A3A8();
extern void fn_8304A420();
extern __int64 fn_8304A498();
extern void fn_8304D6F0();
extern long fn_8307DE78();
extern long fn_8307E060();
extern int fn_8307E6E0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8304ACF8(void *param_1)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int iStack_38;
  
  (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x20))();
  fn_8304A420(param_1);
  fn_83049F40((int)param_1);
  fn_8304D6F0(param_1,(int)(((ulonglong)
                             *(uint *)(*(int *)(*(int *)((int)param_1 + 8) + 0x6c) + 0x20) *
                            (ulonglong)*(uint *)(*(int *)((int)param_1 + 8) + 0xd0)) / 48000),
              (uint *)((int)param_1 + 0x5c),(ushort *)((int)param_1 + 0x1c));
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  if ((*(uint *)((int)param_1 + 0x5c) < *(uint *)((int)param_1 + 0x78)) &&
     (lVar2 = fn_8304A498(param_1,*(uint *)((int)param_1 + 0x5c)), (int)lVar2 == 1)) {
    iVar4 = *(int *)((int)param_1 + 8);
    *(uint *)(iVar4 + 0xd0) = *(uint *)((int)param_1 + 0x5c) & 0x7f;
    *(byte *)(iVar4 + 0xdb) = *(byte *)(iVar4 + 0xdb) & 0x7f;
    uVar3 = fn_8304A3A8((int)param_1);
    if ((int)uVar3 != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xc))
                (*(int **)((int)param_1 + 0x2c),auStack_40);
      uVar1 = *(ushort *)((int)param_1 + 0x1c);
      if ((uVar1 == 0) || (1 < uVar1)) {
        iStack_3c = *(int *)((int)param_1 + 0x54);
        iStack_38 = *(int *)((int)param_1 + 0x58) + iStack_3c;
      }
      else {
        iStack_3c = 0;
        iStack_38 = 0;
      }
      (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x10))
                (*(int **)((int)param_1 + 0x2c),auStack_40);
      iVar4 = (**(code **)(**(int **)((int)param_1 + 0x2c) + 0x1c))();
      if (iVar4 == 1) {
        fn_8307DE78(*(void **)((int)param_1 + 0x28));
        fn_8307E6E0(*(void **)((int)param_1 + 0x28));
        fn_8304A158(param_1);
        fn_8307E060(*(void **)((int)param_1 + 0x28));
        return 1;
      }
    }
  }
  return 2;
}
