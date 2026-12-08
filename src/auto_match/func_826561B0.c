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

extern unsigned int UNK_821cd8e7;
extern int builtin_strncpy();
extern int fn_82656078();
extern int fn_82656090();
extern int fn_826560A8();
extern int fn_826560E0();
extern int fn_82656138();
extern int fn_82656180();
extern int fn_82656198();
extern int memcpy();
extern int memset();
extern int strncmp();
extern int strncpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_826561B0(int param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined8 uVar7;
  uint uVar8;
  char *pcVar9;
  longlong lVar10;
  char acStack_260 [64];
  code *pcStack_220;
  dword dStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined1 uStack_210;
  undefined1 auStack_20f [51];
  code *pcStack_1dc;
  dword dStack_1d8;
  undefined4 uStack_1d4;
  undefined2 uStack_1d0;
  undefined1 auStack_1ce [54];
  undefined4 uStack_198;
  undefined1 auStack_181 [45];
  code *pcStack_154;
  undefined1 auStack_150 [27];
  undefined1 auStack_135 [37];
  code *pcStack_110;
  undefined1 auStack_10c [25];
  undefined1 auStack_f3 [39];
  code *pcStack_cc;
  dword dStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined2 uStack_bc;
  undefined1 uStack_ba;
  undefined1 auStack_b9 [49];
  code *pcStack_88;
  dword dStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 uStack_78;
  undefined1 auStack_77 [51];
  code *pcStack_44;
  
  uVar7 = 0xffffffff82da0007;
  builtin_strncpy(acStack_260,"{Connect}",10);
  memset(acStack_260 + 10,0,0x36);
  pcStack_220 = fn_82656078;
  dStack_21c = 0x7b446973;
  uStack_218 = 0x636f6e6e;
  uStack_214 = 0x6563747d;
  uStack_210 = 0;
  memset(auStack_20f,0,0x33);
  pcStack_1dc = fn_82656090;
  dStack_1d8 = 0x7b566572;
  uStack_1d4 = 0x73696f6e;
  uStack_1d0 = 32000;
  memset(auStack_1ce,0,0x36);
  puVar4 = (undefined1 *)((int)&uStack_198 + 3);
  uStack_198 = fn_826560A8;
  puVar5 = &UNK_821cd8e7;
  lVar10 = 0x13;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  memset(auStack_181,0,0x2d);
  pcStack_154 = fn_826560E0;
  memcpy(auStack_150,0xffffffff821cd8fc,0x1b);
  memset(auStack_135,0,0x25);
  pcStack_110 = fn_82656138;
  memcpy(auStack_10c,0xffffffff821cd918,0x19);
  memset(auStack_f3,0,0x27);
  pcStack_cc = fn_82656198;
  dStack_c8 = 0x7b426567;
  uStack_c4 = 0x696e4361;
  uStack_c0 = 0x70747572;
  uStack_bc = 0x657d;
  uStack_ba = 0;
  memset(auStack_b9,0,0x31);
  pcStack_88 = fn_82656180;
  dStack_84 = 0x7b456e64;
  uStack_80 = 0x43617074;
  uStack_7c = 0x7572657d;
  uStack_78 = 0;
  memset(auStack_77,0,0x33);
  uVar8 = 0;
  pcVar6 = acStack_260;
  pcStack_44 = fn_82656198;
  pcVar9 = pcVar6;
  while( true ) {
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = strncmp(param_1 + 6,pcVar9,pcVar6 + (-1 - (int)pcVar9));
    if (iVar2 == 0) break;
    uVar8 = uVar8 + 1;
    pcVar6 = pcVar9 + 0x44;
    pcVar9 = pcVar6;
    if (7 < uVar8) {
LAB_82656410:
      uVar3 = 0xffffffff821cc5a8;
LAB_82656418:
      strncpy(param_2,uVar3,param_3);
      return uVar7;
    }
  }
  iVar2 = (*(&pcStack_220)[uVar8 * 0x11])(pcVar6 + (-1 - (int)pcVar9) + param_1 + 7);
  uVar7 = 0x2da0000;
  if (iVar2 != 0) {
    uVar3 = 0xffffffff821cd954;
    goto LAB_82656418;
  }
  goto LAB_82656410;
}
