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

extern int fn_82AA66A8();
extern int fn_82AD3EA8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82AD6118(undefined8 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  
  uVar1 = *(uint *)(param_2 + 0x24);
  while( true ) {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      fn_82AA66A8(param_1,0x12c0);
      return;
    }
    if ((*(uint *)(uVar1 + 8) & 0x3f80) == 0x2980) break;
    uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 0x28);
  }
  iVar2 = *(int *)(param_2 + 8);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar6 = *(int *)(iVar2 + 4);
    while (cVar5 = fn_82AD3EA8(param_1,iVar6,param_2,uVar1,0), cVar5 == '\0') {
      iVar3 = *(int *)(iVar6 + 8);
      if ((iVar3 == 0) || (bVar4 = true, *(int *)(iVar3 + 0xc) == 0)) {
        bVar4 = false;
      }
      if (bVar4) {
        fn_82AA66A8(param_1,0x12c0);
        return;
      }
      iVar6 = 0;
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar3 + 4);
      }
    }
    iVar2 = *(int *)(iVar2 + 0xc);
  } while( true );
}
