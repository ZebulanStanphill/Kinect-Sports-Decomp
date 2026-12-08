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

extern int fn_82FEF5A0();
extern int fn_82FFE0F0();
extern float fn_83015B10();
extern unsigned char fn_83017108();
extern void fn_83034FA0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_83017A30(longlong param_1,int *param_2)

{
  uint uVar1;
  uchar uVar3;
  float *pfVar2;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  undefined1 auStack_50 [4];
  float fStack_4c;
  float afStack_48 [8];
  
  iVar4 = param_2[3];
  if ((iVar4 == 2) || (iVar4 == 1)) {
    (**(code **)(*(int *)*param_2 + 0x50))();
  }
  else if (iVar4 == 0) {
    iVar4 = param_2[4];
    uVar1 = param_2[2];
    dVar6 = 0.0;
    dVar7 = dVar6;
    if (iVar4 != param_2[5]) {
      do {
        uVar3 = fn_83017108((void *)param_1,*(uint *)(iVar4 + 4),uVar1,&fStack_4c,auStack_50);
        if (uVar3 == '\0') {
          pfVar2 = (float *)fn_82FFE0F0(param_1 + 0x61c,*(undefined4 *)(iVar4 + 4));
          dVar5 = dVar6;
          if (pfVar2 != (float *)0x0) {
            dVar5 = (double)*pfVar2;
          }
          fStack_4c = (float)dVar5;
        }
        fVar8 = fn_83015B10((void *)(iVar4 + 8),fStack_4c);
        iVar4 = iVar4 + 0x14;
        dVar7 = (double)(float)((double)fVar8 + dVar7);
      } while (iVar4 != param_2[5]);
    }
    afStack_48[0] = (float)dVar7;
    (**(code **)(*(int *)*param_2 + 4))((int *)*param_2,(short)param_2[1],afStack_48,4);
  }
  else if (iVar4 == 4) {
    iVar4 = param_2[4];
    uVar1 = param_2[2];
    dVar6 = 0.0;
    dVar7 = dVar6;
    if (iVar4 != param_2[5]) {
      do {
        uVar3 = fn_83017108((void *)param_1,*(uint *)(iVar4 + 4),uVar1,&fStack_4c,auStack_50);
        if (uVar3 == '\0') {
          pfVar2 = (float *)fn_82FFE0F0(param_1 + 0x61c,*(undefined4 *)(iVar4 + 4));
          dVar5 = dVar6;
          if (pfVar2 != (float *)0x0) {
            dVar5 = (double)*pfVar2;
          }
          fStack_4c = (float)dVar5;
        }
        fVar8 = fn_83015B10((void *)(iVar4 + 8),fStack_4c);
        iVar4 = iVar4 + 0x14;
        dVar7 = (double)(float)((double)fVar8 + dVar7);
      } while (iVar4 != param_2[5]);
    }
    afStack_48[0] = (float)dVar7;
    fn_82FEF5A0((void *)*param_2,(short)param_2[1],afStack_48);
  }
  else {
    fn_83034FA0(*param_2);
  }
  return;
}
