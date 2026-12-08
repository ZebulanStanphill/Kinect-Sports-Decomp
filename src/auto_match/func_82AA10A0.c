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

extern int fn_82635D20();
extern void fn_82635DB8();
extern void fn_82A29A38();
extern void fn_82A9FA90();
extern int fn_82AB72A0();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82AA10A0(void *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uStack_120;
  uint auStack_11c [3];
  int aiStack_110 [5];
  uint auStack_fc [4];
  uint auStack_ec [4];
  uint auStack_dc [4];
  uint auStack_cc [4];
  uint auStack_bc [12];
  int iStack_8c;
  
  if (param_3 == 0) {
    fn_82635DB8((void *)param_2,0,1,0x90);
  }
  uVar5 = 0;
  uVar6 = 0;
  do {
    fn_82AB72A0(param_1,(uint)uVar6,aiStack_110);
    if (aiStack_110[0] == 1) {
      if ((uVar5 & 0xffffffff) != (uVar6 & 0xffffffff)) {
        fn_82A29A38();
      }
      uVar5 = uVar5 + 1;
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar4 = 0;
      uVar10 = 0;
      if ((param_3 == 0) || (bVar3 = 1, iStack_8c != 1)) {
        bVar3 = 0;
      }
      uVar7 = 0;
      puVar11 = auStack_cc;
      do {
        uVar1 = puVar11[-4];
        uVar2 = *puVar11;
        if (puVar11[4] != 0) {
          if ((uVar1 != uVar9) || (uVar2 != uVar8)) {
            if (uVar10 != 0) {
              fn_82635D20(param_2,uVar6,uVar10,uVar4);
              uVar10 = 0;
            }
            fn_82A9FA90(puVar11[-8],puVar11[-0xc],uVar1,uVar2,&uStack_120,auStack_11c);
            uVar4 = ((uint)bVar3 << 4 | uStack_120 & 0xf) << 4 | auStack_11c[0] & 0xf;
            uVar9 = uVar1;
            uVar8 = uVar2;
          }
          uVar10 = 1 << (uVar7 & 0x3f) | uVar10;
        }
        uVar7 = uVar7 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar7 < 4);
      if (uVar10 != 0) {
        fn_82635D20(param_2,uVar6,uVar10,uVar4);
      }
    }
    uVar6 = uVar6 + 1;
  } while ((uVar6 & 0xffffffff) < 0x10);
  return;
}
