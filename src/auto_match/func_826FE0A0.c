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

extern void fn_8267C498();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern unsigned int fn_82685480();
extern void fn_82685680();
extern void fn_82685AA8();
extern __int64 fn_82693410();
extern int fn_826A8E58();
extern int fn_826EEB08();
extern void fn_826EEBC0();
extern int fn_826F7AE0();
extern int fn_826FCDB0();
extern void fn_8270D350();
extern int fn_8270D6C0();
extern void fn_827741E8();
extern void fn_8278C110();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_826FE0A0(int param_1)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  longlong lVar4;
  char cVar8;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  undefined8 in_r7;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  int *piStack_1a8;
  int iStack_1a4;
  int aiStack_1a0 [5];
  void *pvStack_18c;
  int iStack_188;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  lVar4 = fn_82693410();
  iVar12 = 0;
  bVar3 = false;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar11 = 0;
    do {
      cVar8 = (**(code **)(**(int **)(iVar11 + *(int *)(param_1 + 0x5c) + 4) + 8))();
      if (cVar8 != '\0') {
        bVar3 = true;
        break;
      }
      uVar6 = uVar6 + 1;
      iVar11 = iVar11 + 8;
    } while (uVar6 < *(uint *)(param_1 + 0x60));
  }
  if (bVar3) {
    lVar5 = (ulonglong)*(uint *)(param_1 + 0x100) + 8;
    if ((ulonglong)*(uint *)(param_1 + 0x100) == 0) {
      lVar5 = 0;
    }
    fn_8270D6C0((double)*(float *)(param_1 + 0xac),aiStack_1a0,lVar5,
                *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x14) + 0x18),
                (ulonglong)*(uint *)(*(int *)(param_1 + 0x6c) + 0x1c) + 0x18,in_r7,param_1 + 0xe8,
                param_1 + 0xb70);
    if ((aiStack_1a0[0] == 0) || (*(int *)(aiStack_1a0[0] + 0xc) == 0)) {
      fn_8270D350(aiStack_1a0);
      lVar5 = fn_82693410();
      lVar9 = (lVar5 - lVar4) + *(longlong *)(param_1 + 0xb68);
      goto LAB_826fe3b0;
    }
    *(uint *)(param_1 + 0xb00) = *(uint *)(param_1 + 0xb00) | 2;
    if (pvStack_18c != (void *)0x0) {
      fn_8267C4C8(pvStack_18c);
    }
    if (*(void **)(param_1 + 0x108) != (void *)0x0) {
      fn_8267C4F0(*(void **)(param_1 + 0x108));
    }
    *(void **)(param_1 + 0x108) = pvStack_18c;
    uStack_1b0 = *(undefined4 *)(param_1 + 0x940);
    (**(code **)(**(int **)(aiStack_1a0[0] + 0xc) + 0x18))
              ((double)*(float *)(param_1 + 200),(double)*(float *)(param_1 + 0xd0),
               (double)*(float *)(param_1 + 0xcc),(double)*(float *)(param_1 + 0xd4),
               *(int **)(aiStack_1a0[0] + 0xc),&uStack_1b0,param_1 + 0x78);
    if ((*(int **)(param_1 + 0x104) != (int *)0x0) && (**(int **)(param_1 + 0x104) != 0)) {
      fn_8278C110(&piStack_1a8,(void *)(param_1 + 0x104));
      uStack_1b0 = 0;
      uStack_1ac = 0;
      cVar8 = fn_826A8E58(&piStack_1a8,&uStack_1b0);
      if (cVar8 == '\0') {
        uStack_1b0 = 0;
        uStack_1ac = 0;
        do {
          iVar10 = iStack_1a4 * 0xc + *piStack_1a8;
          iVar11 = *(int *)(iVar10 + 0x10);
          if (iVar11 != 0) {
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
          }
          piVar1 = *(int **)(iVar10 + 0x10);
          (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(aiStack_1a0[0] + 0xc));
          fn_8267C498(piVar1);
          fn_827741E8(&piStack_1a8);
          cVar8 = fn_826A8E58(&piStack_1a8,&uStack_1b0);
        } while (cVar8 == '\0');
      }
    }
    uVar6 = 0;
    if (*(int *)(param_1 + 0x60) != 0) {
      do {
        piVar1 = *(int **)(iVar12 + *(int *)(param_1 + 0x5c) + 4);
        (**(code **)(*piVar1 + 0x60))(piVar1,aiStack_1a0);
        uVar6 = uVar6 + 1;
        iVar12 = iVar12 + 8;
      } while (uVar6 < *(uint *)(param_1 + 0x60));
    }
    fn_826F7AE0(param_1,aiStack_1a0);
    fn_826FCDB0(param_1,aiStack_1a0);
    (**(code **)(**(int **)(aiStack_1a0[0] + 0xc) + 0x1c))();
    *(uint *)(param_1 + 0xb00) = *(uint *)(param_1 + 0xb00) & 0xfffffffd;
    fn_82685AA8(iStack_188);
    fn_82685680(iStack_188);
    uVar6 = fn_82685480(iStack_188);
    if (uVar6 != 0) {
      pvVar2 = *(void **)(iStack_188 + 0x10);
      uVar6 = fn_82685480(iStack_188);
      uVar7 = fn_826EEB08(pvVar2);
      if (uVar6 < uVar7) {
        fn_826EEBC0(pvVar2);
      }
    }
    fn_8270D350(aiStack_1a0);
    lVar9 = fn_82693410();
    lVar5 = *(longlong *)(param_1 + 0xb68);
    lVar9 = lVar9 - lVar4;
  }
  else {
    lVar5 = fn_82693410();
    lVar9 = *(longlong *)(param_1 + 0xb68);
    lVar5 = lVar5 - lVar4;
  }
  lVar9 = lVar9 + lVar5;
LAB_826fe3b0:
  *(longlong *)(param_1 + 0xb68) = lVar9;
  return;
}
