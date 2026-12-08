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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82FEF5A0();
extern int fn_82FFE0F0();
extern float fn_83015B10();
extern unsigned char fn_83017108();
extern void fn_83034FA0();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_830187E8(void *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uchar uVar5;
  float *pfVar4;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  undefined1 auStack_70 [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float afStack_60 [8];
  
  RtlEnterCriticalSection((int)param_1 + 0x720);
  piVar1 = *(int **)((int)param_1 + 0x6a0);
  if (piVar1 != (int *)0x0) {
    dVar8 = 0.0;
    do {
      piVar2 = (int *)piVar1[1];
      if (piVar2 == param_2) {
        iVar6 = piVar1[4];
        if ((iVar6 == 2) || (iVar6 == 1)) {
          (**(code **)(*piVar2 + 0x50))();
        }
        else if (iVar6 == 0) {
          iVar6 = piVar1[5];
          uVar3 = piVar1[3];
          dVar9 = dVar8;
          if (iVar6 != piVar1[6]) {
            do {
              uVar5 = fn_83017108(param_1,*(uint *)(iVar6 + 4),uVar3,&fStack_6c,auStack_70);
              if (uVar5 == '\0') {
                pfVar4 = (float *)fn_82FFE0F0((int)param_1 + 0x61c,*(undefined4 *)(iVar6 + 4));
                dVar7 = dVar8;
                if (pfVar4 != (float *)0x0) {
                  dVar7 = (double)*pfVar4;
                }
                fStack_6c = (float)dVar7;
              }
              fVar10 = fn_83015B10((void *)(iVar6 + 8),fStack_6c);
              iVar6 = iVar6 + 0x14;
              dVar9 = (double)(float)((double)fVar10 + dVar9);
            } while (iVar6 != piVar1[6]);
          }
          fStack_64 = (float)dVar9;
          piVar2 = (int *)piVar1[1];
          (**(code **)(*piVar2 + 4))(piVar2,(short)piVar1[2],&fStack_64,4);
        }
        else if (iVar6 == 4) {
          iVar6 = piVar1[5];
          uVar3 = piVar1[3];
          dVar9 = dVar8;
          if (iVar6 != piVar1[6]) {
            do {
              uVar5 = fn_83017108(param_1,*(uint *)(iVar6 + 4),uVar3,&fStack_68,auStack_70);
              if (uVar5 == '\0') {
                pfVar4 = (float *)fn_82FFE0F0((int)param_1 + 0x61c,*(undefined4 *)(iVar6 + 4));
                dVar7 = dVar8;
                if (pfVar4 != (float *)0x0) {
                  dVar7 = (double)*pfVar4;
                }
                fStack_68 = (float)dVar7;
              }
              fVar10 = fn_83015B10((void *)(iVar6 + 8),fStack_68);
              iVar6 = iVar6 + 0x14;
              dVar9 = (double)(float)((double)fVar10 + dVar9);
            } while (iVar6 != piVar1[6]);
          }
          afStack_60[0] = (float)dVar9;
          fn_82FEF5A0((void *)piVar1[1],(short)piVar1[2],afStack_60);
        }
        else {
          fn_83034FA0((int)piVar2);
        }
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  RtlLeaveCriticalSection((int)param_1 + 0x720);
  return 1;
}
