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

extern int fn_825BBD78();
extern int fn_825BBFA8();
extern int fn_825BC0E0();

/* WARNING: Inlined function: __savegprlr_27 */

ushort * fn_8255C730(int param_1,undefined8 param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  double dVar6;
  double dVar7;
  float afStack_40 [4];
  
  puVar5 = *(ushort **)(param_1 + 4);
  puVar2 = *(ushort **)(param_1 + 8);
  puVar4 = (ushort *)0x0;
  dVar6 = 0.0;
  dVar7 = 3.4028234663852886e+38;
  afStack_40[0] = 0.0;
  do {
    if (puVar2 <= puVar5) {
      return puVar4;
    }
    if ((param_3 == 0) || ((*(uint *)(puVar5 + 2) & param_3) != 0)) {
      uVar1 = *puVar5;
      if (uVar1 == 0) {
        iVar3 = fn_825BBFA8(puVar5,param_2,afStack_40);
LAB_8255c7d4:
        if (iVar3 != 0) {
          return puVar5;
        }
        dVar6 = (double)afStack_40[0];
      }
      else {
        if (uVar1 == 1) {
          iVar3 = fn_825BC0E0(puVar5,(void *)param_2,afStack_40);
          goto LAB_8255c7d4;
        }
        if (uVar1 < 3) {
          iVar3 = fn_825BBD78(puVar5,param_2,1);
          goto LAB_8255c7d4;
        }
      }
      if ((puVar4 == (ushort *)0x0) || (dVar6 < dVar7)) {
        dVar7 = dVar6;
        puVar4 = puVar5;
      }
    }
    puVar5 = puVar5 + 0x28;
  } while( true );
}
