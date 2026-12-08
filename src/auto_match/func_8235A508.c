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

extern int fn_82460D38();
extern unsigned int lbl_832765BC;

/* WARNING: Inlined function: __savegprlr_29 */

int fn_8235A508(void *param_1,void *param_2,undefined4 *param_3,void *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = lbl_832765BC;
  uVar1 = *(undefined4 *)(*(int *)((int)lbl_832765BC + 0x28) + 0x40);
  *param_3 = *(undefined4 *)(*(int *)((int)lbl_832765BC + 0x28) + 0x3c);
  *param_5 = uVar1;
  fn_82460D38(pvVar2,"partyPoints",param_1,0x20);
  fn_82460D38(pvVar2,"hudfirst",param_2,0x20);
  iVar3 = fn_82460D38(pvVar2,"hudsecond",param_4,0x20);
  return iVar3;
}
