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

extern unsigned char fn_82898540();
extern int fn_828999E8();
extern void fn_8289BBE8();

longlong fn_8289BFA8(void *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uchar uVar4;
  undefined4 *puVar3;
  ulonglong uVar5;
  undefined4 *puStack_1c;
  undefined4 auStack_18 [2];
  
  if (((*(int **)((int)param_1 + 0x20) != (int *)0x0) &&
      (iVar2 = (**(code **)(**(int **)((int)param_1 + 0x20) + 0xc))(), iVar2 != 0)) &&
     (uVar4 = fn_82898540(param_1), uVar4 != '\0')) {
    puStack_1c = *(undefined4 **)((int)param_1 + 0x48);
    auStack_18[0] = *puStack_1c;
    fn_8289BBE8((void *)((int)param_1 + 0x44),auStack_18,&puStack_1c);
    puVar1 = *(undefined4 **)((int)param_1 + 0x48);
    puStack_1c = puVar1;
    puVar3 = (undefined4 *)fn_828999E8(auStack_18,*puVar1,puVar1,param_1);
    if (((undefined4 *)*puVar3 != puVar1) &&
       (uVar5 = (ulonglong)(uint)((undefined4 *)*puVar3)[6], uVar5 != 0)) {
      return uVar5 - 0x50;
    }
  }
  return 0;
}
