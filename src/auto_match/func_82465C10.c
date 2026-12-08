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
extern unsigned int DAT_831d3874;
extern unsigned int DAT_831d38ec;
extern unsigned int DAT_831d3908;
extern unsigned int DAT_831d390c;
extern unsigned int DAT_831d3910;
extern int NAN();
extern void fn_82270AC0();
extern void fn_824660C0();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_82465C10(double param_1,void *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  iVar4 = 1;
  if (*(int *)((int)param_2 + 0xe4) != 0) {
    fVar1 = (float)((double)*(float *)((int)param_2 + 0xe4) - param_1);
    fVar3 = -fVar1;
    fVar2 = 0.0;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar3 < 0.0) << 2) | (uint)NAN(fVar3) << 2)) < 0.0
       ) {
      fVar2 = fVar1;
    }
    *(float *)((int)param_2 + 0xe4) = fVar2;
  }
  dVar10 = (double)(DAT_831d3908 - *(float *)((int)param_2 + 0xe4));
  dVar8 = (double)(float)(dVar10 - param_1);
  if (0.0 < *(float *)((int)param_2 + 0xe4)) {
    uVar6 = 0;
    if (DAT_831d3874 != 0) {
      dVar9 = 0.5;
      dVar11 = 0.49999999;
      dVar12 = 1.0;
      uVar5 = DAT_831d3874;
      do {
        dVar7 = (double)((ulonglong)
                         (double)(-(float)((double)(float)((double)uVar5 - dVar12) * dVar9 -
                                          (double)uVar6) * DAT_831d390c) | 0x8000000000000000);
        if ((float)(longlong)
                   ((double)((float)(dVar7 + dVar8) * (float)(dVar12 / (double)DAT_831d3910)) -
                   dVar11) <
            (float)(longlong)
                   ((double)((float)(dVar7 + dVar10) * (float)(dVar12 / (double)DAT_831d3910)) -
                   dVar11)) {
          fn_824660C0(param_2,uVar6,iVar4);
          fn_82270AC0(&DAT_831d38ec);
          iVar4 = 0;
          uVar5 = DAT_831d3874;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar5);
    }
  }
  return;
}
