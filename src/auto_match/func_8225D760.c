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

extern int fn_822C5B18();
extern void fn_82359C18();
extern void fn_82F63108();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8225D760(int param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [32];
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  puVar7 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar2 = fn_822C5B18(auStack_c0);
  uVar3 = fn_822C5B18(auStack_a0,uVar2);
  pvVar4 = (void *)fn_822C5B18(auStack_80,uVar3);
  pvVar5 = pvVar4;
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    if (*(int **)((int)pvVar4 + 0x10) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108(pvVar5,*puVar7);
    }
    pvVar5 = (void *)(**(code **)(**(int **)((int)pvVar4 + 0x10) + 4))();
    if (((uint)pvVar5 & 0xff) != 0) break;
  }
  fn_82359C18(pvVar4);
  fn_82359C18((void *)uVar3);
  if (puVar7 != puVar1) {
    pvVar4 = (void *)fn_822C5B18(auStack_60,uVar2);
    puVar6 = puVar7;
    pvVar5 = pvVar4;
    while (puVar6 = puVar6 + 1, puVar6 != puVar1) {
      if (*(int **)((int)pvVar4 + 0x10) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        fn_82F63108(pvVar5,*puVar6);
      }
      pvVar5 = (void *)(**(code **)(**(int **)((int)pvVar4 + 0x10) + 4))();
      if (((uint)pvVar5 & 0xff) == 0) {
        *puVar7 = *puVar6;
        puVar7 = puVar7 + 1;
      }
    }
    fn_82359C18(pvVar4);
  }
  fn_82359C18((void *)uVar2);
  if (puVar7 != *(undefined4 **)(param_1 + 0x14)) {
    memmove(puVar7,*(undefined4 **)(param_1 + 0x14),0);
    *(undefined4 **)(param_1 + 0x14) = puVar7;
  }
  fn_82359C18(param_2);
  return;
}
