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

extern unsigned int lbl_821CAB38;
extern unsigned int lbl_831C03E8;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_825BC5E0(double param_1,double param_2,undefined8 param_3,undefined8 param_4,int param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,longlong param_9,
                int param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  uVar2 = (uint)*(ushort *)(param_5 + 0xc);
  if (uVar2 != 0) {
    dVar6 = 0.0;
    do {
      if (param_10 == 0) {
        dVar5 = (double)*(float *)(param_5 + 8);
        dVar4 = (double)*(float *)(param_5 + 4);
        iVar3 = (int)param_9;
        if (dVar5 == dVar6) {
          if ((dVar4 < param_2) || ((param_1 <= dVar4 && (iVar3 == 0)))) goto LAB_825bc714;
LAB_825bc670:
          bVar1 = -(param_9 != 0) & 3;
        }
        else {
          if ((param_2 <= dVar4) && ((dVar4 < param_1 || (iVar3 != 0)))) goto LAB_825bc670;
          if ((dVar5 < param_2) || ((param_1 <= dVar5 && (iVar3 == 0)))) {
            if ((param_1 <= dVar4) || ((dVar5 <= param_1 && (iVar3 == 0)))) goto LAB_825bc714;
            bVar1 = (iVar3 != 0) + 2;
          }
          else {
            bVar1 = (-(param_9 != 0) & 2U) + 1;
          }
        }
        if (*(code **)(&lbl_831C03E8 + uVar2 * 8) != (code *)0x0) {
          (**(code **)(&lbl_831C03E8 + uVar2 * 8))(param_3,param_4,param_5,param_6,bVar1);
        }
      }
LAB_825bc714:
      param_5 = *(int *)(&lbl_821CAB38 + (uint)*(ushort *)(param_5 + 0xc) * 4) + param_5;
      uVar2 = (uint)*(ushort *)(param_5 + 0xc);
    } while (uVar2 != 0);
  }
  return;
}
