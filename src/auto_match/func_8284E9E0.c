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

extern void fn_8280AC48();
extern void fn_8280ACD8();
extern void fn_8280B240();
extern void fn_8280CB70();
extern void fn_8280D310();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8284E9E0(double param_1,int param_2,int param_3,void *param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [96];
  
  if (*(float **)((int)param_4 + 0xbc) == (float *)0x0) {
    fVar1 = (float)((double)*(float *)((int)param_4 + 0xdc) * param_1 +
                   (double)*(float *)((int)param_4 + 0x84));
LAB_8284ea44:
    *(float *)((int)param_4 + 0x84) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x10) == (code *)0x0) {
      fVar1 = **(float **)((int)param_4 + 0xbc);
      goto LAB_8284ea44;
    }
    dVar3 = (double)(**(code **)(param_3 + 0x10))();
    *(float *)((int)param_4 + 0x84) = (float)dVar3;
  }
  if (*(float **)((int)param_4 + 0xc0) == (float *)0x0) {
    fVar1 = (float)((double)*(float *)((int)param_4 + 0xe0) * param_1 +
                   (double)*(float *)((int)param_4 + 0x88));
LAB_8284ea84:
    *(float *)((int)param_4 + 0x88) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x14) == (code *)0x0) {
      fVar1 = **(float **)((int)param_4 + 0xc0);
      goto LAB_8284ea84;
    }
    dVar3 = (double)(**(code **)(param_3 + 0x14))();
    *(float *)((int)param_4 + 0x88) = (float)dVar3;
  }
  dVar3 = 0.5;
  if (*(float **)((int)param_4 + 0xc4) == (float *)0x0) {
    fVar1 = (float)((double)(*(float *)((int)param_4 + 0xd8) * *(float *)((int)param_4 + 0xa8)) *
                    param_1 + (double)*(float *)((int)param_4 + 0x8c));
LAB_8284eae8:
    *(float *)((int)param_4 + 0x8c) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x18) == (code *)0x0) {
      fVar1 = ((**(float **)((int)param_4 + 0xc4) + 0.5) - *(float *)((int)param_4 + 0xb8)) *
              *(float *)((int)param_4 + 0xb4);
      goto LAB_8284eae8;
    }
    dVar4 = (double)(**(code **)(param_3 + 0x18))();
    *(float *)((int)param_4 + 0x8c) = (float)dVar4;
  }
  if (*(float **)((int)param_4 + 0xd0) == (float *)0x0) {
    fVar1 = (float)((double)*(float *)((int)param_4 + 0xe4) * param_1 +
                   (double)*(float *)((int)param_4 + 0x98));
LAB_8284eb28:
    *(float *)((int)param_4 + 0x98) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x1c) == (code *)0x0) {
      fVar1 = **(float **)((int)param_4 + 0xd0);
      goto LAB_8284eb28;
    }
    dVar4 = (double)(**(code **)(param_3 + 0x1c))();
    *(float *)((int)param_4 + 0x98) = (float)dVar4;
  }
  if (*(float **)((int)param_4 + 200) == (float *)0x0) {
    fVar1 = (float)((double)*(float *)(param_2 + 0x34) * param_1 +
                   (double)*(float *)((int)param_4 + 0x90));
LAB_8284eb68:
    *(float *)((int)param_4 + 0x90) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x20) == (code *)0x0) {
      fVar1 = **(float **)((int)param_4 + 200);
      goto LAB_8284eb68;
    }
    dVar4 = (double)(**(code **)(param_3 + 0x20))();
    *(float *)((int)param_4 + 0x90) = (float)dVar4;
  }
  if (*(float **)((int)param_4 + 0xcc) == (float *)0x0) {
    fVar1 = (float)((double)*(float *)(param_2 + 0x38) * param_1 +
                   (double)*(float *)((int)param_4 + 0x94));
LAB_8284eba8:
    *(float *)((int)param_4 + 0x94) = fVar1;
  }
  else {
    if (*(code **)(param_3 + 0x24) == (code *)0x0) {
      fVar1 = **(float **)((int)param_4 + 0xcc);
      goto LAB_8284eba8;
    }
    dVar4 = (double)(**(code **)(param_3 + 0x24))();
    *(float *)((int)param_4 + 0x94) = (float)dVar4;
  }
  fVar1 = *(float *)((int)param_4 + 0x84);
  if (fVar1 <= 2.0) {
    if (fVar1 < -2.0) {
      fVar1 = fVar1 + 2.0;
      goto LAB_8284ebdc;
    }
  }
  else {
    fVar1 = fVar1 - 2.0;
LAB_8284ebdc:
    *(float *)((int)param_4 + 0x84) = fVar1;
  }
  fVar1 = *(float *)((int)param_4 + 0x88);
  if (fVar1 <= 2.0) {
    if (fVar1 < -2.0) {
      fVar1 = fVar1 + 2.0;
      goto LAB_8284ec00;
    }
  }
  else {
    fVar1 = fVar1 - 2.0;
LAB_8284ec00:
    *(float *)((int)param_4 + 0x88) = fVar1;
  }
  fVar1 = *(float *)((int)param_4 + 0x98);
  dVar4 = 0.0;
  if (fVar1 <= 360.0) {
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 360.0;
      goto LAB_8284ec34;
    }
  }
  else {
    fVar1 = fVar1 - 360.0;
LAB_8284ec34:
    *(float *)((int)param_4 + 0x98) = fVar1;
  }
  fVar1 = *(float *)((int)param_4 + 0x90);
  if (fVar1 <= 360.0) {
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 360.0;
      goto LAB_8284ec58;
    }
  }
  else {
    fVar1 = fVar1 - 360.0;
LAB_8284ec58:
    *(float *)((int)param_4 + 0x90) = fVar1;
  }
  fVar1 = *(float *)((int)param_4 + 0x94);
  if (fVar1 <= 360.0) {
    if (fVar1 < 0.0) {
      fVar1 = fVar1 + 360.0;
      goto LAB_8284ec7c;
    }
  }
  else {
    fVar1 = fVar1 - 360.0;
LAB_8284ec7c:
    *(float *)((int)param_4 + 0x94) = fVar1;
  }
  if (*(int *)((int)param_4 + 0xd4) == 2) {
    if (*(int *)(param_2 + 0x58) == 0) {
      dVar6 = (double)*(float *)((int)param_4 + 0x8c);
      if (((double)*(float *)(param_2 + 0x50) < dVar6) && (*(float *)((int)param_4 + 0xa8) == 1.0))
      {
        *(float *)((int)param_4 + 0x8c) = (float)(dVar6 - (double)*(float *)((int)param_4 + 0xb4));
        goto LAB_8284ed1c;
      }
      if ((dVar6 < 0.0) && (*(float *)((int)param_4 + 0xa8) == -1.0)) {
        dVar5 = (double)*(float *)((int)param_4 + 0xb4);
        *(undefined4 *)((int)param_4 + 0xa8) = 0x3f800000;
LAB_8284edac:
        fVar1 = (float)(dVar5 + dVar6);
        goto LAB_8284edb0;
      }
    }
    else {
      fVar1 = (float)((double)*(float *)((int)param_4 + 0xb4) * dVar3);
      if ((*(float *)((int)param_4 + 0x8c) <= *(float *)(param_2 + 0x50) - fVar1) ||
         (*(float *)((int)param_4 + 0xa8) != 1.0)) {
        if ((*(float *)((int)param_4 + 0x8c) < fVar1) && (*(float *)((int)param_4 + 0xa8) == -1.0))
        {
          *(undefined4 *)((int)param_4 + 0xa8) = 0x3f800000;
        }
      }
      else {
LAB_8284ed1c:
        *(undefined4 *)((int)param_4 + 0xa8) = 0xbf800000;
      }
    }
  }
  else {
    dVar6 = (double)*(float *)((int)param_4 + 0x8c);
    if (*(int *)(param_2 + 0x58) == 0) {
      dVar5 = (double)*(float *)(param_2 + 0x50);
      if (dVar6 <= dVar5) {
        if (dVar6 < 0.0) goto LAB_8284edac;
        goto LAB_8284edb4;
      }
      fVar1 = (float)(dVar6 - dVar5);
    }
    else {
      dVar5 = (double)*(float *)(param_2 + 0x50);
      if (dVar6 <= -(double)(float)((double)*(float *)((int)param_4 + 0xb4) * dVar3 - dVar5)) {
        if ((double)(float)((double)*(float *)((int)param_4 + 0xb4) * -0.5) <= dVar6)
        goto LAB_8284edb4;
        fVar1 = (float)(dVar5 + dVar6);
      }
      else {
        fVar1 = (float)(dVar6 - dVar5);
      }
    }
LAB_8284edb0:
    *(float *)((int)param_4 + 0x8c) = fVar1;
  }
LAB_8284edb4:
  if (*(int *)(param_2 + 0x58) == 0) {
    iVar2 = (int)(*(float *)((int)param_4 + 0xb0) * *(float *)((int)param_4 + 0x8c));
    *(int *)((int)param_4 + 0xa4) = iVar2;
    if (iVar2 < *(int *)(param_2 + 0x48)) {
      if (-1 < iVar2) goto LAB_8284ee00;
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x48) + -1;
    }
    *(int *)((int)param_4 + 0xa4) = iVar2;
  }
LAB_8284ee00:
  if (((*(float *)((int)param_4 + 0x98) == 0.0) && (*(float *)((int)param_4 + 0x94) == 0.0)) &&
     (*(float *)((int)param_4 + 0x90) == 0.0)) {
    fn_8280B240(param_4,*(float *)((int)param_4 + 0x84),*(float *)((int)param_4 + 0x88),
                *(float *)((int)param_4 + 0x8c));
  }
  else {
    if (*(int *)(param_2 + 0x30) == 0) {
      fn_8280ACD8(auStack_c0);
    }
    else {
      fn_8280B240(auStack_c0,-0.5,-0.5,0.0);
    }
    dVar6 = 0.01745329238474369;
    fn_8280D310(auStack_140,'z',*(float *)((int)param_4 + 0x98) * 0.017453292);
    if ((double)*(float *)((int)param_4 + 0x90) != dVar4) {
      fn_8280D310(auStack_100,'x',(float)((double)*(float *)((int)param_4 + 0x90) * dVar6));
      fn_8280CB70(auStack_140,auStack_100,auStack_140);
    }
    if ((double)*(float *)((int)param_4 + 0x94) != dVar4) {
      fn_8280D310(auStack_100,'y',(float)((double)*(float *)((int)param_4 + 0x94) * dVar6));
      fn_8280CB70(auStack_140,auStack_100,auStack_140);
    }
    fn_8280CB70(auStack_140,auStack_c0,auStack_100);
    if (*(int *)(param_2 + 0x30) == 0) {
      fn_8280AC48(auStack_100,auStack_140);
    }
    else {
      fn_8280B240(auStack_c0,(float)dVar3,(float)dVar3,(float)dVar4);
      fn_8280CB70(auStack_c0,auStack_100,auStack_140);
    }
    fn_8280B240(auStack_80,*(float *)((int)param_4 + 0x84),*(float *)((int)param_4 + 0x88),
                *(float *)((int)param_4 + 0x8c));
    fn_8280CB70(auStack_80,auStack_140,param_4);
  }
  return;
}
