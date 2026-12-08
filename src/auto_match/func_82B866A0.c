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

extern void fn_82AD17B0();
extern unsigned int fn_82B86348();

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong *
fn_82B866A0(double param_1,double param_2,double param_3,double param_4,ulonglong *param_5,
           uint *param_6,uint param_7)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  ulonglong uVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  float fStack0000002c;
  float fStack00000034;
  float fStack0000003c;
  float fStack00000044;
  undefined4 uStack_6c;
  float afStack_60 [6];
  
  fStack00000034 = (float)param_2;
  fStack0000003c = (float)param_3;
  fStack00000044 = (float)param_4;
  fStack0000002c = (float)param_1;
  afStack_60[0] = (float)param_1;
  afStack_60[2] = (float)param_3;
  afStack_60[1] = (float)param_2;
  afStack_60[3] = (float)param_4;
  iVar8 = (uint)((int)fStack00000044 + (int)fStack0000003c + (int)fStack00000034 +
                (int)fStack0000002c) % 7 + 0xf;
  pvVar2 = (void *)param_6[iVar8];
  do {
    if (pvVar2 == (void *)0x0) {
      uVar3 = fn_82B86348(param_6,param_7,afStack_60,0);
      *(uint *)(uVar3 + 0x20) = param_6[iVar8];
      param_6[iVar8] = uVar3;
      uVar1 = param_6[0x16];
      *param_5 = CONCAT44(uVar3,uStack_6c) & 0xffffffff00010000 | 1;
      param_6[0x16] = uVar1 + 1;
      return param_5;
    }
    if (((*(uint *)((int)pvVar2 + 0x14) & 0x3fc) == 0) &&
       (uVar1 = *(uint *)((int)pvVar2 + 8) >> 0xe & 7, param_7 <= uVar1)) {
      uVar4 = 0;
      uVar10 = 0;
      uVar3 = 0;
      if (uVar1 != 0) {
        pfVar5 = (float *)((int)pvVar2 + 0x2c);
        do {
          uVar7 = 0;
          uVar9 = 0;
          pfVar6 = afStack_60;
          lVar11 = 4;
          do {
            if (*pfVar5 == *pfVar6) {
              uVar4 = (uint)(1 << (uVar7 & 0x3f)) | uVar4;
              uVar10 = uVar10 & ~(3 << (uVar9 & 0x3f)) | uVar3 << (uVar9 & 0x3f);
            }
            uVar7 = uVar7 + 1;
            pfVar6 = pfVar6 + 1;
            uVar9 = uVar9 + 2;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          uVar3 = uVar3 + 1;
          pfVar5 = pfVar5 + 1;
        } while (uVar3 < uVar1);
      }
      if (((ulonglong)(uint)(1 << (param_7 & 0x3f)) - 1 & uVar4 + 1) == 0) {
        fn_82AD17B0((uint)param_6,pvVar2);
        uVar1 = *param_6;
        *param_5 = CONCAT44(param_6,uStack_6c) & 0xffffffff00010000 | 2;
        *param_6 = ((param_7 & 7) << 0x14 | uVar10 & 0xff) << 5 | uVar1 & 0xf1ffe01f;
        return param_5;
      }
    }
    pvVar2 = *(void **)((int)pvVar2 + 0x20);
  } while( true );
}
