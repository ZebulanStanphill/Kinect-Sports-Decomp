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

extern int _blkmov();
extern int fn_8300D940();
extern int fn_83036908();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8300DEB0(int *param_1,uint param_2,ulonglong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint *puVar4;
  ulonglong uVar3;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  
  uVar2 = (param_4 & 0xffff) << 0x10;
  iVar7 = (param_2 & 0xff) + 1;
  puVar5 = (uint *)(param_1 + iVar7 * 3);
  for (puVar4 = (uint *)param_1[iVar7 * 3];
      (puVar4 != (uint *)puVar5[1] && ((ulonglong)*puVar4 != (uVar2 | param_3 & 0xffffffff)));
      puVar4 = puVar4 + 2) {
  }
  piVar6 = (int *)(-(uint)((uint *)puVar5[1] != puVar4) & (uint)(puVar4 + 1));
  if (piVar6 != (int *)0x0) {
    iVar7 = *param_1;
    if (iVar7 != param_1[1]) {
      do {
        fn_83036908(*(undefined4 *)(iVar7 + 4),param_2,uVar2 | param_3);
        iVar7 = iVar7 + 8;
      } while (iVar7 != param_1[1]);
    }
    if ((int *)*piVar6 != (int *)0x0) {
      (**(code **)(*(int *)*piVar6 + 0x28))();
      (**(code **)(*(int *)*piVar6 + 4))((int *)*piVar6,0xffffffff831bc7fc);
      *piVar6 = 0;
    }
    uVar3 = (ulonglong)puVar5[1];
    uVar1 = (ulonglong)*puVar5;
    if (uVar1 != uVar3) {
      do {
        if ((ulonglong)*(uint *)uVar1 == (uVar2 | param_3 & 0xffffffff)) break;
        uVar1 = uVar1 + 8;
      } while ((uVar1 & 0xffffffff) != uVar3);
      if ((uVar1 & 0xffffffff) != uVar3) {
        if ((uVar1 & 0xffffffff) < (uVar3 - 8 & 0xffffffff)) {
          _blkmov(uVar1,uVar1 + 8,
                  (((((uVar3 - 8) - uVar1) - 1 & 0xffffffff) >> 3) + 1) * 8 & 0xfffffff8);
        }
        puVar5[1] = puVar5[1] - 8;
      }
    }
    fn_8300D940(param_1);
  }
  return;
}
