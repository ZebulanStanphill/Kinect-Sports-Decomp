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

extern int ABS();
extern int fn_829DB740();
extern int fn_829E3C40();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_829E32C0(double param_1,double param_2,int param_3,undefined8 param_4,undefined8 param_5,
               undefined4 *param_6)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  float fStack_70;
  float fStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  float fStack_4c;
  float fStack_48;
  
  if ((*(char *)(param_3 + 0x6c) == '\0') || (*(char *)(param_3 + 0x6d) == '\0')) {
    return -0x7fff0001;
  }
  iStack_68 = 1;
  uStack_64 = 1;
  fStack_70 = 100.0;
  uStack_60 = 4;
  fStack_6c = 100.0;
  uStack_58 = 1;
  fStack_4c = 60.0;
  iStack_50 = 0;
  fStack_48 = 84.0;
  iVar5 = fn_829E3C40(*(void **)(param_3 + 8),&fStack_70);
  if (iVar5 < 0) {
    return iVar5;
  }
  iVar5 = fn_829DB740();
  uVar2 = *(uint *)(param_3 + 0x68);
  *(int *)(param_3 + 0x68) = iVar5;
  lVar6 = (ulonglong)uVar2 - (longlong)iVar5;
  if ((lVar6 == lVar6 + -1 + (ulonglong)(lVar6 == 0)) && (iStack_50 != 2)) {
    if (iStack_68 != 0) {
      fVar1 = *(float *)(param_3 + 0x10);
      fVar4 = fVar1;
      if (fVar1 < fStack_70) {
        fVar4 = fStack_70;
      }
      fVar3 = *(float *)(param_3 + 0x60);
      if (fStack_70 <= *(float *)(param_3 + 0x60)) {
        fVar3 = fStack_70;
      }
      if (ABS(fStack_6c - fStack_70) < *(float *)(param_3 + 0x74) * fVar3) {
        fVar3 = fStack_70;
        if (fVar1 <= fStack_70) {
          fVar3 = fVar1;
        }
        if (fVar4 < fVar3 * 2.0) {
          memcpy(param_3 + 0x10,&fStack_70,0x30);
          *(undefined4 *)(param_3 + 0x74) = 0x3e428f5c;
          goto LAB_829e3474;
        }
      }
      *(undefined1 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x74) = 0x3d23d70a;
      *param_6 = 5;
      return 0;
    }
    if (ABS(fStack_4c - fStack_48) < *(float *)(param_3 + 0x70) * fStack_48) {
      *(float *)(param_3 + 0x70) = (float)param_2;
      memcpy(param_3 + 0x10,&fStack_70,0x30);
LAB_829e3474:
      *(undefined1 *)(param_3 + 0x78) = 1;
      *param_6 = 0;
      return 0;
    }
    if (0.0 < fStack_4c - fStack_48) {
      *param_6 = 1;
      goto LAB_829e34a4;
    }
    uVar7 = 3;
  }
  else {
    uVar7 = 5;
  }
  *param_6 = uVar7;
LAB_829e34a4:
  *(float *)(param_3 + 0x70) = (float)param_1;
  *(undefined1 *)(param_3 + 0x78) = 0;
  return 0;
}
