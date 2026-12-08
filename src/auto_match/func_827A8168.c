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

extern int fn_8267B890();
extern void fn_8267BE38();
extern unsigned int fn_8267BF50();
extern int fn_8268B330();
extern void fn_8268B508();
extern void fn_8273D588();
extern void fn_827A5378();
extern int fn_827A70E0();
extern void fn_827A74A0();
extern int fn_827A7548();
extern void fn_827A7C28();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_827A8168(int param_1,int param_2,void *param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  short *psVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  char in_RESERVE;
  byte bVar11;
  void *pvStack_40;
  uint uStack_3c;
  void *apvStack_38 [2];
  void *pvStack_30;
  void **ppvStack_2c;
  
  fn_8268B330(&uStack_3c);
  iVar6 = *(int *)(param_2 + 8);
  iVar3 = 0;
  if ((iVar6 == 0) || (**(short **)(param_2 + 4) != 0x2e)) {
    psVar5 = *(short **)(param_2 + 4);
  }
  else {
    iVar6 = iVar6 + -1;
    psVar5 = *(short **)(param_2 + 4) + 1;
    iVar3 = 1;
  }
  fn_8268B508(&uStack_3c,psVar5,iVar6);
  iVar6 = *(int *)(param_1 + 4);
  pvVar2 = (void *)(iVar6 + 4);
  fn_827A5378(pvVar2,iVar3,&uStack_3c);
  pvVar4 = *(void **)(param_1 + 4);
  iVar3 = fn_827A7548(pvVar4,(int)pvVar2);
  puVar10 = (undefined4 *)(-(uint)(iVar3 != 0) & iVar3 + 0xcU);
  bVar11 = (puVar10 == (undefined4 *)0x0) << 1;
  if (puVar10 == (undefined4 *)0x0) {
    pvStack_40 = (void *)0x0;
  }
  else {
    pvStack_40 = (void *)*puVar10;
  }
  if (pvStack_40 == (void *)0x0) {
    pvVar4 = (void *)fn_8267BF50((uint)pvVar4);
    iVar3 = fn_8267B890(pvVar4,0x44);
    bVar11 = (iVar3 == 0) << 1;
    if (iVar3 == 0) {
      pvStack_40 = (void *)0x0;
    }
    else {
      pvStack_40 = (void *)fn_827A70E0(iVar3,pvVar4);
    }
    ppvStack_2c = apvStack_38;
    apvStack_38[0] = pvStack_40;
    pvStack_30 = pvVar2;
    fn_827A7C28(*(void **)(param_1 + 4),*(void **)(param_1 + 4),&pvStack_30,*(uint *)(iVar6 + 0xc));
  }
  else {
    fn_827A74A0(pvStack_40);
  }
  fn_8273D588(param_3,&pvStack_40);
  lVar7 = ((ulonglong)uStack_3c & 0xfffffffc) + 4;
  do {
    puVar8 = (uint *)lVar7;
    uVar9 = (ulonglong)*puVar8;
    if (in_RESERVE != '\0') {
      uVar1 = storeWordConditionalIndexed(uVar9 - 1,0,lVar7);
      *puVar8 = uVar1;
      bVar11 = 2;
    }
  } while (!(bool)(bVar11 >> 1 & 1));
  if (uVar9 == 1) {
    fn_8267BE38((uint)((ulonglong)uStack_3c & 0xfffffffc));
  }
  return;
}
