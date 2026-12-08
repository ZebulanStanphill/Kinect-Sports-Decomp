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

extern int fn_82230360();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern void fn_8265CA20();
extern void fn_8288BC38();
extern int fn_8288DF40();
extern int fn_8288E380();
extern int fn_828939C0();
extern int fn_8289F350();
extern unsigned int fn_828A12E8();
extern void fn_828B5580();
extern void fn_828B55B0();
extern unsigned short fn_828B55F8();
extern void fn_828B5608();
extern unsigned int lbl_82023898;
extern unsigned int lbl_82023C3C;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_82895158(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar5;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_80 [8];
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  uint auStack_60 [4];
  undefined4 uStack_50;
  uint uStack_4c;
  
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &lbl_82023898;
  param_1[4] = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x50);
  fn_828B5608(param_1 + 5);
  param_1[8] = &lbl_82023C3C;
  fn_828B5608(param_1 + 10);
  auStack_78[0] = 0;
  param_1[0xc] = 2;
  param_1[8] = &lbl_82023C3C;
  fn_8288E380(param_1 + 0xf,0,auStack_78,auStack_80);
  param_1[0x13] = 0;
  uVar2 = fn_828A12E8(param_1[4]);
  *(int *)(uVar2 + 0x8c) = *(int *)(uVar2 + 0x8c) + 1;
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  fn_828B5580(auStack_68,(void *)(param_2 + 4));
  fn_828B5580(auStack_70,(void *)(param_2 + 4));
  uVar5 = fn_828B55F8((int)auStack_70);
  fn_828939C0(param_1,uVar5,auStack_68,uVar1);
  fn_828B55B0((int)auStack_70);
  fn_828B55B0((int)auStack_68);
  *(undefined1 *)((int)param_1 + 0x5d) = 1;
  *(undefined1 *)((int)param_1 + 0x5e) = 1;
  fn_8288BC38(param_1,*(void **)(param_2 + 0x10));
  uStack_4c = 0xf;
  uStack_50 = 0;
  auStack_60[0] = auStack_60[0] & 0xffffff;
  fn_82230360(auStack_60,0xffffffff820238e8,0x17);
  uVar2 = fn_823AA970(*(int *)(param_1[0xd] + 0x38));
  iVar3 = fn_8289F350(param_1[4],uVar2);
  if (iVar3 != 0) {
    uVar2 = fn_8240D928(iVar3);
    puVar4 = (undefined4 *)fn_8288DF40(auStack_78,param_1 + 0xf,uVar2);
    *(uint *)*puVar4 = 1 << (puVar4[1] & 0x3f) | *(uint *)*puVar4;
  }
  if (0xf < uStack_4c) {
    fn_8265CA20(auStack_60[0]);
  }
  return param_1;
}
