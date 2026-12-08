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
extern int fn_82FA5190();
extern int fn_82FF8938();
extern void fn_83015888();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E8;
extern unsigned int lbl_83264300;

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82FF9848(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  char cStack_50;
  byte bStack_4f;
  ushort auStack_4e [3];
  
  if (lbl_832642E8 == 0) {
    iVar1 = 2;
  }
  else if (param_2 == 0) {
LAB_82ff99ac:
    iVar1 = 2;
  }
  else {
    iVar4 = 0;
    param_1 = param_1 + 4;
    iVar5 = 0;
    do {
      iVar1 = 0;
      do {
        iVar2 = fn_82FF8938(param_1,(int)&cStack_50,1);
        if (iVar2 != 1) {
          return iVar2;
        }
        *(char *)((int)lbl_83264300 + iVar1 + iVar5 + 0x95) = '\x01' - (cStack_50 == '\0');
        iVar2 = fn_82FF8938(param_1,(int)&bStack_4f,1);
        if (iVar2 != 1) {
          return iVar2;
        }
        iVar2 = fn_82FF8938(param_1,(int)auStack_4e,2);
        if (iVar2 != 1) {
          return iVar2;
        }
        pvVar3 = (void *)fn_82FA5060(lbl_831BC768,(uint)auStack_4e[0] * 0xc);
        if (pvVar3 == (void *)0x0) goto LAB_82ff99ac;
        iVar2 = fn_82FF8938(param_1,(int)pvVar3,(uint)auStack_4e[0] * 0xc);
        if (iVar2 == 1) {
          fn_83015888(lbl_83264300,iVar4,iVar1,(uint)auStack_4e[0],(int)pvVar3,(uint)bStack_4f);
        }
        fn_82FA5190(lbl_831BC768,pvVar3);
        if (iVar2 != 1) {
          return iVar2;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < 2);
      iVar5 = iVar5 + 2;
      iVar4 = iVar4 + 1;
      iVar1 = 1;
    } while (iVar5 < 4);
  }
  return iVar1;
}
