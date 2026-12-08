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

extern void fn_82CE5410();
extern int fn_82DC73A8();
extern int fn_82DC74A8();
extern void fn_82DC7568();

/* WARNING: Inlined function: __savegprlr_27 */

void * fn_82DC7648(void *param_1,undefined1 *param_2)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  longlong lVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  uVar1 = *(ushort *)((int)param_1 + 4);
  uVar8 = (uint)uVar1;
  pvVar4 = param_1;
  if (*(ushort *)((int)param_1 + 6) <= uVar1) {
    if (uVar1 < 3) {
      uVar8 = 2;
    }
    uVar3 = uVar8 << 1;
    if ((uint)*(ushort *)((int)param_1 + 0xc) <= uVar8 << 1) {
      uVar3 = (uint)*(ushort *)((int)param_1 + 0xc);
    }
    pvVar4 = (void *)fn_82DC74A8(uVar3,*(undefined1 *)((int)param_1 + 8),
                                 *(undefined1 *)((int)param_1 + 9));
    fn_82DC7568(pvVar4,param_1);
    iVar5 = fn_82DC73A8((uint)*(ushort *)((int)param_1 + 2));
    lVar6 = (longlong)iVar5;
    fn_82CE5410();
    piVar2 = *(int **)((int)lVar6 + 0x10);
    (**(code **)(*piVar2 + 8))(piVar2,param_1,(longlong)iVar5);
    *param_2 = 1;
  }
  *(ushort *)((int)pvVar4 + 4) = uVar1 + 1;
  lVar6 = (longlong)((int)(uint)*(byte *)((int)pvVar4 + 10) >> 2);
  if (-1 < lVar6 + -1) {
    puVar7 = (undefined4 *)
             ((int)pvVar4 +
             (uint)*(byte *)((int)pvVar4 + 10) * (int)(short)uVar1 +
             (uint)*(ushort *)((int)pvVar4 + 6) * 0x20 + 0x2c);
    for (; lVar6 != 0; lVar6 = lVar6 + -1) {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
    }
  }
  return pvVar4;
}
