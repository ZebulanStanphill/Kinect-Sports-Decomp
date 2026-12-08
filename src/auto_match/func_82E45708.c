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

extern int fn_82E452F8();
extern void fn_82E72FB8();
extern void fn_82E7F0F8();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82E45708(int param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  int *piStack_180;
  int *piStack_17c;
  int *piStack_178;
  uint uStack_174;
  undefined2 auStack_170 [8];
  short asStack_160 [4];
  int iStack_158;
  undefined1 auStack_150 [280];
  
  uStack_174 = 0;
  piStack_17c = (int *)0x0;
  piStack_180 = (int *)0x0;
  piStack_178 = (int *)0x0;
  lVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x84))(*(int **)(param_1 + 0x78),&uStack_174);
  if ((-1 < lVar1) && (uVar3 = 0, uStack_174 != 0)) {
    do {
      fn_82E7F0F8(asStack_160);
      if (piStack_17c != (int *)0x0) {
        (**(code **)(*piStack_17c + 8))();
        piStack_17c = (int *)0x0;
      }
      if (piStack_178 != (int *)0x0) {
        (**(code **)(*piStack_178 + 8))();
        piStack_178 = (int *)0x0;
      }
      lVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x88))
                        (*(int **)(param_1 + 0x78),uVar3,auStack_170,&piStack_17c);
      if (lVar1 < 0) {
LAB_82e45918:
        fn_82E72FB8();
        break;
      }
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xc))
                        (param_1 + 4,0,auStack_170[0],0,&piStack_178);
      if ((-1 < iVar2) &&
         (iVar2 = (**(code **)(*piStack_178 + 0x1c))(piStack_178,0xffffffff82153150,asStack_160),
         -1 < iVar2)) {
        if (asStack_160[0] == 0x1f) {
          if (iStack_158 == 0) {
            lVar1 = -0x7fffbffd;
          }
          else {
            iVar2 = fn_82E452F8(param_1,iStack_158,auStack_150);
            if (iVar2 < 0) goto LAB_82e45808;
            if (piStack_180 != (int *)0x0) {
              (**(code **)(*piStack_180 + 8))();
              piStack_180 = (int *)0x0;
            }
            lVar1 = (**(code **)(*piStack_17c + 0x90))(piStack_17c,&piStack_180);
            if (((-1 < lVar1) &&
                (lVar1 = (**(code **)(*piStack_180 + 0x68))
                                   (piStack_180,0xffffffff82153558,auStack_150,0x110), -1 < lVar1))
               && (lVar1 = (**(code **)(*piStack_17c + 0x94))(piStack_17c,piStack_180), -1 < lVar1))
            goto LAB_82e458e8;
          }
        }
        else {
          lVar1 = -0x7fff0001;
        }
        goto LAB_82e45918;
      }
LAB_82e45808:
      lVar1 = 0;
LAB_82e458e8:
      fn_82E72FB8();
      uVar3 = uVar3 + 1;
    } while ((uVar3 & 0xffffffff) < (ulonglong)uStack_174);
  }
  if (piStack_17c != (int *)0x0) {
    (**(code **)(*piStack_17c + 8))();
    piStack_17c = (int *)0x0;
  }
  if (piStack_180 != (int *)0x0) {
    (**(code **)(*piStack_180 + 8))();
    piStack_180 = (int *)0x0;
  }
  if (piStack_178 != (int *)0x0) {
    (**(code **)(*piStack_178 + 8))();
  }
  return lVar1;
}
