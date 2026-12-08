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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_831d3870;
extern unsigned int DAT_831d3874;
extern unsigned int DAT_831d38ec;
extern unsigned int DAT_831d3908;
extern unsigned int DAT_831d3918;
extern int NAN();
extern void fn_82270AC0();
extern int fn_824656C8();
extern int fn_82465C10();
extern void fn_82465D80();
extern int fn_82465FA8();
extern void fn_824660C0();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82465960(double param_1,void *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  double extraout_f1;
  
  uVar6 = 0;
  if (*(int *)((int)param_2 + 0xd0) == 1) {
    if (*(int *)((int)param_2 + 0xdc) != 0) {
      fVar1 = (float)((double)*(float *)((int)param_2 + 0xdc) - param_1);
      fVar3 = -fVar1;
      fVar2 = 0.0;
      if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar3 < 0.0) << 2) | (uint)NAN(fVar3) << 2)) <
          0.0) {
        fVar2 = fVar1;
      }
      *(float *)((int)param_2 + 0xdc) = fVar2;
      if ((fVar2 == 0.0) && (*(int *)((int)param_2 + 0xd0) != 0)) {
        *(undefined4 *)((int)param_2 + 0xd0) = 0;
        if (*(int *)((int)param_2 + 0xd4) != 0) {
          *(undefined4 *)((int)param_2 + 0xd4) = 0;
        }
        *(undefined4 *)((int)param_2 + 0xdc) = 0;
      }
    }
    if (*(int *)((int)param_2 + 0xe0) != 0) {
      fVar1 = (float)((double)*(float *)((int)param_2 + 0xe0) - param_1);
      fVar3 = -fVar1;
      fVar2 = 0.0;
      if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar3 < 0.0) << 2) | (uint)NAN(fVar3) << 2)) <
          0.0) {
        fVar2 = fVar1;
      }
      *(float *)((int)param_2 + 0xe0) = fVar2;
      if (fVar2 == 0.0) {
        iVar4 = fn_824656C8(1,5,*(undefined4 *)((int)param_2 + 0xd4));
        if (iVar4 != *(int *)((int)param_2 + 0xd4)) {
          *(int *)((int)param_2 + 0xd4) = iVar4;
          if (iVar4 == 1) {
            *(undefined4 *)((int)param_2 + 0xe4) = DAT_831d3908;
          }
          else if (iVar4 == 2) {
            *(undefined4 *)((int)param_2 + 0xe8) = 0x3b449ba6;
          }
          else if (iVar4 == 4) {
            *(undefined4 *)((int)param_2 + 0xf4) = 0;
            *(undefined4 *)((int)param_2 + 0xf8) = 1;
            *(undefined4 *)((int)param_2 + 0xf0) = 0x3b449ba6;
          }
        }
        *(undefined4 *)((int)param_2 + 0xe0) = DAT_831d3870;
        param_1 = extraout_f1;
      }
    }
  }
  iVar4 = *(int *)((int)param_2 + 0xd4);
  if (iVar4 == 1) {
    fn_82465C10(param_2);
  }
  else if (iVar4 == 2) {
    fn_82465D80(param_2,(float)param_1);
  }
  else if (iVar4 == 3) {
    uVar5 = DAT_831d3874;
    if (DAT_831d3874 != 0) {
      do {
        iVar4 = fn_82520780(&lbl_83265A28,DAT_831d3918);
        if (iVar4 != 0) {
          fn_824660C0(param_2,uVar6,1);
          fn_82270AC0(&DAT_831d38ec);
          uVar5 = DAT_831d3874;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
  }
  else if (iVar4 == 4) {
    fn_82465FA8(param_2);
  }
  return;
}
