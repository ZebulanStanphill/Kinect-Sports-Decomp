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

extern int fn_829D3900();
extern unsigned int * fn_829D47B0();
extern int fn_829DE440();
extern int fn_829DF4B0();
extern int fn_82A28E60();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_829DF810(int param_1,int param_2,undefined8 param_3,void *param_4,undefined4 param_5,
                     undefined4 param_6,uint *param_7,undefined8 param_8)

{
  char cVar2;
  ulonglong uVar1;
  uint uVar3;
  uint uVar4;
  int aiStack_b0 [2];
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  uint uStack_78;
  int iStack_74;
  int *piStack_70;
  void *pvStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  
  fn_829D47B0(aiStack_b0,0x4b000);
  memset(aiStack_b0[0],0,0x4b000);
  iStack_a4 = aiStack_b0[0];
  piStack_70 = &iStack_a8;
  uStack_a0 = 2;
  uStack_60 = 0x3fc00000;
  uStack_58 = 0;
  iStack_a8 = param_2;
  pvStack_6c = param_4;
  uStack_68 = param_5;
  uStack_64 = param_6;
  cVar2 = fn_829DF4B0(&piStack_70,param_1,&uStack_80);
  if (cVar2 == '\0') {
    if (aiStack_b0[0] != 0) {
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,aiStack_b0[0]);
    }
    uVar1 = 0;
  }
  else {
    fn_829D3900(2,param_4,uStack_80,iStack_7c,*(ushort *)(param_1 + 0x14),&uStack_90,&uStack_8c);
    fn_829D3900(2,param_4,uStack_78,iStack_74,*(ushort *)(param_1 + 0x14),&uStack_88,&uStack_84);
    uVar3 = *(uint *)(param_2 + 4);
    if ((int)(-(uint)((ulonglong)uStack_90 < 0xffffffff80000000) & uStack_90) < (int)uVar3) {
      uVar3 = -(uint)((ulonglong)uStack_90 < 0xffffffff80000000) & uStack_90;
    }
    *param_7 = uVar3;
    uVar3 = *(uint *)(param_2 + 8);
    if ((int)(-(uint)((ulonglong)uStack_8c < 0xffffffff80000000) & uStack_8c) < (int)uVar3) {
      uVar3 = -(uint)((ulonglong)uStack_8c < 0xffffffff80000000) & uStack_8c;
    }
    param_7[1] = uVar3;
    uVar3 = uStack_90;
    if ((int)uStack_90 <= (int)uStack_88) {
      uVar3 = uStack_88;
    }
    uVar4 = *(uint *)(param_2 + 4);
    if (((int)uVar3 < (int)uVar4) && (uVar4 = uStack_90, (int)uStack_90 <= (int)uStack_88)) {
      uVar4 = uStack_88;
    }
    param_7[2] = uVar4;
    uVar3 = uStack_8c;
    if ((int)uStack_8c <= (int)uStack_84) {
      uVar3 = uStack_84;
    }
    uVar4 = *(uint *)(param_2 + 8);
    if (((int)uVar3 < (int)*(uint *)(param_2 + 8)) &&
       (uVar4 = uStack_8c, (int)uStack_8c <= (int)uStack_84)) {
      uVar4 = uStack_84;
    }
    param_7[3] = uVar4;
    uVar1 = fn_829DE440(param_2,param_3,param_7,param_8,aiStack_b0[0],*(undefined4 *)(param_2 + 4));
    uVar1 = (uVar1 & 0xffffffff) >> 0x1f ^ 1;
    if (aiStack_b0[0] != 0) {
      fn_82A28E60(*(undefined4 *)(lbl_832179FC + 0x8f4cc),0,aiStack_b0[0]);
    }
  }
  return uVar1;
}
