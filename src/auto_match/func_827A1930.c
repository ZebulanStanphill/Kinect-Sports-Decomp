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

extern void fn_827555D8();
extern void fn_82756488();
extern int fn_82756F70();
extern unsigned int fn_827912D8();
extern int fn_827A0BD0();
extern int fn_827A9228();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_827A1930(void *param_1,float *param_2,ulonglong param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 uVar7;
  int iVar8;
  ulonglong uVar9;
  int *apiStack_c0 [2];
  uint uStack_b8;
  uint uStack_a0;
  uint uStack_9c;
  
  if ((param_2 == (float *)0x0) ||
     (uVar4 = fn_827912D8(*(void **)((int)param_1 + 8)), (ulonglong)uVar4 <= (param_3 & 0xffffffff))
     ) {
    uVar7 = 0;
  }
  else {
    fn_827A0BD0(param_1);
    fn_827A9228(apiStack_c0,(int)param_1 + 0x24,param_3);
    uVar7 = 0;
    if ((apiStack_c0[0] == (int *)0x0) ||
       (((uint)apiStack_c0[0][1] <= uStack_b8 || (bVar3 = false, (int)uStack_b8 < 0)))) {
      bVar3 = true;
    }
    if (!bVar3) {
      piVar2 = *(int **)(uStack_b8 * 4 + *apiStack_c0[0]);
      uVar5 = (ulonglong)(uint)piVar2[2];
      if ((*piVar2 < 0) && (uVar5 = (ulonglong)(uint)piVar2[2] & 0xffffff, uVar5 == 0xffffff)) {
        uVar5 = 0xffffffffffffffff;
      }
      fn_82756F70((int)&uStack_a0,piVar2);
      iVar8 = 0;
      uVar9 = 0;
      while( true ) {
        if ((uStack_a0 == 0) || (bVar3 = false, uStack_9c <= uStack_a0)) {
          bVar3 = true;
        }
        if (bVar3) goto LAB_827a1b40;
        if ((uVar9 & 0xffffffff) == (param_3 - uVar5 & 0xffffffff)) break;
        uVar4 = (uint)*(ushort *)(uStack_a0 + 2);
        if ((*(ushort *)(uStack_a0 + 6) >> 6 & 1) != 0) {
          uVar4 = -uVar4;
        }
        iVar8 = uVar4 + iVar8;
        fn_827555D8(&uStack_a0);
        uVar9 = uVar9 + 1;
      }
      if ((*(byte *)(uStack_a0 + 6) & 1) == 0) {
        uVar7 = 1;
        *param_2 = 0.0;
        param_2[1] = 0.0;
        param_2[2] = 0.0;
        param_2[3] = 0.0;
        uVar4 = (uint)*(ushort *)(uStack_a0 + 2);
        if ((*(ushort *)(uStack_a0 + 6) >> 6 & 1) != 0) {
          uVar4 = -(uint)*(ushort *)(uStack_a0 + 2);
        }
        param_2[1] = 40.0;
        param_2[2] = (float)(longlong)(int)uVar4;
        if (*piVar2 < 0) {
          uVar6 = (uint)*(ushort *)((int)piVar2 + 0x16);
        }
        else {
          uVar6 = piVar2[6];
        }
        param_2[3] = (float)(longlong)(int)uVar6;
        iVar1 = piVar2[4];
        *param_2 = (float)(longlong)iVar8 + 40.0;
        param_2[1] = (float)(longlong)iVar1 + 40.0;
        param_2[2] = (float)(longlong)(int)uVar4 + (float)(longlong)iVar8 + 40.0;
        param_2[3] = (float)(longlong)(int)uVar6 + (float)(longlong)iVar1;
      }
LAB_827a1b40:
      fn_82756488((int)&uStack_a0);
    }
  }
  return uVar7;
}
