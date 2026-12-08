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

extern unsigned int DAT_831c119c;
extern unsigned int DAT_831c11a4;
extern int fn_8255BFC0();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_825BBBE0(int param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar3;
  char cVar4;
  undefined8 uVar2;
  undefined2 *puVar5;
  
  puVar5 = *(undefined2 **)(*(int *)(param_2 + 0x34) + 4);
  puVar1 = *(undefined2 **)(*(int *)(param_2 + 0x34) + 8);
  while( true ) {
    if (puVar1 <= puVar5) {
      return 0xffffffffffffffff;
    }
    iVar3 = fn_8255BFC0(*(undefined4 *)(param_1 + 0x2fc),*puVar5);
    if (*(code **)(&DAT_831c119c + (uint)*(ushort *)(iVar3 + 4) * 0x10) == (code *)0x0) {
      cVar4 = '\0';
    }
    else {
      cVar4 = (**(code **)(&DAT_831c119c + (uint)*(ushort *)(iVar3 + 4) * 0x10))(iVar3,param_1);
    }
    if (cVar4 != '\0') break;
    puVar5 = puVar5 + 1;
  }
  if (*(code **)(&DAT_831c11a4 + (uint)*(ushort *)(iVar3 + 4) * 0x10) != (code *)0x0) {
    uVar2 = (**(code **)(&DAT_831c11a4 + (uint)*(ushort *)(iVar3 + 4) * 0x10))(iVar3);
    return uVar2;
  }
  return 0xffffffffffffffff;
}
