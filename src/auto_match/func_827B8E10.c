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

extern int fn_827B6F80();
extern void fn_827B8C60();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_827B8E10(void *param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  short *psVar6;
  int iVar8;
  short sVar9;
  ulonglong uVar7;
  
  uVar1 = *(uint *)((int)param_1 + 0x88);
  if (((uVar1 == 0) ||
      ((ulonglong)*(ushort *)(uVar1 * 0x30 + *(int *)((int)param_1 + 0x78) + -0x2a) <
       (param_2 & 0xffffffff))) && (uVar1 < *(uint *)((int)param_1 + 0x7c))) {
    uVar2 = *(uint *)((int)param_1 + 0x18);
    psVar6 = (short *)(uVar1 * 0x30 + *(int *)((int)param_1 + 0x78));
    *psVar6 = (short)(uVar1 / uVar2) + (short)*(undefined4 *)((int)param_1 + 4);
    iVar8 = uVar1 - (uVar1 / uVar2) * uVar2;
    trapWord(6,(ulonglong)uVar2,0);
    sVar9 = (short)*(undefined4 *)((int)param_1 + 0x14) * (short)iVar8;
    psVar6[1] = sVar9;
    trapWord(6,(ulonglong)uVar2,0);
    if (iVar8 + 1 == *(int *)((int)param_1 + 0x18)) {
      sVar9 = (short)*(undefined4 *)((int)param_1 + 0x10) - sVar9;
    }
    else {
      sVar9 = (short)*(undefined4 *)((int)param_1 + 0x14);
    }
    psVar6[2] = sVar9;
    psVar6[3] = (short)*(undefined4 *)((int)param_1 + 0xc);
    *(short **)(psVar6 + 10) = psVar6 + 4;
    *(short **)(psVar6 + 0xc) = psVar6 + 4;
    *(int *)((int)param_1 + 0x88) = *(int *)((int)param_1 + 0x88) + 1;
  }
  iVar8 = *(int *)((int)param_1 + 0x78) + *(int *)((int)param_1 + 0x88) * 0x30;
  uVar7 = (ulonglong)*(ushort *)(iVar8 + -0x2a);
  if ((param_2 & 0xffffffff) <= uVar7) {
    uVar5 = uVar7;
    if ((param_2 & 0xffffffff) <= (uVar7 - param_2 & 0xffffffff)) {
      uVar5 = param_2;
    }
    puVar4 = (undefined4 *)
             fn_827B6F80(param_1,iVar8 + -0x30,*(uint *)((int)param_1 + 0xc) - uVar7,uVar5);
    *(short *)(iVar8 + -0x2a) = *(short *)(iVar8 + -0x2a) - *(short *)(puVar4 + 9);
    uVar3 = *(undefined4 *)((int)param_1 + 0x30);
    puVar4[1] = (int)param_1 + 0x30;
    *puVar4 = uVar3;
    *(undefined4 **)(*(int *)((int)param_1 + 0x30) + 4) = puVar4;
    *(undefined4 **)((int)param_1 + 0x30) = puVar4;
    *(int *)((int)param_1 + 0x38) = *(int *)((int)param_1 + 0x38) + 1;
    puVar4[3] = *(undefined4 *)(iVar8 + -0x1c);
    puVar4[4] = iVar8 + -0x28;
    *(undefined4 **)(*(int *)(iVar8 + -0x1c) + 0x10) = puVar4;
    *(undefined4 **)(iVar8 + -0x1c) = puVar4;
    puVar4[6] = *(undefined4 *)((int)param_1 + 0x54);
    puVar4[5] = (int)param_1 + 0x3c;
    *(undefined4 **)(*(int *)((int)param_1 + 0x54) + 0x14) = puVar4;
    *(undefined4 **)((int)param_1 + 0x54) = puVar4;
    fn_827B8C60(param_1,(int)param_2,param_3,puVar4);
  }
  return;
}
