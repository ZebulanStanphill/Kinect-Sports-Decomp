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

extern void fn_8267BE38();
extern int fn_8268B330();
extern void fn_8268B400();
extern void fn_8268BEA8();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_8269A190();
extern void fn_826A2F80();
extern int fn_826B32D0();
extern unsigned int fn_826BD078();
extern int fn_82710118();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_20 */

undefined4 * fn_82711100(undefined4 *param_1,int param_2,int *param_3,char *param_4,uint param_5)

{
  void *pvVar1;
  char *pcVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  uint *puVar11;
  void *pvVar12;
  char in_RESERVE;
  void *pvStack_e0;
  uint uStack_dc;
  char *pcStack_d8;
  int iStack_d4;
  int iStack_d0;
  int aiStack_cc [3];
  undefined1 auStack_c0 [4];
  int *piStack_bc;
  undefined1 auStack_b0 [4];
  char *pcStack_ac;
  undefined1 auStack_a0 [4];
  int iStack_9c;
  undefined1 auStack_90 [4];
  int iStack_8c;
  undefined1 auStack_80 [4];
  int iStack_7c;
  
  puVar11 = (uint *)(param_2 + 0x78);
  pvVar4 = (void *)fn_826B32D0(param_2,*(undefined4 *)(*(int *)(param_2 + 0x78) + 0x2a0),
                               *(int *)(param_2 + 0x78) + 0x10,0,0xffffffffffffffff);
  piStack_bc = (int *)*param_3;
  *param_1 = pvVar4;
  pvVar12 = (void *)*piStack_bc;
  param_5 = 0xffffffffU - ((int)param_5 >> 0x1f) & param_5;
  pvStack_e0 = pvVar12;
  if (param_4 == (char *)0x0) {
    auStack_c0[0] = 5;
    piStack_bc[2] = piStack_bc[2] + 1;
    fn_826A2F80(pvVar4,auStack_c0);
    fn_82696330(auStack_c0);
  }
  else if (*param_4 == '\0') {
    fn_8268B330(&uStack_dc);
    uVar5 = fn_826BD078(&pvStack_e0);
    while (uVar5 != 0) {
      fn_8268BEA8(&uStack_dc);
      fn_8268B400(&uStack_dc,uVar5);
      fn_8269A190(&pcStack_d8,(ulonglong)*puVar11 + 0x254,&uStack_dc);
      pcVar2 = pcStack_d8;
      auStack_b0[0] = 5;
      pvVar12 = (void *)*param_1;
      pcStack_ac = pcStack_d8;
      *(int *)(pcStack_d8 + 8) = *(int *)(pcStack_d8 + 8) + 1;
      fn_826A2F80(pvVar12,auStack_b0);
      fn_82696330(auStack_b0);
      uVar5 = *(uint *)(pcVar2 + 8);
      *(int *)(pcVar2 + 8) = (int)((ulonglong)uVar5 - 1);
      if ((ulonglong)uVar5 - 1 == 0) {
        fn_826944C8((int)pcVar2);
      }
      uVar5 = fn_826BD078(&pvStack_e0);
    }
    lVar9 = ((ulonglong)uStack_dc & 0xfffffffc) + 4;
    puVar11 = (uint *)lVar9;
    uVar8 = (ulonglong)*puVar11;
    if (in_RESERVE != '\0') {
      uVar5 = storeWordConditionalIndexed(uVar8 - 1,0,lVar9);
      *puVar11 = uVar5;
    }
    if (uVar8 == 1) {
      fn_8267BE38((uint)((ulonglong)uStack_dc & 0xfffffffc));
    }
  }
  else {
    iVar10 = 0;
    do {
      pvVar4 = (void *)0x0;
      pcStack_d8 = param_4;
      do {
        pvVar1 = pvStack_e0;
        uVar5 = fn_826BD078(&pvStack_e0);
        uVar6 = fn_826BD078(&pcStack_d8);
        if (pvVar4 == (void *)0x0) {
          pvVar4 = pvStack_e0;
        }
        pvVar3 = pvStack_e0;
        if (uVar5 == 0) break;
        if (uVar6 == 0) goto LAB_827112e0;
        pvVar3 = pvVar4;
      } while (uVar5 == uVar6);
      pvStack_e0 = pvVar3;
      if (uVar6 == 0) {
LAB_827112e0:
        if ((int)param_5 <= iVar10) {
          return param_1;
        }
        piVar7 = (int *)fn_82710118(&iStack_d4,puVar11,pvVar12);
        auStack_a0[0] = 5;
        pvVar12 = (void *)*param_1;
        iStack_9c = *piVar7;
        *(int *)(iStack_9c + 8) = *(int *)(iStack_9c + 8) + 1;
        fn_826A2F80(pvVar12,auStack_a0);
        fn_82696330(auStack_a0);
        lVar9 = (ulonglong)*(uint *)(iStack_d4 + 8) - 1;
        *(int *)(iStack_d4 + 8) = (int)lVar9;
        if (lVar9 == 0) {
          fn_826944C8(iStack_d4);
        }
        iVar10 = iVar10 + 1;
        pvVar12 = pvVar1;
        pvStack_e0 = pvVar1;
      }
    } while (uVar5 != 0);
    if (iVar10 < (int)param_5) {
      if (uVar6 == 0) {
        piVar7 = (int *)fn_82710118(&iStack_d0,puVar11,pvVar12);
        auStack_90[0] = 5;
        pvVar12 = (void *)*param_1;
        iStack_8c = *piVar7;
        *(int *)(iStack_8c + 8) = *(int *)(iStack_8c + 8) + 1;
        fn_826A2F80(pvVar12,auStack_90);
        fn_82696330(auStack_90);
      }
      else {
        piVar7 = (int *)fn_82710118(aiStack_cc,puVar11,pvVar12);
        auStack_80[0] = 5;
        pvVar12 = (void *)*param_1;
        iStack_7c = *piVar7;
        *(int *)(iStack_7c + 8) = *(int *)(iStack_7c + 8) + 1;
        fn_826A2F80(pvVar12,auStack_80);
        fn_82696330(auStack_80);
        iStack_d0 = aiStack_cc[0];
      }
      lVar9 = (ulonglong)*(uint *)(iStack_d0 + 8) - 1;
      *(int *)(iStack_d0 + 8) = (int)lVar9;
      if (lVar9 == 0) {
        fn_826944C8(iStack_d0);
      }
    }
  }
  return param_1;
}
