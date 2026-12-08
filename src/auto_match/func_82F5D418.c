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

extern double fn_82F593C8();
extern double fn_82F593D8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

undefined8 fn_82F5D418(double param_1,double param_2,double param_3,undefined8 param_4)

{
  bool bVar1;
  float *in_r7;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  
  dVar6 = 0.0;
  if ((param_2 == 0.0) || (param_3 == 0.0)) {
    dVar3 = fn_82F593D8(param_2,param_3);
  }
  else {
    dVar3 = fn_82F593C8(param_2,param_3);
  }
  if (dVar3 != dVar6) {
    param_1 = (double)((float)(dVar3 + param_1) * 0.5);
  }
  uVar2 = 0;
  dVar6 = 100.0;
  if (param_1 <= (double)*in_r7) {
    if ((double)in_r7[3] < param_1) {
      bVar1 = false;
      dVar3 = dVar6;
      goto LAB_82f5d500;
    }
    if (param_1 <= (double)in_r7[6]) {
      if (param_1 <= (double)in_r7[9]) {
        dVar3 = (double)in_r7[0x3f];
        uVar2 = 3;
        dVar6 = (double)in_r7[0x42];
      }
      else {
        dVar3 = (double)in_r7[0x39];
        uVar2 = 2;
        dVar6 = (double)in_r7[0x3c];
      }
    }
    else {
      dVar3 = (double)in_r7[0x33];
      uVar2 = 1;
      dVar6 = (double)in_r7[0x36];
    }
  }
  else {
    dVar3 = (double)in_r7[0xc];
    dVar6 = (double)in_r7[0xf];
    uVar2 = 0;
  }
  bVar1 = true;
LAB_82f5d500:
  if (bVar1) {
    memcpy(&uStack_70,0xffffffff82167c28,0x2c);
    uStack_5c = uVar2;
    dVar6 = fn_82F593C8(1.649999976158142,(double)(float)((double)(float)(dVar3 - param_1) / dVar6))
    ;
    dVar6 = fn_82F593D8(-1.75,dVar6);
    fStack_58 = (float)dVar6;
  }
  else {
    memcpy(&uStack_70,0xffffffff82167c28,0x2c);
    dVar6 = (double)in_r7[0x30];
    uStack_70 = 0;
    dVar7 = -6.0;
    fStack_6c = in_r7[0x2d];
    dVar5 = (double)in_r7[0x24];
    dVar4 = (double)((float)(dVar6 - param_1) * in_r7[0x1e] + in_r7[0x15]);
    dVar3 = (double)((float)(dVar6 - param_1) * in_r7[0x21] + in_r7[0x18]);
    dVar6 = fn_82F593D8(-6.0,(double)((float)(dVar6 - param_1) * in_r7[0x1b] + in_r7[0x12]));
    dVar6 = fn_82F593C8(dVar5,dVar6);
    fStack_68 = (float)dVar6;
    dVar5 = (double)in_r7[0x27];
    dVar6 = fn_82F593D8(dVar7,dVar4);
    dVar6 = fn_82F593C8(dVar5,dVar6);
    fStack_64 = (float)dVar6;
    dVar4 = (double)in_r7[0x2a];
    dVar6 = fn_82F593D8(dVar7,dVar3);
    dVar6 = fn_82F593C8(dVar4,dVar6);
    fStack_60 = (float)dVar6;
  }
  memcpy(param_4,&uStack_70,0x2c);
  return param_4;
}
