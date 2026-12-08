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

extern int fn_8289F020();
extern int fn_8289F0B8();
extern unsigned char fn_828ACCE8();
extern void fn_828D2DB8();
extern __int64 fn_828D2EE0();
extern void fn_828D2F28();

/* WARNING: Removing unreachable block (ram,0x828db1c0) */

void fn_828DB128(void *param_1)

{
  bool bVar1;
  uchar uVar5;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  
  uVar5 = fn_828ACCE8(*(int *)((int)param_1 + 8));
  if (uVar5 != '\0') {
    uVar2 = fn_828D2EE0(param_1);
    bVar1 = false;
    if (uVar2 < 0x2711) goto LAB_828db16c;
  }
  bVar1 = true;
LAB_828db16c:
  if (bVar1) {
    fn_828D2F28(param_1);
  }
  else {
    iVar3 = fn_8289F020(*(undefined4 *)((int)param_1 + 8));
    iVar4 = fn_8289F0B8(*(void **)((int)param_1 + 8));
    if (iVar3 == iVar4) {
      if (*(int *)((int)param_1 + 0x18) != *(int *)((int)param_1 + 0x1c)) {
        *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x18);
      }
      fn_828D2DB8(param_1,4);
    }
  }
  return;
}
