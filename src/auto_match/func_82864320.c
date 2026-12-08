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

extern unsigned int DAT_832116b8;
extern unsigned int DAT_832116bc;
extern int fn_82810380();
extern __int64 fn_82862120();
extern void fn_82862238();
extern void fn_828622E8();
extern unsigned int lbl_832116B4;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82864320(int param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  double dVar9;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [32];
  
  if ((param_3 & 0xffff) != 0) {
    *(short *)(param_2 + 8) = (short)param_3;
    pvVar7 = (void *)(param_4 * 0x34 + *(int *)(param_1 + 4));
    iVar3 = param_4;
    fn_828622E8(*(void **)(param_2 + 4),param_3,DAT_832116b8,param_4,0,pvVar7);
    fn_828622E8(*(void **)(param_2 + 4),(uint)*(ushort *)(param_2 + 8),DAT_832116b8,iVar3,1,
                (void *)((int)pvVar7 + 0xc));
    iVar8 = 2;
    if (2 < *(ushort *)(param_2 + 8)) {
      dVar9 = 0.0;
      do {
        iVar4 = 0;
        if (0 < param_4) {
          iVar5 = 0;
          do {
            pvVar7 = (void *)(iVar5 + *(int *)(param_1 + 4));
            lVar1 = fn_82862120((int)pvVar7,(ulonglong)lbl_832116B4);
            if (*(char *)lVar1 != '\0') {
              fn_82862238(*(void **)(param_2 + 4),DAT_832116bc,(uint)*(ushort *)(param_2 + 8),
                          DAT_832116b8,iVar3,(void *)(iVar8 + -2));
              fn_82862238(*(void **)(param_2 + 4),DAT_832116bc,(uint)*(ushort *)(param_2 + 8),
                          DAT_832116b8,iVar3,(void *)(iVar8 + -1));
              pvVar6 = (void *)((int)pvVar7 + 0xc);
              iVar2 = fn_82810380(pvVar6,auStack_80,(float)dVar9);
              if (((iVar2 == 0) && (iVar2 = fn_82810380(pvVar7,auStack_70,(float)dVar9), iVar2 != 0)
                  ) || ((iVar2 = fn_82810380(pvVar7,auStack_80,(float)dVar9), iVar2 == 0 &&
                        (iVar2 = fn_82810380(pvVar6,auStack_70,(float)dVar9), pvVar6 = pvVar7,
                        iVar2 != 0)))) {
                fn_828622E8(*(void **)(param_2 + 4),(uint)*(ushort *)(param_2 + 8),DAT_832116b8,
                            iVar3,iVar8,pvVar6);
                iVar8 = iVar8 + 1;
                break;
              }
            }
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x34;
          } while (iVar4 < param_4);
        }
      } while (iVar8 < (int)(uint)*(ushort *)(param_2 + 8));
    }
  }
  return;
}
