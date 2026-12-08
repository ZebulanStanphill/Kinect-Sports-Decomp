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

extern long fn_82F377E8();
extern int fn_82F39000();
extern int fn_82F40450();
extern unsigned int lbl_820ED0A8;
extern unsigned int lbl_820ED0B8;

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82F392A8(int *param_1,ulonglong param_2,ulonglong param_3,undefined4 *param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  dword *pdVar7;
  uint uVar8;
  longlong lVar9;
  undefined4 *puStack_80;
  undefined1 auStack_7c [4];
  ulonglong uStack_78;
  ulonglong auStack_70 [2];
  byte abStack_60 [16];
  
  if (((param_4 == (undefined4 *)0x0) || ((param_2 & 0xffffffff) == 0)) ||
     ((param_3 & 0xffffffff) == 0)) {
    iVar5 = -0x7ff8ffa9;
  }
  else {
    iVar5 = fn_82F39000();
    if ((-1 < iVar5) && (iVar5 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70), -1 < iVar5)) {
      if ((param_3 & 0xffffffff) < auStack_70[0]) {
        iVar5 = -0x3ff2c94f;
      }
      else {
        uVar3 = param_1[0x1c];
        lVar9 = 0;
        uVar8 = 0;
        if (uVar3 != 0) {
          do {
            fn_82F377E8(param_1 + 2,uVar8,&puStack_80);
            piVar4 = (int *)*puStack_80;
            if (piVar4 == (int *)0x0) {
              iVar5 = -0x7fff0001;
              break;
            }
            iVar5 = (**(code **)(*piVar4 + 0xc))(piVar4,abStack_60);
            if (iVar5 < 0) break;
            uStack_78 = 0;
            iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,0,&uStack_78);
            if (iVar5 < 0) break;
            if (0xffffffff < uStack_78) {
              return -0x3ff2c566;
            }
            iVar5 = (**(code **)(*piVar4 + 0x1c))(piVar4,param_2,param_3 - lVar9,auStack_7c);
            if (iVar5 < 0) break;
            pbVar6 = abStack_60;
            pdVar7 = &lbl_820ED0A8;
            do {
              bVar1 = *(byte *)pdVar7;
              bVar2 = *pbVar6;
              if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
              pdVar7 = (dword *)((int)pdVar7 + 1);
              pbVar6 = pbVar6 + 1;
            } while (pdVar7 != (dword *)&lbl_820ED0B8);
            if (((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) &&
               (iVar5 = fn_82F40450(piVar4,0), iVar5 < 0)) break;
            uVar8 = uVar8 + 1;
            lVar9 = (uStack_78 & 0xffffffff) + lVar9;
            param_2 = (uStack_78 & 0xffffffff) + param_2;
          } while (uVar8 < uVar3);
        }
        *param_4 = (int)lVar9;
      }
    }
  }
  return iVar5;
}
