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
extern int fn_8229AE10();
extern unsigned int fn_822ABA88();
extern int fn_822B67F8();
extern int fn_822B98A8();
extern void fn_82436240();
extern int fn_82672C20();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8244FF78(void *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  uVar7 = 0;
  uVar8 = 0;
  do {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x44) + 200);
    if ((uint)(*(int *)(*(int *)((int)param_1 + 0x44) + 0xcc) - iVar1 >> 3) <= uVar7) break;
    piVar2 = *(int **)(**(int **)(**(int **)((int)param_1 + 0x40) + 8) + *(int *)(uVar8 + iVar1) * 4
                      );
    uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
    uVar7 = uVar7 + 1;
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x44) + 0xb8);
    iVar3 = *(int *)(*(int *)(*(int *)((int)param_1 + 0x44) + 200) + uVar8);
    fn_822B67F8(uVar4);
    pvVar5 = (void *)fn_822B98A8();
    fn_82436240(param_1,uVar7,(void *)(iVar3 * 0x18 + iVar1 + 0x14),pvVar5);
    uVar8 = uVar8 + 8;
  } while (uVar8 < 0x18);
  iVar1 = *(int *)(**(int **)((int)param_1 + 0x40) + 0xa0);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x40) != 1)) {
    iVar1 = *(int *)(**(int **)((int)param_1 + 0x40) + 0xd4);
    if (*(int *)(iVar1 + 0x34) == 0) {
      puVar6 = (undefined4 *)fn_8229AE10(auStack_30,iVar1);
      fn_82672C20(*puVar6,0xffffffff821aa298,0,0);
      if (pvStack_2c != (void *)0x0) {
        fn_822315A0(pvStack_2c);
      }
      *(undefined4 *)(iVar1 + 0x34) = 1;
    }
  }
  return;
}
