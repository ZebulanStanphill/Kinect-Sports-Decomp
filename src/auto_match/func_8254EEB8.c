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
extern unsigned int DAT_8327fb98;
extern unsigned int DAT_8327fb9c;
extern unsigned int DAT_8327fba0;
extern int NAN();
extern int fn_8254E670();

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_24 */
/* WARNING: Inlined function: __restfpr_24 */

void fn_8254EEB8(double param_1,double param_2,double param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  if ((param_5 != *(int *)(param_4 + 0x100)) || (*(int *)(param_4 + 0xf0) != 0)) {
    dVar8 = (double)(longlong)param_5;
    dVar7 = 1.0;
    dVar11 = 0.0;
    dVar9 = (double)((float)(longlong)((float)(dVar8 * 0.03999999910593033) - 0.5) * 25.0);
    dVar10 = (double)((float)(longlong)((float)(dVar8 * 0.03999999910593033) + 0.5) * 25.0);
    dVar5 = (double)(float)(dVar9 - 1.0);
    dVar4 = (double)(float)(dVar10 - 1.0);
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar5 < 0.0) << 2) | (uint)NAN(dVar5) << 2)) < 0.0
       ) {
      dVar5 = dVar11;
    }
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar4 < 0.0) << 2) | (uint)NAN(dVar4) << 2)) < 0.0
       ) {
      dVar4 = dVar11;
    }
    dVar6 = 99.0;
    if (*(float *)(&DAT_821954d8 +
                  ((uint)(byte)(((float)(dVar5 - 99.0) < 0.0) << 2) |
                  (uint)NAN((float)(dVar5 - 99.0)) << 2)) < 0.0) {
      dVar6 = dVar5;
    }
    dVar5 = 99.0;
    if (*(float *)(&DAT_821954d8 +
                  ((uint)(byte)(((float)(dVar4 - 99.0) < 0.0) << 2) |
                  (uint)NAN((float)(dVar4 - 99.0)) << 2)) < 0.0) {
      dVar5 = dVar4;
    }
    if (dVar10 != dVar9) {
      dVar7 = (double)((float)(dVar10 - dVar8) / (float)(dVar10 - dVar9));
    }
    dVar4 = 0.009999999776482582;
    iVar1 = (int)((float)(dVar5 * 0.009999999776482582) * 4.0);
    iVar3 = (int)((float)(dVar6 * 0.009999999776482582) * 4.0);
    fn_8254E670(dVar7,param_3,param_2,param_1,param_4,iVar3,iVar1);
    if (dVar10 == dVar9) {
      iVar3 = iVar1;
    }
    *(float *)(param_4 + 0x194) = (float)param_1;
    *(int *)(param_4 + 0x18c) = iVar3;
    *(float *)(param_4 + 0x198) = (float)param_2;
    *(int *)(param_4 + 400) = param_5;
    *(float *)(param_4 + 0x19c) = (float)param_3;
    *(undefined4 *)(param_4 + 0x188) = 1;
    *(int *)(param_4 + 0x100) = param_5;
    if (*(int *)(param_4 + 0x1c8) == 0) {
      dVar5 = (double)(float)((double)DAT_8327fb98 * param_1);
      *(float *)(param_4 + 0x1c0) = (float)((double)DAT_8327fb98 * param_1);
      fVar2 = (float)((double)(float)((double)(float)((double)DAT_8327fba0 - (double)DAT_8327fb9c) *
                                     dVar8) * dVar4 + (double)DAT_8327fb9c);
      if (dVar5 == dVar11) {
        *(float *)(param_4 + 0x1bc) = (float)dVar11;
      }
      else {
        *(float *)(param_4 + 0x1bc) = (float)((double)(fVar2 - *(float *)(param_4 + 0x1b8)) / dVar5)
        ;
      }
      *(float *)(param_4 + 0x1c4) = fVar2;
      *(undefined4 *)(param_4 + 0x1b4) = 1;
    }
    *(undefined4 *)(param_4 + 0xf0) = 0;
  }
  return;
}
