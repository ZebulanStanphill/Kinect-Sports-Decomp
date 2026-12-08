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

extern int XeKeysGetConsoleID();
extern int fn_829D53F0();
extern int fn_829D5590();
extern int fn_829D7180();
extern void fn_829DD268();
extern int fn_82A1DDC0();
extern void fn_82A29A40();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_829D7230(longlong param_1,uint param_2,uint param_3,longlong param_4,int *param_5)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uStack_d4c;
  undefined4 auStack_d48 [2];
  int aiStack_d40 [208];
  undefined1 auStack_a00 [20];
  undefined4 auStack_9ec [609];
  
  uVar4 = ZEXT48(&stack0x00000000);
  auStack_d48[0] = 0;
  uStack_d4c = 0;
  memset(uVar4 - 0xba0,0,0x198);
  memset(uVar4 - 0xd40,0,0x198);
  memset(uVar4 - 0xa00,0,0x990);
  memset(param_4,0,0x32000);
  puVar2 = (undefined4 *)param_4;
  puVar2[1] = 1;
  lVar11 = param_4 + 8;
  *puVar2 = 0x10001;
  uVar12 = (param_4 - lVar11) + 0x32000;
  uVar5 = fn_829D53F0(param_2,param_3,&uStack_d4c,auStack_d48,auStack_a00);
  if ((uVar5 & 0xff) != 0) {
    fn_829D7180(auStack_d48[0],uVar4 - 0xa00,uVar4 - 0xd40,uVar4 - 0xd50,param_1);
    if ((ulonglong)uStack_d4c < (uVar12 & 0xffffffff)) {
      uVar12 = (ulonglong)uStack_d4c;
    }
  }
  uVar12 = (uVar12 - 0x34 & 0xffffffff) / 0x7d4;
  fn_829DD268((int)param_1,uVar12,uVar4 - 0xba0);
  uVar9 = 0;
  iVar8 = -1;
  bVar3 = false;
  iVar6 = 0;
  iVar7 = 0;
  if (uVar12 != 0) {
    lVar10 = uVar4 - 0xba4;
    do {
      iVar1 = *(int *)((int)lVar10 + 4);
      if (iVar1 < 0) {
        if (aiStack_d40[iVar1] != iVar8) {
          if (iVar8 != -1) {
            lVar11 = (ulonglong)*(uint *)lVar11 + lVar11;
            puVar2[1] = puVar2[1] + 1;
          }
          iVar6 = fn_829D5590(lVar11);
          iVar8 = aiStack_d40[*(int *)((int)lVar10 + 4)];
          fn_82A1DDC0(iVar6,auStack_9ec[iVar8 * 6],0x20);
LAB_829d7410:
          *(undefined4 *)(iVar6 + 0x18) = 0;
          iVar7 = iVar6 + 0x1c;
        }
      }
      else if (!bVar3) {
        if (iVar8 != -1) {
          lVar11 = (ulonglong)*(uint *)lVar11 + lVar11;
          puVar2[1] = puVar2[1] + 1;
        }
        iVar6 = fn_829D5590(lVar11);
        iVar7 = XeKeysGetConsoleID(iVar6,0);
        if (iVar7 < 0) {
          return 0xffffffff80004005;
        }
        fn_82A29A40((void *)(iVar6 + 6));
        bVar3 = true;
        goto LAB_829d7410;
      }
      lVar10 = lVar10 + 4;
      fn_82A1DDC0(iVar7,(ulonglong)*(uint *)lVar10 * 0x7d4 + param_1 + 0xf4a18,0x7d4);
      uVar9 = uVar9 + 1;
      iVar7 = iVar7 + 0x7d4;
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
      *(int *)lVar11 = *(int *)lVar11 + 0x7d4;
    } while ((uVar9 & 0xffffffff) < uVar12);
  }
  *param_5 = iVar7 - (int)puVar2;
  return 0;
}
