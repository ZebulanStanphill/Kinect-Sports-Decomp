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

extern void fn_8225C168();
extern void fn_82521A10();
extern unsigned char fn_828EA610();
extern unsigned int lbl_832767C8;

void fn_8225D930(int param_1,void *param_2)

{
  unsigned int stack0x0000001c = 0;

  byte bVar1;
  void *pvVar2;
  uchar uVar3;
  void *pvStack0000001c;
  
  pvStack0000001c = param_2;
  fn_8225C168((void *)(param_1 + 0x10),&stack0x0000001c);
  pvVar2 = pvStack0000001c;
  if (*(char *)((int)pvStack0000001c + 0xd8) == '\0') {
    uVar3 = fn_828EA610((int)pvStack0000001c);
    bVar1 = 1;
    if (uVar3 == '\0') goto LAB_8225d978;
  }
  bVar1 = 0;
LAB_8225d978:
  if ((bool)(*(int *)((int)pvVar2 + 0x11c) == 0 & bVar1)) {
    fn_82521A10(lbl_832767C8,pvVar2,1);
  }
  return;
}
