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
extern void fn_82CE5410();
extern void fn_82CF68D8();
extern int fn_82CFC050();
extern int fn_82D00D60();
extern void fn_82D01108();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82CF7DA0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar4;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auStack_90 [72];
  
  RtlEnterCriticalSection(param_1 + 0x18);
  piVar8 = param_2;
  fn_82D01108(param_2);
  piVar1 = *(int **)(param_1 + 0x44);
  uVar4 = (ulonglong)(uint)piVar1[1];
  iVar5 = (int)(uVar4 & 0x7fffffff);
  if (iVar5 != 0) {
    param_2[2] = iVar5;
    fn_82CE5410();
    iVar5 = (**(code **)(*(int *)piVar8[5] + 4))
                      ((int *)piVar8[5],
                       ((uVar4 & 0x7fffffff) + (uVar4 & 0x1fffffff) * 8 & 0x1fffffff) << 3);
    param_2[1] = iVar5;
    fn_82CF68D8();
    fn_82CE5410();
    iVar6 = (**(code **)(**(int **)(iVar5 + 0x14) + 4))
                      (*(int **)(iVar5 + 0x14),(uVar4 & 0x3fffffff) << 2);
    *param_2 = iVar6;
    puVar12 = (undefined4 *)param_2[1];
    iVar7 = iVar6;
    fn_82CE5410();
    iVar5 = piVar1[2];
    iVar11 = 0;
    if (-1 < iVar5) {
      piVar8 = (int *)*piVar1;
      do {
        if (*piVar8 != -1) break;
        iVar11 = iVar11 + 1;
        piVar8 = piVar8 + 4;
      } while (iVar11 <= iVar5);
    }
    if (iVar11 <= iVar5) {
      puVar10 = (undefined4 *)(iVar6 + -4);
      do {
        puVar9 = (undefined4 *)(iVar11 * 0x10 + *piVar1);
        uVar2 = puVar9[1];
        uVar3 = puVar9[2];
        puVar10[1] = *puVar9;
        uVar4 = fn_82D00D60(param_1 + 8,uVar2,auStack_90,0x10);
        puVar12[0x11] = (int)uVar4;
        fn_82CFC050(puVar12 + 1,auStack_90,(uVar4 & 0x3fffffff) << 2);
        *puVar12 = uVar3;
        puVar10 = puVar10 + 1;
        (**(code **)(**(int **)(iVar7 + 0x10) + 0x2c))(*(int **)(iVar7 + 0x10),*puVar10,uVar3);
        iVar5 = piVar1[2];
        iVar11 = iVar11 + 1;
        puVar12 = puVar12 + 0x12;
        if (iVar11 <= iVar5) {
          piVar8 = (int *)(iVar11 * 0x10 + *piVar1);
          do {
            if (*piVar8 != -1) break;
            iVar11 = iVar11 + 1;
            piVar8 = piVar8 + 4;
          } while (iVar11 <= iVar5);
        }
      } while (iVar11 <= iVar5);
    }
  }
  RtlLeaveCriticalSection(param_1 + 0x18);
  return 0;
}
