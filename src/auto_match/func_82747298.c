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

extern int fn_826824B0();
extern int fn_82695468();
extern void fn_826954C0();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_82696958();
extern int fn_827459D8();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82747298(void *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar4;
  undefined1 uVar8;
  double dStack_60;
  double dStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  double dStack_30;
  double dStack_28;
  
  uVar8 = 0;
  if (0 < *(int *)((int)param_1 + 0x1c)) {
    uVar1 = *(undefined4 *)((int)param_1 + 0x18);
    uVar3 = fn_826957D0(param_1,0);
    iVar5 = fn_82696958(uVar3,uVar1);
    if ((iVar5 != 0) &&
       (iVar6 = (**(code **)(*(int *)(iVar5 + 0x10) + 8))(iVar5 + 0x10), iVar6 == 0x11)) {
      uVar7 = fn_82695468(param_1,0x11);
      if ((uVar7 & 0xff) == 0) {
        fn_826954C0(param_1,"Rectangle");
        return;
      }
      lVar4 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
      if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
        lVar4 = 0;
      }
      *(uint *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1U & 0x8fffffff;
      dStack_60 = 0.0;
      dStack_58 = 0.0;
      dStack_50 = 0.0;
      dStack_48 = 0.0;
      dStack_40 = 0.0;
      dStack_38 = 0.0;
      dStack_30 = 0.0;
      dStack_28 = 0.0;
      fn_827459D8(lVar4,*(undefined4 *)((int)param_1 + 0x18),&dStack_60);
      fn_827459D8(iVar5,*(undefined4 *)((int)param_1 + 0x18),&dStack_40);
      if ((((dStack_60 != dStack_40) || (dStack_50 != dStack_30)) || (dStack_58 != dStack_38)) ||
         (uVar8 = 1, dStack_48 != dStack_28)) {
        uVar8 = 0;
      }
      fn_826824B0(iVar5);
    }
  }
  puVar2 = *(undefined1 **)((int)param_1 + 4);
  fn_826959C8(puVar2);
  puVar2[4] = uVar8;
  *puVar2 = 2;
  return;
}
