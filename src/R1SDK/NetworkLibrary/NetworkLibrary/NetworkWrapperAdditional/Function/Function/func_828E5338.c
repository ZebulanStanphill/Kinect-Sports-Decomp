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

extern int atexit();
extern void fn_8251C390();
extern unsigned int * fn_828A0518();
extern void fn_829E53B0();
extern unsigned int lbl_82024338;
extern unsigned int lbl_8321442C;
extern unsigned int lbl_8321443C;

undefined8 fn_828E5338(void)

{
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  fn_8251C390(auStack_20,0x820272f0,0x136);
  if ((lbl_8321443C & 1) == 0) {
    lbl_8321443C = lbl_8321443C | 1;
    auStack_30[0] = 0;
    fn_828A0518(&lbl_8321442C,(uint)auStack_30,(uint)auStack_30);
    lbl_8321442C = &lbl_82024338;
    atexit(0xffffffff83141570);
  }
  fn_829E53B0(auStack_20);
  return 0xffffffff8321442c;
}
