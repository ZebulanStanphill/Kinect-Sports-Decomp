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

extern void fn_822315A0();
extern void fn_8226D6A0();
extern unsigned __int64 fn_8226FE40();
extern int fn_822800E8();
extern int fn_822820E0();
extern void fn_822A5480();
extern unsigned int * fn_82356F98();
extern int fn_823F2E20();
extern int fn_82528BF8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Removing unreachable block (ram,0x82281630) */

void fn_822815C8(int param_1)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int *piVar5;
  undefined1 auStack_840 [4];
  void *pvStack_83c;
  undefined1 auStack_838 [8];
  undefined2 uStack_830;
  undefined1 auStack_82e [2054];
  
  if ((*(int *)(param_1 + 0x10) != 0) && (fn_822800E8(), *(int *)(param_1 + 0xc) != 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((*(int *)(iVar1 + 0x44) != 0) &&
       (((*(int *)(iVar1 + 0x44) != 2 && (*(int *)(iVar1 + 0x8c) == 0)) &&
        (*(int *)(iVar1 + 0x6c) == 0)))) {
      if ((*(int *)(iVar1 + 0x44) == 1) || (*(int *)(iVar1 + 0x44) == 0)) {
        piVar5 = (int *)(iVar1 + 0x4c);
      }
      else {
        piVar5 = (int *)(iVar1 + 0x54);
      }
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        uStack_830 = 0;
        memset(auStack_82e,0,0x7fe);
        if (*(int *)(param_1 + 0x24) != 0) {
          if (*(void **)(param_1 + 0x60) != (void *)0x0) {
            pvVar4 = (void *)(*(int *)(iVar1 + 0x20) + 0x28);
            if (*(int *)(iVar1 + 0x20) == 0) {
              pvVar4 = (void *)0x0;
            }
            fn_82528BF8(*(void **)(param_1 + 0x60),pvVar4,&uStack_830,0x400,0,1);
          }
          fn_822A5480(*(void **)(param_1 + 0x24),(uint)&uStack_830);
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          uStack_830 = 0;
          if (*(void **)(param_1 + 0x60) != (void *)0x0) {
            pvVar4 = (void *)(*(int *)(iVar1 + 0x20) + 0x48);
            if (*(int *)(iVar1 + 0x20) == 0) {
              pvVar4 = (void *)0x0;
            }
            fn_82528BF8(*(void **)(param_1 + 0x60),pvVar4,&uStack_830,0x400,0,1);
          }
          fn_822A5480(*(void **)(param_1 + 0x28),(uint)&uStack_830);
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)) {
      pvVar4 = *(void **)(*(int *)(param_1 + 0x18) + -0xc);
      uVar2 = fn_8226FE40((uint)pvVar4);
      if (((int)uVar2 != 0) &&
         (puVar3 = *(undefined4 **)(param_1 + 0x14),
         1 < (uint)((*(int *)(param_1 + 0x18) - (int)puVar3) / 0xc))) {
        for (; (puVar3 < *(undefined4 **)(param_1 + 0x18) && ((void *)*puVar3 != pvVar4));
            puVar3 = (undefined4 *)*puVar3) {
          fn_8226D6A0((void *)*puVar3);
          fn_82356F98(auStack_840);
          fn_823F2E20(puVar3 + 1,auStack_840);
          if (pvStack_83c != (void *)0x0) {
            fn_822315A0(pvStack_83c);
          }
          puVar3 = (undefined4 *)fn_822820E0(auStack_838,(int *)(param_1 + 0x14),puVar3);
        }
      }
    }
  }
  return;
}
