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

extern int fn_8279ADE8();
extern int fn_8279AE60();
extern int fn_8279AED8();
extern int fn_827A1B60();
extern int fn_827A1F10();
extern int fn_827A3440();

/* WARNING: Inlined function: __savegprlr_27 */

uint fn_827A36C0(int param_1,ulonglong param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  float fVar5;
  bool bVar6;
  char cVar9;
  uint uVar7;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  double dVar12;
  longlong lStack_70;
  uint auStack_68 [2];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  dVar12 = 0.0;
  fStack_60 = 0.0;
  fStack_5c = 0.0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  uVar7 = 0;
  cVar9 = fn_827A3440(param_1,param_2,&fStack_60,auStack_68,0,param_3,&lStack_70);
  if (cVar9 != '\0') {
    iVar3 = *(int *)(param_1 + 8);
    fVar5 = fStack_58;
    if (param_4 == '\0') {
      fVar5 = fStack_60 + 20.0;
    }
    fVar2 = *(float *)(iVar3 + 0x44);
    if ((((fVar2 < fVar5) || (*(float *)(iVar3 + 0x48) < fStack_54)) ||
        (fStack_60 < *(float *)(iVar3 + 0x3c))) ||
       (bVar6 = true, fStack_5c < *(float *)(iVar3 + 0x40))) {
      bVar6 = false;
    }
    if ((!bVar6) && ((*(byte *)(iVar3 + 0x13c) & 0x30) == 0)) {
      uVar8 = *(uint *)(iVar3 + 0x4c);
      uVar10 = -(uint)((*((unsigned int *)(&(lStack_70)) + 0)) == 0) & 0x4b0;
      if (fVar5 <= fVar2) {
        uVar11 = uVar8;
        if (fStack_60 < *(float *)(iVar3 + 0x3c)) {
          iVar3 = (int)(*(float *)(iVar3 + 0x3c) - fStack_60);
          lStack_70 = (longlong)iVar3;
          uVar11 = (uVar8 - iVar3) - uVar10;
          uVar11 = 0xffffffffU - ((int)uVar11 >> 0x1f) & uVar11;
        }
      }
      else {
        fStack_50 = (float)dVar12;
        fStack_4c = (float)dVar12;
        fStack_48 = (float)dVar12;
        fStack_44 = (float)dVar12;
        iVar1 = (int)((fStack_60 - fVar2) + (float)(longlong)(int)uVar10);
        lStack_70 = (longlong)iVar1;
        uVar11 = iVar1 + uVar8;
        if (((param_2 & 0xffffffff) != 0) &&
           (cVar9 = fn_827A1B60(iVar3,&fStack_50,param_2 - 1), cVar9 != '\0')) {
          uVar10 = (uint)(fStack_50 - 40.0);
          lStack_70 = (longlong)(int)uVar10;
          if ((int)uVar10 < (int)uVar11) {
            uVar11 = uVar10;
          }
        }
        if ((int)uVar11 < 0) {
          uVar11 = 0;
        }
      }
      if (((*(byte *)(*(int *)(param_1 + 8) + 0x13d) & 8) == 0) || ((int)uVar11 < (int)uVar8)) {
        uVar7 = fn_8279ADE8(*(int *)(param_1 + 8),uVar11);
      }
      pvVar4 = *(void **)(param_1 + 8);
      if (auStack_68[0] < *(uint *)((int)pvVar4 + 0x38)) {
        uVar8 = fn_8279AE60((int)pvVar4,auStack_68[0]);
      }
      else {
        uVar8 = fn_827A1F10(pvVar4);
        if (auStack_68[0] <= uVar8) {
          return uVar7;
        }
        uVar8 = fn_8279AED8(*(undefined4 *)(param_1 + 8),auStack_68[0]);
      }
      uVar7 = uVar8 & 0xff | uVar7 & 0xff;
    }
  }
  return uVar7;
}
