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

extern int fn_82FAB9C0();
extern float fn_83015B10();
extern double fn_8301E5E0();
extern void fn_8301F0C0();
extern unsigned int lbl_832642E0;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8301F1B8(double param_1,void *param_2,float *param_3,float *param_4,float *param_5,
                float *param_6,float *param_7,float *param_8)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  double dVar6;
  float fVar7;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  
  fStack_70 = *param_4 - *param_3;
  fStack_6c = param_4[1] - param_3[1];
  fStack_68 = param_4[2] - param_3[2];
  dVar6 = fn_8301E5E0(&fStack_70);
  *param_6 = (float)(dVar6 / param_1);
  if (*(int *)((int)param_2 + 0x4c) == 0) {
    iVar1 = fn_82FAB9C0(lbl_832642E0 + 0xfe0,*(uint *)((int)param_2 + 0xc));
    *(int *)((int)param_2 + 0x4c) = iVar1;
  }
  iVar1 = *(int *)((int)param_2 + 0x4c);
  dVar6 = 0.0;
  *param_7 = 0.0;
  *param_8 = 0.0;
  if (iVar1 != 0) {
    uVar3 = (uint)*(byte *)(iVar1 + 0x5d);
    pvVar2 = (void *)(uVar3 * 3);
    pvVar5 = (void *)(-(uint)(*(byte *)(iVar1 + 0x5c) != 0xff) &
                     (uint)*(byte *)(iVar1 + 0x5c) * 0xc + iVar1 + 0x20);
    pvVar4 = (void *)(-(uint)(uVar3 != 0xff) & uVar3 * 0xc + iVar1 + 0x20);
    if (pvVar5 != (void *)0x0) {
      fVar7 = fn_83015B10(pvVar5,*param_6);
      *param_7 = fVar7;
    }
    if (pvVar4 == pvVar5) {
      *param_8 = *param_7;
    }
    else if (pvVar4 != (void *)0x0) {
      fVar7 = fn_83015B10(pvVar4,*param_6);
      *param_8 = fVar7;
    }
    if (((*(byte *)(iVar1 + 0x61) & 0x80) != 0) &&
       ((*(int *)((int)param_2 + 8) == 3 ||
        ((*(int *)((int)param_2 + 8) == 2 && (*(char *)((int)param_2 + 0x32) != '\0')))))) {
      fn_8301F0C0(param_2,param_3,&fStack_70,*param_6,pvVar2,param_5);
      return;
    }
  }
  *param_5 = (float)dVar6;
  return;
}
