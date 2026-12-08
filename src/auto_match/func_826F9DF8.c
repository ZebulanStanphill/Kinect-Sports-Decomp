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

extern void fn_8268CC00();
extern int fn_8268D008();
extern void fn_8269A240();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8
fn_826F9DF8(double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
           uint param_6)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [48];
  
  uVar6 = (ulonglong)*(uint *)(param_3 + 0x60);
  if (uVar6 != 0) {
    iVar5 = *(uint *)(param_3 + 0x60) << 3;
    dVar8 = (double)((float)((double)*(float *)(param_3 + 0xb0) * param_1 +
                            (double)*(float *)(param_3 + 0xb8)) * 20.0);
    dVar7 = (double)((float)((double)*(float *)(param_3 + 0xb4) * param_2 +
                            (double)*(float *)(param_3 + 0xbc)) * 20.0);
    do {
      piVar1 = *(int **)(*(int *)(param_3 + 0x5c) + iVar5 + -4);
      fn_8268CC00(auStack_60);
      (**(code **)(*piVar1 + 0x28))(&fStack_90,piVar1,auStack_60);
      fStack_98 = (float)dVar8;
      fStack_94 = (float)dVar7;
      fn_8268CC00(auStack_80);
      fn_8269A240(piVar1,auStack_80);
      fn_8268D008(auStack_80,&fStack_a0,&fStack_98);
      if ((((fStack_88 < fStack_a0) || (fStack_a0 < fStack_90)) || (fStack_84 < fStack_9c)) ||
         (bVar2 = true, fStack_9c < fStack_8c)) {
        bVar2 = false;
      }
      if (bVar2) {
        if (param_6 == 0) {
          uVar4 = 0;
LAB_826f9f44:
          uVar3 = (**(code **)(*piVar1 + 0x30))(piVar1,&fStack_a0,uVar4);
          uVar3 = uVar3 & 0xff;
        }
        else {
          if (param_6 == 1) {
            uVar4 = 1;
            goto LAB_826f9f44;
          }
          if (2 < param_6) {
            if (param_6 != 3) goto LAB_826f9f64;
            uVar4 = 3;
            goto LAB_826f9f44;
          }
          uVar3 = (**(code **)(*piVar1 + 0x34))(piVar1,&fStack_a0,0,0);
        }
        if (uVar3 != 0) {
          return 1;
        }
      }
LAB_826f9f64:
      uVar6 = uVar6 - 1;
      iVar5 = iVar5 + -8;
    } while (uVar6 != 0);
  }
  return 0;
}
