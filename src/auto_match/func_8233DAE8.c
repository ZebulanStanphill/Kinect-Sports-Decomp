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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_822CA8E0();
extern void fn_8233D788();
extern void fn_8233D8A0();
extern int fn_8233DE60();
extern void fn_82359C18();
extern void fn_8265C9E0();
extern unsigned char fn_8288B760();
extern void fn_828AAF70();
extern unsigned int lbl_821B16B8;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_8233DAE8(int *param_1)

{
  unsigned int stack0x00000000 = 0;

  int *piVar1;
  uchar uVar7;
  int iVar3;
  uint uVar4;
  longlong lVar2;
  int iVar5;
  undefined4 uVar6;
  int *piVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 auStack_98 [2];
  code *pcStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  int aiStack_80 [4];
  undefined4 *puStack_70;
  undefined8 uStack_60;
  int *piStack_58;
  
  fn_822CA8E0();
  iVar5 = param_1[0x2f];
  uVar7 = fn_8288B760((int)param_1);
  if (uVar7 == '\0') {
    uStack_a0 = 0;
    uStack_9c = 0;
    auStack_98[0] = 0;
    pcStack_90 = (code *)0x0;
    iVar3 = (**(code **)(*param_1 + 8))(param_1);
    fn_8233D8A0((void *)(iVar3 + 0x1ec),&uStack_a0,&uStack_9c,auStack_98,&pcStack_90);
    *(undefined4 *)(iVar5 + 0x104) = uStack_a0;
    *(undefined4 *)(iVar5 + 0x100) = uStack_9c;
    *(undefined4 *)(iVar5 + 0x10c) = auStack_98[0];
    *(code **)(iVar5 + 0x108) = pcStack_90;
    iVar3 = (**(code **)(*param_1 + 8))(param_1);
    uVar4 = (**(code **)(*(int *)(iVar3 + 0x240) + 0x3c))();
    *(uint *)(*(int *)(iVar5 + 0x1a0) + 0x24) = uVar4 & 0xff;
  }
  else {
    dVar12 = (double)*(float *)(iVar5 + 0x108);
    dVar11 = (double)*(float *)(iVar5 + 0x10c);
    dVar10 = (double)*(float *)(iVar5 + 0x100);
    dVar9 = (double)*(float *)(iVar5 + 0x104);
    iVar3 = (**(code **)(*param_1 + 8))(param_1);
    fn_8233D788((void *)(iVar3 + 0x1ec),(float)dVar9,(float)dVar10,(float)dVar11,(float)dVar12);
    iVar5 = *(int *)(*(int *)(iVar5 + 0x1a0) + 0x24);
    iVar3 = (**(code **)(*param_1 + 8))(param_1);
    fn_828AAF70((void *)(iVar3 + 0x240),'\x01' - (iVar5 == 0));
  }
  uStack_8c = 0;
  lVar2 = 0x28;
  pcStack_90 = fn_8233DE60;
  uStack_60 = 0x8233de6000000000;
  piStack_58 = param_1;
  fn_8265C9E0(0x28);
  if (lVar2 != 0) {
    *(undefined4 *)lVar2 = &lbl_821B16B8;
    memcpy(lVar2 + 8,&stack0x00000000 + -0x60,0x20);
    puStack_70 = (undefined4 *)lVar2;
    iVar5 = (**(code **)(*param_1 + 0x50))(param_1);
    piVar8 = (int *)(iVar5 + 0x80);
    if (piVar8 != (int *)(&stack0x00000000 + -0x80)) {
      piVar1 = *(int **)(iVar5 + 0x90);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))(piVar1,piVar8 != piVar1);
        *(undefined4 *)(iVar5 + 0x90) = 0;
      }
      if (puStack_70 == (undefined4 *)0x0) {
        *(undefined4 *)(iVar5 + 0x90) = 0;
      }
      else if (puStack_70 == (undefined4 *)(&stack0x00000000 + -0x80)) {
        uVar6 = (**(code **)*puStack_70)(puStack_70,piVar8);
        *(undefined4 *)(iVar5 + 0x90) = uVar6;
      }
      else {
        *(undefined4 **)(iVar5 + 0x90) = puStack_70;
        puStack_70 = (undefined4 *)0x0;
      }
    }
    fn_82359C18(aiStack_80);
    return;
  }
  uStack_84 = 0;
  puStack_88 = &___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&stack0x00000000 + -0x88);
  return;
}
