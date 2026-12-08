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

extern unsigned __int64 fn_82EEDD00();
extern int fn_82F41CE0();

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_82EEE678(longlong param_1,short param_2,void *param_3,short *param_4,int param_5,
                     ushort *param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  short sVar9;
  int aiStack_80 [2];
  
  uVar1 = *(uint *)((int)param_1 + 0x70);
  uVar8 = 0;
  uVar7 = 0;
  if (*(int *)((int)param_1 + 0x74) == 0) {
    uVar8 = 0xffffffff8000ffff;
  }
  else {
    sVar9 = 0;
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        aiStack_80[0] = 0;
        uVar8 = fn_82EEDD00(param_1,uVar6,aiStack_80);
        iVar2 = aiStack_80[0];
        if ((longlong)uVar8 < 0) goto LAB_82eee8bc;
        sVar3 = sVar9;
        if ((param_2 == -1) || (param_2 == *(short *)(aiStack_80[0] + 0x14))) {
          if (param_7 == 0) {
            iVar4 = *(int *)(aiStack_80[0] + 8);
          }
          else {
            iVar4 = *(int *)(aiStack_80[0] + 0xc);
          }
          if (iVar4 == 0) {
            if (param_3 == (void *)0x0) {
LAB_82eee7e8:
              if (((param_4 == (short *)0x0) || (*(short *)(iVar2 + 0x40) == *param_4)) ||
                 (*(int *)(iVar2 + 0x10) != 0)) {
                if ((param_5 != 0) && (uVar7 < *param_6)) {
                  iVar4 = uVar7 * 2;
                  *(short *)(iVar4 + param_5) = sVar9;
                  if ((param_3 != (void *)0x0) && (*(void **)(iVar2 + 0x38) != (void *)0x0)) {
                    iVar5 = fn_82F41CE0(*(void **)(iVar2 + 0x38),param_3);
                    if (iVar5 != 0) {
                      *(short *)(iVar4 + param_5) = *(short *)(iVar4 + param_5) + 1;
                    }
                  }
                }
                uVar7 = uVar7 + 1 & 0xffff;
              }
            }
            else {
              if (*(void **)(aiStack_80[0] + 0x18) != (void *)0x0) {
                iVar4 = fn_82F41CE0(*(void **)(aiStack_80[0] + 0x18),param_3);
                if ((iVar4 != 0) && ((param_7 != 0 || (*(int *)(iVar2 + 0x20) == 0))))
                goto LAB_82eee7e8;
              }
              if ((param_7 == 0) && (*(void **)(iVar2 + 0x20) != (void *)0x0)) {
                iVar4 = fn_82F41CE0(*(void **)(iVar2 + 0x20),param_3);
                if (iVar4 != 0) goto LAB_82eee7e8;
              }
              if (*(void **)(iVar2 + 0x28) != (void *)0x0) {
                iVar4 = fn_82F41CE0(*(void **)(iVar2 + 0x28),param_3);
                if (iVar4 != 0) goto LAB_82eee7e8;
              }
              if (*(void **)(iVar2 + 0x30) != (void *)0x0) {
                iVar4 = fn_82F41CE0(*(void **)(iVar2 + 0x30),param_3);
                if (iVar4 != 0) goto LAB_82eee7e8;
              }
              if (*(void **)(iVar2 + 0x38) != (void *)0x0) {
                iVar4 = fn_82F41CE0(*(void **)(iVar2 + 0x38),param_3);
                if (iVar4 != 0) goto LAB_82eee7e8;
              }
            }
            sVar3 = sVar9 + 1;
            if (*(int *)(iVar2 + 0x38) != 0) {
              sVar3 = sVar9 + 2;
            }
          }
        }
        sVar9 = sVar3;
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffffffff) < (ulonglong)uVar1);
    }
    if ((param_5 != 0) && (*param_6 < uVar7)) {
      uVar8 = 0xffffffffc00d36b1;
    }
  }
LAB_82eee8bc:
  *param_6 = (ushort)uVar7;
  return uVar8;
}
