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

extern unsigned int fn_82FA5060();
extern void fn_82FEF6B8();
extern int fn_83013958();
extern unsigned int * fn_83047ED8();
extern unsigned int * fn_83048518();
extern unsigned int * fn_83049000();
extern unsigned int * fn_83049C00();
extern unsigned int * fn_8304B290();
extern unsigned int * fn_8304BBA8();
extern int fn_8304C998();
extern unsigned int lbl_831BC770;

ulonglong fn_8303A418(void *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar2 = *(uint *)(*(int *)((int)param_1 + 0x6c) + 0x14) >> 0x19 & 0x1f;
  if (uVar2 == 2) {
    uVar2 = fn_82FA5060(lbl_831BC770,0x48);
    if (uVar2 == 0) goto LAB_8303a470;
    uVar4 = fn_8304C998(uVar2,param_1);
  }
  else {
    if (uVar2 == 0) goto LAB_8303a5bc;
    uVar1 = *(uint *)(*(int *)((int)param_1 + 0x6c) + 0x1c) >> 0x10;
    if (uVar1 < 4) {
      if (uVar1 == 0) goto LAB_8303a5bc;
      if (uVar1 == 1) {
        if (uVar2 == 1) {
          pvVar3 = (void *)fn_82FA5060(lbl_831BC770,100);
          if (pvVar3 == (void *)0x0) {
LAB_8303a470:
            uVar4 = 0;
            goto LAB_8303a5bc;
          }
          pvVar3 = fn_83048518(pvVar3);
          uVar4 = (ulonglong)(int)pvVar3;
        }
        else {
          if (uVar2 != 3) goto LAB_8303a5bc;
          pvVar3 = (void *)fn_82FA5060(lbl_831BC770,0x40);
          if (pvVar3 == (void *)0x0) goto LAB_8303a470;
          pvVar3 = fn_83047ED8(pvVar3);
          uVar4 = (ulonglong)(int)pvVar3;
        }
      }
      else if (uVar1 == 2) {
        if (uVar2 == 1) {
          pvVar3 = (void *)fn_82FA5060(lbl_831BC770,0x140);
          if (pvVar3 == (void *)0x0) goto LAB_8303a470;
          pvVar3 = fn_8304BBA8(pvVar3);
          uVar4 = (ulonglong)(int)pvVar3;
        }
        else {
          if (uVar2 != 3) goto LAB_8303a5bc;
          pvVar3 = (void *)fn_82FA5060(lbl_831BC770,0x44);
          if (pvVar3 == (void *)0x0) goto LAB_8303a470;
          pvVar3 = fn_8304B290(pvVar3);
          uVar4 = (ulonglong)(int)pvVar3;
        }
      }
      else if (uVar2 == 1) {
        pvVar3 = (void *)fn_82FA5060(lbl_831BC770,0x80);
        if (pvVar3 == (void *)0x0) goto LAB_8303a470;
        pvVar3 = fn_83049C00(pvVar3);
        uVar4 = (ulonglong)(int)pvVar3;
      }
      else {
        if (uVar2 != 3) goto LAB_8303a5bc;
        pvVar3 = (void *)fn_82FA5060(lbl_831BC770,0x44);
        if (pvVar3 == (void *)0x0) goto LAB_8303a470;
        pvVar3 = fn_83049000(pvVar3);
        uVar4 = (ulonglong)(int)pvVar3;
      }
    }
    else {
      uVar4 = fn_83013958(param_1);
    }
  }
  if ((uVar4 & 0xffffffff) != 0) {
    return uVar4;
  }
LAB_8303a5bc:
  fn_82FEF6B8(param_1,(void *)0x1);
  return uVar4;
}
