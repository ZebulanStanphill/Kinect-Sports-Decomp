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

extern unsigned int lbl_8326183C;

void fn_82F4DC20(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = lbl_8326183C;
  iVar2 = 1;
  puVar3 = (undefined4 *)(lbl_8326183C + 0x2cc0);
  lVar5 = 5;
  uVar1 = *(undefined4 *)(lbl_8326183C + 0x2d7c);
  *(undefined4 *)(lbl_8326183C + 0x2ca4) = 6;
  *(undefined4 *)(iVar4 + 0x2cb0) = 0;
  *(undefined4 *)(iVar4 + 0x2cc0) = 0x40000000;
  *(undefined4 *)(iVar4 + 0x2cb8) = uVar1;
  do {
    iVar4 = iVar2 + -1;
    puVar3[6] = 0x3fc00000;
    iVar2 = iVar2 + 1;
    puVar3[4] = (float)(longlong)iVar4 * 0.5 - 1.25;
    puVar3 = puVar3 + 8;
    *puVar3 = 0x80000000;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}
