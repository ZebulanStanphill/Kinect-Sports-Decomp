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

extern void fn_82A2C4A8();
extern int fn_82A2C520();
extern int fn_82A2C660();
extern int fn_82A2C7D8();
extern void fn_82A2CB08();
extern int fn_82A2E9B0();
extern int fn_82A2F770();
extern int fn_82A30690();
extern int fn_82A30700();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82A31960(void *param_1,int param_2,int *param_3,char *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int iStack_a0;
  void *pvStack_9c;
  void *apvStack_98 [2];
  uint uStack_90;
  char *pcStack_8c;
  undefined1 auStack_80 [40];
  byte bStack_58;
  byte bStack_54;
  byte bStack_53;
  byte bStack_52;
  byte bStack_51;
  byte bStack_50;
  byte bStack_4f;
  uint uStack_40;
  
  iVar5 = *(int *)(param_2 + 0x50);
  if (*(ushort *)(param_4 + 8) == 0) {
    return -0x3ffffff3;
  }
  pcVar6 = *(char **)(param_4 + 0xc) + *(ushort *)(param_4 + 8);
  pcVar9 = pcVar6;
  if (pcVar6[-1] == '\\') {
    pcVar9 = pcVar6 + -1;
    pcVar6 = pcVar6 + -1;
  }
  do {
    if (pcVar9 <= *(char **)(param_4 + 0xc)) {
LAB_82a319dc:
      uVar3 = (undefined2)((int)pcVar6 - (int)pcVar9);
      uVar2 = (int)pcVar6 - (int)pcVar9 & 0xffff;
      uStack_90 = CONCAT22(uVar3,uVar3);
      pcStack_8c = pcVar9;
      iVar4 = fn_82A2C7D8(&uStack_90);
      if (iVar4 == 0) {
        return -0x3fffffcd;
      }
      if (*(int *)(iVar5 + 0xc) == 0) {
        piVar8 = (int *)param_3[2];
      }
      else {
        piVar8 = *(int **)(*(int *)(iVar5 + 0xc) + 8);
        if (((*(byte *)((int)piVar8 + 0x35) & 4) == 0) &&
           (((*(byte *)((int)param_3 + 0x35) ^ *(byte *)((int)piVar8 + 0x35)) & 1) != 0)) {
          return -0x3fffffde;
        }
      }
      if ((int *)*param_3 != param_3) {
        return -0x3fffffde;
      }
      iVar5 = fn_82A2E9B0(param_1,piVar8,&uStack_90,0,auStack_80);
      if (iVar5 < 0) {
        if (iVar5 != -0x3fffffcc) {
          return iVar5;
        }
      }
      else {
        if ((*param_4 == '\0') || ((bStack_58 & 0x80) != 0)) {
          return -0x3fffffcb;
        }
        iVar5 = fn_82A2C660(piVar8,&uStack_90);
        if (iVar5 != 0) {
          return -0x3fffffde;
        }
        iVar5 = fn_82A30690(param_1,uStack_40,&iStack_a0,&uStack_90,apvStack_98,&pvStack_9c);
        if (iVar5 < 0) {
          return iVar5;
        }
        *(byte *)(iStack_a0 + 0x28) = *(byte *)(iStack_a0 + 0x28) & 0xc0;
        fn_82A2CB08(param_1,uStack_90,apvStack_98[0],pvStack_9c);
        if (((ulonglong)bStack_52 * 0x100 + (ulonglong)bStack_53) * 0x100 + (ulonglong)bStack_54 !=
            0) {
          fn_82A2F770(param_1,((ulonglong)bStack_4f * 0x100 + (ulonglong)bStack_50) * 0x100 +
                              (ulonglong)bStack_51,0,0);
        }
      }
      memcpy(param_3 + 0x14,pcVar9,uVar2);
      *(char *)(param_3 + 0xd) = (char)uVar2;
      if ((int *)param_3[2] != piVar8) {
        iVar5 = param_3[0x12];
        piVar10 = param_3 + 0x12;
        piVar7 = (int *)param_3[0x13];
        *piVar7 = iVar5;
        *(int **)(iVar5 + 4) = piVar7;
        fn_82A2C4A8(param_3[2]);
        bVar1 = *(byte *)((int)piVar8 + 0x35);
        param_3[2] = (int)piVar8;
        fn_82A2C520(piVar8,bVar1 & 1);
        if (((bVar1 & 1) != 0) ||
           (piVar7 = (int *)((int)param_1 + 0x78), (*(byte *)((int)piVar8 + 0x35) & 4) == 0)) {
          piVar7 = piVar8;
        }
        iVar5 = *piVar7;
        param_3[0x13] = (int)piVar7;
        *piVar10 = iVar5;
        *(int **)(iVar5 + 4) = piVar10;
        *piVar7 = (int)piVar10;
      }
      iVar5 = fn_82A30700(param_1,param_3,0);
      return iVar5;
    }
    if (*pcVar9 == '\\') {
      pcVar9 = pcVar9 + 1;
      goto LAB_82a319dc;
    }
    pcVar9 = pcVar9 + -1;
  } while( true );
}
