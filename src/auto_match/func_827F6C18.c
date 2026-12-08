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

extern int fn_827F6BA8();
extern double fn_82809558();
extern float fn_828102D0();
extern void fn_828105C8();
extern int fn_82810830();
extern int fn_828108B8();
extern int fn_82810A28();
extern float fn_82810B40();
extern void fn_82810B78();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_827F6C18(int param_1,undefined4 *param_2,float *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 auStack_110 [16];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [40];
  
  uVar1 = *(ushort *)(param_1 + 0x32);
  uVar6 = (ulonglong)uVar1;
  dVar9 = -1000000000.0;
  if (uVar6 == 0) {
    dVar9 = 0.0;
    fn_828105C8(param_2,0.0,0.0,0.0);
    *param_3 = (float)dVar9;
  }
  else if (uVar6 == 1) {
    puVar4 = (undefined4 *)fn_827F6BA8((int)auStack_110,param_1,0);
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *param_2 = *puVar4;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    *param_3 = 0.0;
  }
  else {
    iVar8 = 0;
    if (0 < (longlong)(uVar6 - 1)) {
      do {
        puVar4 = (undefined4 *)fn_827F6BA8((int)auStack_110,param_1,iVar8);
        uStack_130 = *puVar4;
        uStack_12c = puVar4[1];
        iVar7 = iVar8 + 1;
        uStack_128 = puVar4[2];
        for (iVar5 = iVar7; iVar5 < (int)(uint)uVar1; iVar5 = iVar5 + 1) {
          puVar4 = (undefined4 *)fn_827F6BA8((int)&uStack_120,param_1,iVar8);
          uStack_140 = *puVar4;
          uStack_13c = puVar4[1];
          uStack_138 = puVar4[2];
          fVar11 = fn_828102D0(&uStack_130,&uStack_140);
          if (dVar9 < (double)fVar11) {
            uStack_e0 = uStack_130;
            uStack_dc = uStack_12c;
            uStack_d8 = uStack_128;
            uStack_f0 = uStack_140;
            uStack_ec = uStack_13c;
            uStack_e8 = uStack_138;
            dVar9 = (double)fVar11;
          }
        }
        iVar8 = iVar7;
      } while (iVar7 < (int)(uVar6 - 1));
    }
    puVar4 = (undefined4 *)fn_82810830(auStack_110,&uStack_e0);
    uStack_140 = *puVar4;
    uStack_13c = puVar4[1];
    dVar10 = 0.5;
    uStack_138 = puVar4[2];
    puVar4 = (undefined4 *)fn_82810A28(&uStack_120,0.5);
    uVar2 = puVar4[1];
    uVar3 = puVar4[2];
    *param_2 = *puVar4;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    dVar9 = fn_82809558(dVar9);
    fVar11 = (float)(dVar9 * dVar10);
    *param_3 = fVar11;
    iVar8 = 0;
    dVar9 = (double)(fVar11 * fVar11);
    if (uVar1 != 0) {
      do {
        puVar4 = (undefined4 *)fn_827F6BA8((int)auStack_c0,param_1,iVar8);
        uStack_140 = *puVar4;
        uStack_13c = puVar4[1];
        uStack_138 = puVar4[2];
        fVar11 = fn_828102D0(&uStack_140,param_2);
        if (dVar9 < (double)fVar11) {
          puVar4 = (undefined4 *)fn_828108B8(auStack_a0,&uStack_140);
          uStack_d0 = *puVar4;
          uStack_cc = puVar4[1];
          uStack_c8 = puVar4[2];
          fn_82810B78(&uStack_d0,auStack_110);
          puVar4 = (undefined4 *)fn_82810A28(auStack_80,*param_3);
          uStack_100 = *puVar4;
          uStack_fc = puVar4[1];
          uStack_f8 = puVar4[2];
          puVar4 = (undefined4 *)fn_828108B8(auStack_b0,param_2);
          uStack_130 = *puVar4;
          uStack_12c = puVar4[1];
          uStack_128 = puVar4[2];
          puVar4 = (undefined4 *)fn_82810830(auStack_90,&uStack_130);
          uStack_120 = *puVar4;
          uStack_11c = puVar4[1];
          uStack_118 = puVar4[2];
          puVar4 = (undefined4 *)fn_82810A28(auStack_70,(float)dVar10);
          uVar2 = puVar4[1];
          uVar3 = puVar4[2];
          *param_2 = *puVar4;
          param_2[1] = uVar2;
          param_2[2] = uVar3;
          fVar11 = fn_82810B40(&uStack_130,&uStack_140);
          fVar11 = (float)((double)fVar11 * dVar10);
          *param_3 = fVar11;
          dVar9 = (double)(fVar11 * fVar11);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)uVar1);
    }
  }
  return;
}
