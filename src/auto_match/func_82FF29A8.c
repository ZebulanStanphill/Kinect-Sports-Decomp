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

extern float fn_82FF2658();
extern int fn_83002AE0();
extern int fn_830050A8();

/* WARNING: Inlined function: __savegprlr_28 */

float * fn_82FF29A8(float *param_1,void *param_2,longlong param_3,float *param_4)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  undefined8 auStack_40 [3];
  
  dVar7 = 0.0;
  *param_4 = 0.0;
  pfVar2 = (float *)fn_830050A8(auStack_40);
  uVar5 = *(undefined8 *)pfVar2;
  fVar8 = *pfVar2;
  fVar1 = pfVar2[1];
  (*((unsigned int *)(&(auStack_40[0])) + 0)) = (float)((ulonglong)uVar5 >> 0x20);
  *param_1 = (*((unsigned int *)(&(auStack_40[0])) + 0));
  param_1[1] = fVar8;
  param_1[2] = fVar1;
  auStack_40[0] = uVar5;
  uVar3 = fn_83002AE0(param_2,param_4);
  if (((uVar3 & 0xff) != 0) &&
     (fVar8 = param_1[2], *param_4 = *(float *)((int)param_3 + 0x54) * *param_4,
     (double)fVar8 != dVar7)) {
    pvVar4 = (void *)((int)param_3 + 0xc);
    if (param_3 == -8) {
      pvVar4 = (void *)0x0;
    }
    fVar8 = fn_82FF2658(pvVar4);
    if (*param_4 <= fVar8) {
      fVar8 = param_1[1] + param_1[2];
    }
    else {
      fVar8 = (param_1[2] / *param_4) * fVar8 + param_1[1];
    }
    dVar6 = (double)fVar8;
    if ((double)fVar8 < 0.0) {
      dVar6 = dVar7;
    }
    if (100.0 < dVar6) {
      dVar6 = 100.0;
    }
    *param_1 = (float)dVar6;
  }
  return param_1;
}
