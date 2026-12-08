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

extern int fn_82E2AC98();
extern int fn_82E2C2D0();
extern long fn_82E2C398();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82E2C490(int *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  int iVar6;
  ulonglong uVar4;
  longlong lVar5;
  byte *pbVar7;
  byte *pbVar8;
  uint *puStack00000024;
  uint uStack_100;
  uint uStack_fc;
  uint auStack_f8 [2];
  byte abStack_f0 [16];
  byte abStack_e0 [16];
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  
  *param_3 = 0;
  uStack_fc = 0;
  auStack_f8[0] = 0;
  uStack_100 = 0;
  puStack00000024 = param_3;
  iVar6 = (**(code **)(*param_1 + 0x84))(param_1,abStack_f0);
  if ((iVar6 < 0) || (iVar6 = (**(code **)(*param_2 + 0x84))(param_2,abStack_e0), iVar6 < 0)) {
    return -0x7ff8ffa9;
  }
  pbVar8 = abStack_f0;
  pbVar7 = abStack_e0;
  do {
    bVar1 = *pbVar8;
    bVar2 = *pbVar7;
    if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
    pbVar8 = pbVar8 + 1;
    pbVar7 = pbVar7 + 1;
  } while (pbVar8 != abStack_e0);
  if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
    *param_3 = *param_3 | 1;
  }
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1,0xffffffff82153488,abStack_f0);
  iVar6 = (**(code **)(*param_2 + 0x28))(param_2,0xffffffff82153488,abStack_e0);
  if (((int)((uVar4 & 0xffffffff) >> 0x1f) != 1) || (-1 < iVar6)) {
    pbVar8 = abStack_f0;
    pbVar7 = abStack_e0;
    do {
      bVar1 = *pbVar8;
      bVar2 = *pbVar7;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar8 = pbVar8 + 1;
      pbVar7 = pbVar7 + 1;
    } while (pbVar8 != abStack_e0);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82e2c5e8;
  }
  *param_3 = *param_3 | 2;
LAB_82e2c5e8:
  uStack_cc = 0x4c3b40a4;
  uStack_c8 = 0xbd512535;
  uStack_c4 = 0xb66fe09d;
  uStack_bc = 0x8d0a4027;
  uStack_b8 = 0xbe456d9a;
  uStack_b4 = 0xad39bb6;
  uStack_ac = 0x3d2c4e44;
  uStack_a8 = 0xb132fee5;
  uStack_a4 = 0x156c7bb0;
  iVar6 = fn_82E2C398(param_1,param_2,4,(int)auStack_d0,3,(int)&uStack_100);
  if (iVar6 < 0) {
    return iVar6;
  }
  if (uStack_100 != 0) {
    iVar6 = fn_82E2C2D0((int)param_1,(int)param_2,-0x7deaca78);
    uStack_100 = -(uint)(iVar6 != 0) & uStack_100;
    iVar6 = fn_82E2C2D0((int)param_1,(int)param_2,-0x7deaca68);
    uStack_100 = -(uint)(iVar6 != 0) & uStack_100;
    if (uStack_100 != 0) {
      *puStack00000024 = *puStack00000024 | 4;
    }
  }
  puVar3 = puStack00000024;
  iVar6 = (**(code **)(*param_1 + 0x38))(param_1,0xffffffff821536d8,&uStack_fc);
  uStack_fc = -(iVar6 >> 0x1f) - 1U & uStack_fc;
  iVar6 = (**(code **)(*param_2 + 0x38))(param_2,0xffffffff821536d8,auStack_f8);
  if (iVar6 < 0) {
    auStack_f8[0] = 0;
    iVar6 = 0;
  }
  if (uStack_fc == auStack_f8[0]) {
    if (uStack_fc == 0) {
      uStack_100 = 1;
    }
    else {
      lVar5 = fn_82E2AC98(param_1,0xffffffff821536d8);
      if (lVar5 == 0) {
        return -0x7fff0001;
      }
      iVar6 = (**(code **)(*param_2 + 0x14))(param_2,0xffffffff821536d8,lVar5,&uStack_100);
      if (iVar6 < 0) {
        return iVar6;
      }
    }
    if (uStack_100 != 0) {
      *puVar3 = *puVar3 | 8;
    }
  }
  if ((-1 < iVar6) && (*puVar3 != 0xf)) {
    iVar6 = 1;
  }
  return iVar6;
}
