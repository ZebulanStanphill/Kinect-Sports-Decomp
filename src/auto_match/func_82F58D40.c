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

extern float fn_82F58C88();
extern double fn_82F593C8();
extern double fn_82F593D8();
extern int fn_82F593E8();
extern int fn_82F5D068();

/* WARNING: Inlined function: __savegprlr_23 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */
/* WARNING: Removing unreachable block (ram,0x82f58e38) */
/* WARNING: Removing unreachable block (ram,0x82f58e44) */

undefined8
fn_82F58D40(double param_1,int param_2,int param_3,undefined8 param_4,uint param_5,
           undefined4 *param_6)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  
  uVar3 = 0xffffffff80004005;
  if ((*(int *)(param_2 + 0x10) != 0) && (param_5 < 2)) {
    dVar9 = 1.0;
    dVar7 = fn_82F593D8(1.0,param_1);
    puVar6 = (undefined4 *)(param_5 * 8 + param_2);
    iVar4 = fn_82F5D068(*(undefined4 *)(param_5 * 8 + param_2),param_3,0);
    iVar5 = fn_82F5D068(dVar7,puVar6[1],param_3,1);
    pvVar1 = (void *)*puVar6;
    fVar10 = fn_82F58C88(pvVar1);
    dVar7 = (double)fVar10;
    pvVar2 = (void *)puVar6[1];
    fVar10 = fn_82F58C88(pvVar2);
    dVar8 = (double)fVar10;
    fn_82F593E8(*(int *)((int)pvVar1 + 0x30),*(int *)((int)pvVar2 + 0x30));
    if (param_6 != (undefined4 *)0x0) {
      dVar7 = fn_82F593D8(dVar7,dVar8);
      dVar7 = fn_82F593C8(dVar9,dVar7);
      param_6[1] = (float)dVar7;
      param_6[2] = *(undefined4 *)((param_5 + 5) * 4 + param_2);
      if ((iVar4 == 0) && (iVar5 == 0)) {
        *param_6 = 0;
      }
      else {
        param_6[1] = (float)dVar9;
        *param_6 = 1;
      }
      param_6[3] = *(undefined4 *)(param_3 + 4);
    }
    if ((float)param_6[1] < 0.1) {
      *(undefined4 *)((param_5 + 5) * 4 + param_2) = 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}
