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

extern int fn_82292828();
extern void fn_8239DD40();
extern void fn_8265C9E0();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_83297840;

void fn_82536CC8(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined1 auStack_70 [48];
  undefined1 auStack_40 [40];
  
  if (lbl_83297840 == (undefined4 *)0x0) {
    lVar1 = 0x10;
    fn_8265C9E0(0x10);
    if (lVar1 == 0) {
      lbl_83297840 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)lVar1;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      fn_8239DD40(puVar2,10);
      pvVar3 = (void *)fn_82864988(auStack_70,0xffffffff821bc014);
      fn_82292828(puVar2,pvVar3);
      fn_82864898(auStack_70);
      pvVar3 = (void *)fn_82864988(auStack_40,0xffffffff821c3abc);
      fn_82292828(puVar2,pvVar3);
      fn_82864898(auStack_40);
      lbl_83297840 = puVar2;
    }
  }
  return;
}
