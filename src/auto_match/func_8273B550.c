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

extern unsigned int DAT_82011dec;
extern void fn_82681898();
extern int fn_826957D0();
extern int fn_826972E0();
extern unsigned char fn_82739680();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8273B550(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  if (*(int *)(param_1 + 0x1c) < 2) {
    dVar7 = 0.0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar2 = fn_826957D0(param_1,0);
    dVar7 = (double)fn_826972E0(uVar2,uVar1);
    iVar6 = (int)dVar7;
    if ((iVar6 < 100) && (-1 < iVar6)) {
      iVar6 = iVar6 + 0x76c;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = iVar6 - 0x7b1;
    dVar7 = 0.0;
    dVar9 = (double)(longlong)
                    (int)(((iVar6 + -0x641) / 400 - (iVar6 + -0x76d) / 100) +
                          ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0) +
                         (iVar6 + -0x7b2) * 0x16d);
    uVar2 = fn_826957D0(param_1,1);
    dVar8 = (double)fn_826972E0(uVar2,uVar1);
    uVar5 = (ulonglong)(uint)(int)dVar8;
    if ((int)dVar8 != 0) {
      bVar3 = fn_82739680(iVar6);
      dVar9 = (double)(longlong)
                      *(int *)(&DAT_82011dec +
                              (int)(((ulonglong)bVar3 * 0xc + uVar5 & 0xffffffff) << 2)) + dVar9;
    }
    if (2 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,2);
      dVar8 = (double)fn_826972E0(uVar2,uVar1);
      dVar9 = (double)(longlong)((int)dVar8 + -1) + dVar9;
    }
    if (3 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,3);
      dVar7 = (double)fn_826972E0(uVar2,uVar1);
      dVar7 = dVar7 * 3600000.0;
    }
    if (4 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,4);
      dVar8 = (double)fn_826972E0(uVar2,uVar1);
      dVar7 = dVar8 * 60000.0 + dVar7;
    }
    if (5 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,5);
      dVar8 = (double)fn_826972E0(uVar2,uVar1);
      dVar7 = dVar8 * 1000.0 + dVar7;
    }
    if (6 < *(int *)(param_1 + 0x1c)) {
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      uVar2 = fn_826957D0(param_1,6);
      dVar8 = (double)fn_826972E0(uVar2,uVar1);
      dVar7 = dVar8 + dVar7;
    }
    dVar7 = dVar9 * 86400000.0 + dVar7;
  }
  fn_82681898(*(void **)(param_1 + 4),dVar7);
  return;
}
