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

extern void fn_826EBD10();
extern int fn_82F64318();
extern int fn_82F643F8();
extern double fn_82F65018();
extern void fn_82F65E18();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_8277A4D8(double param_1,ulonglong param_2,float *param_3,float *param_4,float *param_5,
                undefined8 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fStack_70;
  float fStack_6c;
  longlong lStack_68;
  
  iVar2 = (int)param_2;
  dVar9 = (double)((float)((double)*param_4 - (double)*param_5) * (float)(1.0 / param_1) *
                  *(float *)(iVar2 + 4));
  dVar8 = (double)((float)((double)param_5[1] - (double)param_4[1]) * (float)(1.0 / param_1) *
                  *(float *)(iVar2 + 4));
  if (param_7 == 2) {
    dVar4 = fn_82F65018(-dVar9,-dVar8);
    dVar6 = (double)(float)dVar4;
    dVar4 = (double)(*(float *)(iVar2 + 4) / (*param_3 * 0.25 + *(float *)(iVar2 + 4)));
    dVar7 = (double)(float)((double)(float)(dVar6 + 3.1415927410125732) - dVar6);
    fn_82F65E18(param_2);
    fStack_70 = (float)((double)*param_4 - dVar8);
    fStack_6c = (float)((double)param_4[1] - dVar9);
    uVar1 = (uint)(dVar7 / (double)((float)dVar4 * 2.0));
    uVar3 = (ulonglong)uVar1;
    lStack_68 = (longlong)(int)(uVar1 + 1);
    dVar7 = (double)(float)(dVar7 / (double)lStack_68);
    dVar4 = (double)(float)(dVar7 + dVar6);
    fn_826EBD10(param_3 + 2,&fStack_70);
    *(int *)((int)param_3[10] + 4) = *(int *)((int)param_3[10] + 4) + 1;
    if (0 < (int)uVar1) {
      do {
        dVar6 = (double)fn_82F64318(dVar4);
        dVar5 = (double)(float)dVar6;
        dVar6 = (double)fn_82F643F8(dVar4);
        fStack_6c = (float)((double)*(float *)(iVar2 + 4) * dVar5 + (double)param_4[1]);
        fStack_70 = (float)((double)*(float *)(iVar2 + 4) * (double)(float)dVar6 + (double)*param_4)
        ;
        fn_826EBD10(param_3 + 2,&fStack_70);
        uVar3 = uVar3 - 1;
        dVar4 = (double)(float)(dVar7 + dVar4);
        *(int *)((int)param_3[10] + 4) = *(int *)((int)param_3[10] + 4) + 1;
      } while (uVar3 != 0);
    }
    dVar8 = (double)*param_4 + dVar8;
    dVar4 = (double)param_4[1] + dVar9;
  }
  else {
    dVar4 = 0.0;
    dVar6 = 0.0;
    if (param_7 == 1) {
      dVar4 = dVar8;
      dVar6 = dVar9;
    }
    fStack_70 = (float)((double)(float)((double)*param_4 - dVar8) + dVar6);
    fStack_6c = (float)((double)(float)((double)param_4[1] - dVar9) - dVar4);
    fn_826EBD10(param_3 + 2,&fStack_70);
    *(int *)((int)param_3[10] + 4) = *(int *)((int)param_3[10] + 4) + 1;
    dVar4 = (double)(float)((double)param_4[1] + dVar9) - dVar4;
    dVar8 = (double)(float)((double)*param_4 + dVar6) + dVar8;
  }
  fStack_6c = (float)dVar4;
  fStack_70 = (float)dVar8;
  fn_826EBD10(param_3 + 2,&fStack_70);
  *(int *)((int)param_3[10] + 4) = *(int *)((int)param_3[10] + 4) + 1;
  return;
}
