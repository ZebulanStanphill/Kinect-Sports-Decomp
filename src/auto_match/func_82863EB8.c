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

extern unsigned int DAT_832116b8;
extern unsigned int DAT_832116bc;
extern unsigned int DAT_832116cc;
extern unsigned int DAT_832116d0;
extern unsigned int DAT_832116d4;
extern void fn_82862238();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82863EB8(int param_1,int param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float *pfVar2;
  void *pvVar3;
  void *pvVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  
  pfVar2 = param_4;
  if (param_2 == 0) {
    dVar9 = -(double)DAT_832116cc;
    *param_4 = (float)dVar9;
    dVar8 = -(double)DAT_832116d0;
    param_4[1] = (float)dVar8;
    dVar7 = -(double)DAT_832116d4;
    param_4[2] = (float)dVar7;
    fn_82862238(*(void **)(param_1 + 4),DAT_832116bc,(uint)*(ushort *)(param_1 + 8),DAT_832116b8,
                (int)param_4,(void *)0x0);
    uVar1 = (uint)*(ushort *)(param_1 + 8);
    pvVar3 = (void *)0x0;
    pvVar4 = (void *)0x1;
    dVar6 = (double)(float)((double)fStack_60 * dVar9 +
                           (double)(float)((double)fStack_58 * dVar7 +
                                          (double)(float)((double)fStack_5c * dVar8)));
    if (1 < uVar1) {
      do {
        fn_82862238(*(void **)(param_1 + 4),DAT_832116bc,uVar1,DAT_832116b8,(int)pfVar2,pvVar4);
        dVar5 = (double)(float)((double)fStack_60 * dVar9 +
                               (double)(float)((double)fStack_58 * dVar7 +
                                              (double)(float)((double)fStack_5c * dVar8)));
        if (dVar5 < dVar6) {
          dVar6 = dVar5;
          pvVar3 = pvVar4;
        }
        uVar1 = (uint)*(ushort *)(param_1 + 8);
        pvVar4 = (void *)((int)pvVar4 + 1);
      } while ((int)pvVar4 < (int)(uint)*(ushort *)(param_1 + 8));
    }
  }
  else {
    if (param_2 != 1) {
      return;
    }
    dVar9 = (double)*param_3;
    *param_4 = *param_3;
    pvVar3 = (void *)0x0;
    dVar8 = (double)param_3[1];
    param_4[1] = param_3[1];
    dVar7 = (double)param_3[2];
    param_4[2] = param_3[2];
    uVar1 = (uint)*(ushort *)(param_1 + 8);
  }
  fn_82862238(*(void **)(param_1 + 4),DAT_832116bc,uVar1,DAT_832116b8,(int)pfVar2,pvVar3);
  param_4[3] = (float)((double)fStack_60 * dVar9 +
                      (double)(float)((double)fStack_58 * dVar7 +
                                     (double)(float)((double)fStack_5c * dVar8)));
  return;
}
