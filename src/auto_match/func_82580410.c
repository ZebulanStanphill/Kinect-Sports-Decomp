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

extern unsigned int DAT_8327f710;
extern unsigned int ___C__06BEGAPEFG_GAME_3_2__AA_;
extern void fn_82522D98();
extern int fn_825994A0();
extern void fn_8265C9E0();
extern void fn_827D5470();
extern int fn_827D7F40();
extern unsigned __int64 fn_827DA270();
extern void fn_827DA4D0();
extern int fn_827DB0F8();
extern int fn_827DB3E8();
extern int fn_827DC600();
extern unsigned int * fn_827DCCD0();
extern unsigned int * fn_827DD140();
extern void fn_827DD180();
extern int fn_827DDB88();
extern int fn_827DDBF8();
extern int fn_82A1E6A0();
extern int fn_82A1EFC0();
extern int fn_82A1F478();
extern int fn_82BFE230();
extern void fn_82BFE3B0();
extern unsigned int lbl_821AC4A4;
extern unsigned int lbl_821C55A0;
extern unsigned int lbl_821C55C8;
extern unsigned int lbl_821C55DC;
extern unsigned int lbl_821C55E4;
extern unsigned int lbl_821C55F8;
extern unsigned int lbl_821CB794;
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8326B7C8;
extern unsigned int lbl_8326C3A8;
extern int memset();
extern unsigned int uRam831c0feb;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82580410(void)

{
  char *pcVar1;
  bool bVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  undefined4 *apuStack_110 [4];
  undefined *puStack_100;
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined *puStack_f0;
  void *pvStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [28];
  undefined4 uStack_94;
  code *pcStack_88;
  code *pcStack_84;
  undefined4 uStack_80;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [24];
  
  apuStack_110[0] = (undefined4 *)0x0;
  bVar2 = false;
  memset(0xffffffff8326b5c8,0,0x200);
  pcVar8 = &___C__06BEGAPEFG_GAME_3_2__AA_;
  do {
    if ((char *)0x831c0feb < pcVar8) break;
    pcVar1 = pcVar8 + -0xffebd4;
    *pcVar8 = *pcVar1;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  if (pcVar8 == (char *)0x831c0fec) {
    uRam831c0feb = 0;
  }
  pvStack_ec = (void *)0x0;
  uStack_e8 = 0;
  lVar11 = 6;
  puStack_f0 = &lbl_821C55F8;
  puVar3 = &uStack_b8;
  do {
    puVar9 = puVar3;
    puVar3 = puVar9 + 1;
    *puVar3 = 0;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined4 *)(puVar9 + 2) = 0;
  uStack_80 = 0;
  uStack_e4 = 0;
  pcStack_88 = fn_827DDB88;
  pcStack_84 = fn_827DDBF8;
  uStack_94 = 0x34;
  fn_82BFE230(auStack_b0,&pvStack_ec);
  fn_82A1EFC0(&uStack_e0,0,0x24);
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 3;
  uStack_d0 = 0;
  uStack_cc = 0x20000;
  uStack_c8 = 0x20;
  uStack_c4 = 0x80;
  uStack_c0 = 0x40000;
  fn_82A1F478(&uStack_e0);
  uVar4 = 0xc18;
  fn_82522D98(0xc18);
  uVar4 = fn_827DA270(0xc18,uVar4);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = fn_827DC600(uVar4,&puStack_f0,0);
  }
  lbl_8326B7C8 = (int)uVar5;
  fn_827DB3E8(0x3fbc28f5c0000000,0x3e80000000000000,0x3fc3333340000000,uVar5,0,5,0x20000,0x800);
  fn_827DCCD0(apuStack_110);
  fn_827DA4D0(lbl_8326B7C8,1,apuStack_110);
  fn_827DD140(auStack_60);
  fn_827DB0F8(lbl_8326B7C8,auStack_60,0xffffffff821c5584,0,0,0,0,0);
  fn_827DB3E8(0x3f8a9fbe80000000,0x3e6e1e1e20000000,0x3fb99999a0000000,lbl_8326B7C8,1,5,0x1000,0x200
             );
  fn_827DD140(auStack_70);
  fn_827DB0F8(lbl_8326B7C8,auStack_70,0xffffffff821c5588,1,1,0,0,0);
  pvStack_fc = (void *)0x0;
  uStack_f8 = 0;
  lVar11 = 6;
  puStack_100 = &lbl_821C55F8;
  puVar3 = &uStack_b8;
  do {
    puVar9 = puVar3;
    puVar3 = puVar9 + 1;
    *puVar3 = 0;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined4 *)(puVar9 + 2) = 0;
  uStack_80 = 0;
  uStack_f4 = 0;
  uStack_94 = 0x34;
  pcStack_88 = fn_827DDB88;
  pcStack_84 = fn_827DDBF8;
  fn_82BFE230(auStack_b0,&pvStack_fc);
  lVar11 = 0x408;
  fn_827D5470((void *)0x408);
  if (lVar11 == 0) {
    lbl_83265A24 = 0;
    puVar10 = apuStack_110[0];
  }
  else {
    lVar6 = 0x10;
    fn_8265C9E0(0x10);
    if (lVar6 == 0) {
      lVar6 = 0;
      puVar10 = apuStack_110[0];
    }
    else {
      lVar7 = 4;
      fn_8265C9E0(4);
      if (lVar7 == 0) {
        lVar7 = 0;
      }
      else {
        *(undefined4 *)lVar7 = &lbl_821C55E4;
      }
      bVar2 = true;
      puVar10 = (undefined4 *)lVar6;
      puVar10[1] = &lbl_821AC4A4;
      puVar10[2] = 1;
      *puVar10 = &lbl_821C55C8;
      puVar10[1] = &lbl_821C55DC;
      puVar10[3] = (int)lVar7;
      puVar10 = (undefined4 *)0x0;
    }
    lbl_83265A24 = fn_827D7F40(lVar11,&puStack_100,lbl_8326B7C8,lVar6);
  }
  if ((bVar2) && (puVar10 != (undefined4 *)0x0)) {
    (**(code **)*puVar10)(puVar10,1);
  }
  DAT_8327f710 = fn_825994A0;
  lbl_8326C3A8 = fn_82A1E6A0(0,0,1,0);
  puStack_100 = &lbl_821C55F8;
  if (pvStack_fc != (void *)0x0) {
    fn_82BFE3B0(pvStack_fc);
    pvStack_fc = (void *)0x0;
  }
  puStack_100 = &lbl_821CB794;
  fn_827DD180(auStack_70);
  fn_827DD180(auStack_60);
  puStack_f0 = &lbl_821C55F8;
  apuStack_110[0] = (undefined4 *)&lbl_821C55A0;
  if (pvStack_ec != (void *)0x0) {
    fn_82BFE3B0(pvStack_ec);
  }
  return;
}
