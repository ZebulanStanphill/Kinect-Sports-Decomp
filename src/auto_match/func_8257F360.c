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

extern unsigned int ___7hkpVelocityConstraintMotor__6B_;
extern int fn_8251E370();
extern void fn_8251E400();
extern int fn_8251E4D0();
extern int fn_8265BF48();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82D88EF8();
extern int fn_82D890C8();
extern void fn_82D89D70();
extern unsigned int fn_82D89E30();
extern unsigned int fn_82D89E40();
extern void fn_82D93880();
extern void fn_82D93B08();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Inlined function: __savefpr_26 */
/* WARNING: Inlined function: __restfpr_26 */

void fn_8257F360(double param_1,double param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  char cStack_c0;
  undefined1 auStack_bf [15];
  int *piStack_b0;
  int *piStack_ac;
  
  fn_8251E370(&piStack_b0,4,0);
  iVar10 = *(int *)(param_3 + 0x3e4);
  iVar4 = fn_8265BF48(param_4,0);
  uVar1 = *(uint *)(iVar10 + 0x75c);
  for (uVar6 = *(uint *)(iVar10 + 0x758); uVar6 < uVar1; uVar6 = uVar6 + 0x3f0) {
    if (*(int *)(uVar6 + 0xe8) == iVar4) {
      puVar5 = (uint *)fn_8251E4D0(&piStack_b0);
      *puVar5 = uVar6;
    }
  }
  if (piStack_b0 < piStack_ac) {
    dVar14 = 0.800000011920929;
    dVar13 = 100000000376832.0;
    dVar12 = -100000000376832.0;
    dVar11 = 1000000.0;
    piVar9 = piStack_b0;
    do {
      pvVar2 = *(void **)(*piVar9 + 0xd4);
      uVar6 = fn_82D89E30((int)pvVar2);
      if (0 < (int)uVar6) {
        iVar10 = 0;
        if (0 < (int)uVar6) {
          do {
            pvVar7 = (void *)fn_82D89E40((int)pvVar2,iVar10);
            piVar3 = *(int **)((int)pvVar7 + 0xc);
            iVar4 = (**(code **)(*piVar3 + 0x20))(piVar3);
            if (iVar4 == 2) {
              iVar4 = 2;
              if (*(int *)((int)pvVar2 + 8) != 0) {
                iVar4 = fn_82D890C8(auStack_bf,*(void **)(param_3 + 0x1f8));
              }
              fn_82CE5410();
              puVar8 = (undefined4 *)
                       (**(code **)(**(int **)(iVar4 + 0x10) + 4))(*(int **)(iVar4 + 0x10),0x20);
              *(undefined2 *)(puVar8 + 1) = 0x20;
              *(undefined2 *)((int)puVar8 + 6) = 1;
              *(undefined1 *)(puVar8 + 2) = 0;
              puVar8[4] = (float)(param_2 * dVar11);
              puVar8[6] = (float)param_1;
              *puVar8 = &___7hkpVelocityConstraintMotor__6B_;
              puVar8[5] = (float)dVar14;
              *(undefined1 *)(puVar8 + 2) = 2;
              puVar8[3] = -(float)(param_2 * dVar11);
              *(undefined1 *)(puVar8 + 7) = 0;
              piVar3[0x31] = (int)(float)dVar12;
              piVar3[0x32] = (int)(float)dVar13;
              fn_82D93880(piVar3,puVar8);
              fn_82CE4118(puVar8);
              fn_82D88EF8(*(undefined4 *)(param_3 + 0x1f8),pvVar7);
              fn_82D93B08(piVar3,pvVar7,cStack_c0);
              fn_82D89D70(pvVar2);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)uVar6);
        }
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 < piStack_ac);
  }
  fn_8251E400(&piStack_b0);
  return;
}
