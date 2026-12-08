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

extern void fn_828142D8();
extern void fn_82815360();
extern unsigned char fn_8281FDF0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_82815400(void *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uchar uVar5;
  undefined8 uVar3;
  void *pvVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int aiStack_60 [4];
  
  uVar5 = fn_8281FDF0(param_1,".instance");
  if (uVar5 != '\0') {
    uVar11 = 0;
    *param_3 = 0;
    uVar7 = 0;
    uVar6 = *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x28);
    if (uVar6 != 0) {
      iVar8 = 0;
      do {
        if (*(int *)(iVar8 + *(int *)((int)param_1 + 0x44) + 4) == param_2) {
          iVar8 = *(int *)(uVar7 * 0xe + *(int *)((int)param_1 + 0x44));
          if (iVar8 == -1) {
            return 0;
          }
          iVar12 = 0;
          do {
            piVar9 = (int *)(*(int *)((int)param_1 + 0x44) + iVar12);
            if ((*(uchar *)(piVar9 + 3) == uVar5) && (*piVar9 == iVar8)) {
              iVar10 = *(int *)((int)param_1 + 0x44) + iVar12;
              uVar1 = *(undefined4 *)(iVar10 + 8);
              uVar2 = *(undefined4 *)(iVar10 + 4);
              fn_828142D8(".instance",aiStack_60);
              if (aiStack_60[0] != 0) {
                uVar3 = (**(code **)(aiStack_60[0] + 0xc))
                                  (0,uVar1,1 << (*(byte *)(*(int *)((int)param_1 + 0x44) + iVar12 +
                                                          0xd) & 0x3f),0);
                *param_3 = (int)uVar3;
                memcpy(uVar3,uVar2,uVar1);
                uVar6 = uVar11;
                pvVar4 = param_1;
                fn_82815360((int)param_1,*(int *)((int)param_1 + 0x58),
                            *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x34),
                            *(void **)((int)param_1 + 0x5c),*param_3,uVar11);
                fn_82815360((int)pvVar4,*(int *)((int)param_1 + 0x60),
                            *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x44),
                            *(void **)((int)param_1 + 100),*param_3,uVar6);
              }
            }
            uVar11 = uVar11 + 1;
            iVar12 = iVar12 + 0xe;
          } while (uVar11 < *(uint *)(*(int *)((int)param_1 + 0x1c) + 0x28));
          return 1;
        }
        uVar7 = uVar7 + 1;
        iVar8 = iVar8 + 0xe;
      } while (uVar7 < uVar6);
    }
  }
  return 0;
}
