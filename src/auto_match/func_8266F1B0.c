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

extern int fn_82526C70();
extern void fn_8280B240();
extern void fn_8280B398();
extern void fn_8280CD18();
extern int fn_82851760();
extern void fn_82851858();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_8266F1B0(double param_1,double param_2,void *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  void *pvStack_160;
  undefined4 *apuStack_15c [3];
  undefined1 auStack_150 [64];
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [176];
  
  if ((*(uint *)(param_5 + 4) >> 6 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_5 + 8);
  }
  else {
    uVar1 = **(undefined4 **)(param_5 + 8);
  }
  fn_82526C70(auStack_d0,0x80,0xffffffff82002bec,uVar1);
  dVar8 = *(double *)(param_5 + 0x18);
  dVar6 = *(double *)(param_5 + 0x28);
  dVar5 = *(double *)(param_5 + 0x38);
  dVar4 = *(double *)(param_5 + 0x48);
  iVar2 = fn_82851760(param_3,auStack_d0,0,&pvStack_160);
  if (iVar2 != 0) {
    fn_82851858(pvStack_160,apuStack_15c);
    iVar2 = *(int *)*apuStack_15c[0];
    if (*(int *)(iVar2 + param_4) != 0) {
      dVar7 = (double)(float)(1.0 / param_2);
      dVar9 = 0.0;
      dVar3 = (double)(float)(1.0 / param_1);
      fn_8280B240(auStack_150,(float)((double)(float)dVar8 * dVar3),
                  (float)((double)(float)dVar6 * dVar7),0.0);
      fn_8280B398(auStack_150,auStack_110,(float)((double)(float)dVar5 * dVar3),
                  (float)((double)(float)dVar4 * dVar7),(float)dVar9);
      fn_8280CD18(auStack_110,*(void **)(iVar2 + param_4));
    }
  }
  return;
}
