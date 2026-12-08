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

extern unsigned int DAT_831d3014;
extern unsigned int DAT_831d3060;
extern unsigned int DAT_831d30ac;
extern int _CountLeadingZeros();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225F160();
extern void fn_8229ECE8();
extern void fn_8229EE18();
extern void fn_8229F618();
extern int fn_82358FD8();
extern int fn_82522588();
extern void fn_825604A0();
extern unsigned int lbl_83265A28;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_8236BEF0(void *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_468 [4];
  void *pvStack_464;
  undefined1 auStack_460 [512];
  undefined1 auStack_260 [552];
  
  uVar6 = (ulonglong)*(uint *)((int)param_1 + 0x30);
  if (uVar6 != *(uint *)((int)param_1 + 0x34)) {
    dVar9 = 0.3499999940395355;
    dVar8 = 0.5;
    dVar10 = 1.0;
    dVar7 = 0.0;
    do {
      piVar2 = (int *)fn_82522588(auStack_468,uVar6);
      iVar3 = *piVar2;
      *(undefined4 *)(iVar3 + 0x390) = 1;
      puVar4 = &DAT_831d3060;
      if (*(int *)(iVar3 + 0x370) == 0) {
        puVar4 = &DAT_831d3014;
      }
      *(undefined **)(iVar3 + 0x36c) = puVar4;
      if ((*(int *)(iVar3 + 0x3c0) != 0) && (dVar8 < (double)*(float *)(iVar3 + 0x3a4))) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        if (dVar9 < (double)(float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar10))
        {
          *(undefined **)(iVar3 + 0x36c) = &DAT_831d30ac;
        }
      }
      iVar5 = *(int *)(iVar3 + 0x290);
      *(int *)(iVar3 + 0x370) = 1 - *(int *)(iVar3 + 0x370);
      if (iVar5 != 0x18) {
        if ((iVar5 == 5) || (iVar5 == 0x11)) {
          *(undefined4 *)(iVar3 + 0x368) = 1;
        }
        iVar5 = *(int *)(iVar3 + 0x260);
        *(undefined4 *)(iVar3 + 0x364) = 0;
        *(undefined4 *)(iVar3 + 0x290) = 0x18;
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        *(float *)(iVar3 + 0x29c) = (float)dVar7;
        *(int *)(iVar3 + 0x260) = iVar5;
      }
      if (pvStack_464 != (void *)0x0) {
        fn_822315A0(pvStack_464);
      }
      uVar6 = uVar6 + 8;
    } while ((uVar6 & 0xffffffff) != (ulonglong)*(uint *)((int)param_1 + 0x34));
  }
  iVar3 = fn_8225F160();
  if (*(int *)(iVar3 + 8) == 1) {
    iVar3 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar3 = fn_82250A18();
    }
    if (*(char *)(iVar3 + 4) == '\0') {
      iVar3 = *(int *)(((uint)_CountLeadingZeros(*(undefined4 *)((int)param_1 + 0xee8)) >> 2 & 8) +
                      *(int *)((int)param_1 + 0x30));
      if (*(int *)(iVar3 + 0x22c) != 0) {
        fn_825604A0((void *)(iVar3 + 0x20));
        *(undefined4 *)(iVar3 + 0x22c) = 0;
      }
    }
  }
  fn_8229F618(*(void **)(*(int *)(**(int **)((int)param_1 + 0x4b0) + 0xd4) + 0xc));
  fn_82358FD8(param_1,(int)auStack_260,0x100,-0x7de55248);
  fn_82358FD8(param_1,(int)auStack_460,0x100,-0x7de55114);
  pvVar1 = *(void **)(*(int *)((int)param_1 + 0x94) + 0x5c);
  if (*(int *)((int)param_1 + 0xe7c) == 0) {
    fn_8229EE18(pvVar1,(int)auStack_260,(int)auStack_460);
  }
  else {
    fn_8229ECE8(pvVar1,(int)auStack_260,(int)auStack_460);
  }
  *(undefined4 *)((int)param_1 + 0x348) = 1;
  return;
}
