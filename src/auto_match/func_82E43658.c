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

extern unsigned int lbl_820ED018;
extern unsigned int lbl_820ED028;

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_82E43658(int param_1,int *param_2,longlong *param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  dword *pdVar5;
  uint uStack_50;
  undefined4 uStack_4c;
  longlong lStack_48;
  byte abStack_40 [24];
  
  uStack_4c = 0;
  uStack_50 = 0;
  lStack_48 = 0;
  if ((param_2 == (int *)0x0) || (param_3 == (longlong *)0x0)) {
    lVar3 = -0x7ff8ffa9;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    lVar3 = -0x3ff2c94e;
  }
  else {
    lVar3 = (**(code **)(*param_2 + 0xc))(param_2,&uStack_4c,0,&uStack_50);
    if (-1 < (int)lVar3) {
      *param_3 = 0;
      if (uStack_50 < 0x18) {
        lVar3 = -0x3ff2c94f;
      }
      else {
        lVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0x18))
                          (*(int **)(param_1 + 0x18),uStack_4c,uStack_50,abStack_40,&lStack_48);
        if (-1 < lVar3) {
          pbVar4 = abStack_40;
          pdVar5 = &lbl_820ED018;
          do {
            bVar1 = *(byte *)pdVar5;
            bVar2 = *pbVar4;
            if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
            pdVar5 = (dword *)((int)pdVar5 + 1);
            pbVar4 = pbVar4 + 1;
          } while (pdVar5 != (dword *)&lbl_820ED028);
          if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
            *param_3 = lStack_48 + 0x32;
          }
          else {
            lVar3 = -0x3ff2c566;
          }
        }
      }
      (**(code **)(*param_2 + 0x10))(param_2);
    }
  }
  return lVar3;
}
