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

extern int LZCOUNT();
extern float fn_82810280();
extern __int64 fn_8305D618();
extern unsigned int fn_8305D680();
extern void fn_8305D688();
extern int fn_83066788();

/* WARNING: Inlined function: __savegprlr_24 */

char fn_83066928(double param_1,void *param_2,longlong param_3,undefined8 param_4,
                undefined1 *param_5)

{
  uint uVar2;
  int iVar4;
  int iVar5;
  longlong lVar1;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  undefined1 auStack_60 [24];
  int iVar3;
  
  iVar7 = 0;
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  iVar8 = 0;
  iVar5 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar3 = (int)param_3;
  uVar2 = fn_8305D680(iVar3);
  if (0 < (int)uVar2) {
    do {
      fn_8305D688(iVar3,iVar10,auStack_60);
      iVar4 = fn_83066788(param_2,auStack_60,(float)param_1);
      if (iVar4 == 0) {
        iVar8 = iVar8 + 1;
      }
      else if (iVar4 == 1) {
        iVar5 = iVar5 + 1;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      iVar10 = iVar10 + 1;
      uVar2 = fn_8305D680(iVar3);
    } while (iVar10 < (int)uVar2);
    if (iVar9 != 0) {
      if (iVar8 == 0) {
        if (iVar5 == 0) goto LAB_83066a08;
      }
      else if (iVar5 == 0) {
        return '\x05';
      }
      if (iVar8 == 0) {
        return '\x06';
      }
    }
  }
LAB_83066a08:
  iVar8 = 0;
  uVar2 = fn_8305D680(iVar3);
  if (0 < (int)uVar2) {
    do {
      fn_8305D688(iVar3,iVar8,auStack_60);
      iVar5 = fn_83066788(param_2,auStack_60,(float)param_1);
      if (iVar5 == 1) {
        if (0 < iVar7) {
          return '\x03';
        }
        iVar7 = iVar7 + -1;
      }
      else if (iVar5 == 0) {
        if (iVar7 < 0) {
          return '\x03';
        }
        iVar7 = iVar7 + 1;
      }
      iVar8 = iVar8 + 1;
      uVar2 = fn_8305D680(iVar3);
    } while (iVar8 < (int)uVar2);
  }
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = iVar7 == 0;
  }
  if (iVar7 == 0) {
    lVar1 = fn_8305D618(param_3);
    fVar11 = fn_82810280(param_2,(void *)lVar1);
    cVar6 = '\x01';
    if (fVar11 <= 0.0) {
      cVar6 = '\x02';
    }
  }
  else {
    cVar6 = ((int)LZCOUNT(iVar7) == 0) + '\x01';
  }
  return cVar6;
}
