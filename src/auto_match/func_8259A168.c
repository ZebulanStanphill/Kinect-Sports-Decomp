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

extern unsigned int DAT_8326f5ac;
extern unsigned int DAT_8326f5b0;
extern unsigned int DAT_8326f5b4;
extern unsigned int DAT_8326f5bc;
extern unsigned int DAT_8326f5c0;
extern int fn_825269D0();
extern int fn_8259A230();
extern int fn_82A1BB18();
extern int fn_82A263F0();
extern unsigned int lbl_8326F5A8;
extern unsigned int lbl_8326F5B8;
extern unsigned int lbl_8327F87E;

int fn_8259A168(int param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  
  if (lbl_8327F87E == '\0') {
    iVar1 = 0;
    piVar2 = &DAT_8326f5b4;
    lbl_8326F5A8 = 0;
    DAT_8326f5ac = 0;
    lVar3 = 0x20;
    DAT_8326f5b0 = 0;
    DAT_8326f5b4 = 0;
    do {
      piVar2[1] = 0;
      piVar2[2] = -1;
      piVar2 = piVar2 + 3;
      *piVar2 = iVar1;
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    lbl_8327F87E = '\x01';
    fn_82A263F0((void *)0x0,(void *)0xfffffffe,(void *)0x0,&lbl_8326F5B8,0,0,0);
    DAT_8326f5bc = fn_82A1BB18();
    DAT_8326f5c0 = 0;
    iVar1 = fn_82A1BB18();
    iVar1 = fn_8259A230(iVar1);
    param_1 = fn_825269D0(iVar1 + 0x1d,0);
  }
  return param_1;
}
