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

extern void fn_8267BE38();
extern void fn_82681838();
extern int fn_8268B330();
extern void fn_8268B610();
extern void fn_826944C8();
extern int fn_82695468();
extern void fn_826954C0();
extern void fn_82696330();
extern int fn_82696D38();
extern int fn_826979D0();
extern int fn_8269A190();
extern int fn_827418A8();
extern unsigned int lbl_821C24F0;
extern int storeWordConditionalIndexed();

void fn_82741E88(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar5;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined4 **ppuVar7;
  uint *puVar8;
  longlong lVar6;
  int *piVar9;
  undefined1 *puVar10;
  char in_RESERVE;
  byte bVar11;
  longlong lVar12;
  uint auStack_d0 [4];
  undefined1 auStack_c0 [16];
  int aiStack_b0 [4];
  undefined4 *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  int aiStack_88 [2];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];
  
  uVar5 = fn_82695468(param_1,0xf);
  if ((uVar5 & 0xff) == 0) {
    fn_826954C0(param_1,"Matrix");
  }
  else {
    uVar3 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
    if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
      uVar3 = 0;
    }
    if ((uVar3 & 0xffffffff) != 0) {
      ppuVar7 = &puStack_90;
      lVar12 = 6;
      do {
        ppuVar7 = ppuVar7 + 4;
        *(undefined1 *)ppuVar7 = 0;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      fn_827418A8(uVar3,(ulonglong)*(uint *)((int)param_1 + 0x18) + 0x78,auStack_80);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_80,uVar1,0);
      fn_82696D38(&puStack_a0,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_70,uVar1,0);
      fn_82696D38(&puStack_9c,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_60,uVar1,0);
      fn_82696D38(&puStack_98,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_50,uVar1,0);
      fn_82696D38(&puStack_94,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_40,uVar1,0);
      fn_82696D38(&puStack_90,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      uVar1 = *(undefined4 *)((int)param_1 + 0x18);
      uVar4 = fn_826979D0(auStack_c0,auStack_30,uVar1,0);
      fn_82696D38(&puStack_8c,uVar4,uVar1,6,0);
      fn_82696330(auStack_c0);
      fn_8268B330(auStack_d0);
      fn_8268B610(auStack_d0,"(a=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_a0,-1);
      fn_8268B610(auStack_d0,", b=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_9c,-1);
      fn_8268B610(auStack_d0,", c=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_98,-1);
      fn_8268B610(auStack_d0,", d=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_94,-1);
      fn_8268B610(auStack_d0,", tx=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_90,-1);
      fn_8268B610(auStack_d0,", ty=",-1);
      fn_8268B610(auStack_d0,(void *)*puStack_8c,-1);
      fn_8268B610(auStack_d0,&lbl_821C24F0,-1);
      fn_8269A190(aiStack_b0,(ulonglong)*(uint *)(*(int *)((int)param_1 + 0x18) + 0x78) + 0x254,
                  auStack_d0);
      fn_82681838(*(void **)((int)param_1 + 4),aiStack_b0);
      lVar12 = (ulonglong)*(uint *)(aiStack_b0[0] + 8) - 1;
      bVar11 = (lVar12 == 0) << 1;
      *(int *)(aiStack_b0[0] + 8) = (int)lVar12;
      if (lVar12 == 0) {
        fn_826944C8(aiStack_b0[0]);
      }
      lVar12 = ((ulonglong)auStack_d0[0] & 0xfffffffc) + 4;
      do {
        puVar8 = (uint *)lVar12;
        uVar3 = (ulonglong)*puVar8;
        if (in_RESERVE != '\0') {
          uVar5 = storeWordConditionalIndexed(uVar3 - 1,0,lVar12);
          *puVar8 = uVar5;
          bVar11 = 2;
        }
      } while (!(bool)(bVar11 >> 1 & 1));
      if (uVar3 == 1) {
        fn_8267BE38((uint)((ulonglong)auStack_d0[0] & 0xfffffffc));
      }
      piVar9 = aiStack_88;
      lVar12 = 5;
      do {
        piVar9 = piVar9 + -1;
        iVar2 = *piVar9;
        lVar6 = (ulonglong)*(uint *)(iVar2 + 8) - 1;
        *(int *)(iVar2 + 8) = (int)lVar6;
        if (lVar6 == 0) {
          fn_826944C8(iVar2);
        }
        lVar12 = lVar12 + -1;
      } while (-1 < lVar12);
      puVar10 = auStack_20;
      lVar12 = 5;
      do {
        puVar10 = puVar10 + -0x10;
        fn_82696330(puVar10);
        lVar12 = lVar12 + -1;
      } while (-1 < lVar12);
    }
  }
  return;
}
