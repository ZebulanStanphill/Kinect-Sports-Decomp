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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int RtlTryEnterCriticalSection();
extern unsigned int fn_8226D318();
extern void fn_82547938();
extern void fn_82547950();
extern void fn_825521C8();
extern int fn_8262FEC8();
extern void fn_826310E0();
extern void fn_82637A98();
extern void fn_82637AF8();
extern void fn_82637B30();
extern void fn_82637BC0();
extern void fn_82637C50();
extern void fn_82637CE0();
extern void fn_826381E0();
extern void fn_82638288();
extern void fn_826382C8();
extern void fn_82638300();
extern void fn_82638330();
extern void fn_82638368();
extern void fn_826383D0();
extern void fn_82638400();
extern void fn_82638438();
extern void fn_82638470();
extern void fn_826384A0();
extern void fn_826384C0();
extern void fn_826384E0();
extern void fn_82638500();
extern void fn_82638520();
extern void fn_82638540();
extern void fn_82638790();
extern void fn_82638D10();
extern void fn_82639068();
extern void fn_826392A0();
extern void fn_826392D0();
extern void fn_82639300();
extern void fn_82639330();
extern void fn_82639380();
extern void fn_82639528();
extern void fn_82639990();
extern void fn_82639A10();
extern void fn_82639EA8();
extern void fn_8263A1B0();
extern int fn_8263A508();
extern int fn_8263A7E0();
extern int fn_8263A820();
extern int fn_8263C910();
extern int fn_8263CBB0();
extern void fn_8263DE70();
extern int fn_8263FB38();
extern int fn_8263FB88();
extern void fn_82640048();
extern int fn_8266FB78();
extern unsigned int lbl_8329EAD0;

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_82670438(int param_1,ulonglong param_2)

{
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar1;
  uint uVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  undefined8 in_r8;
  undefined4 *puVar10;
  longlong lVar9;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  uint uStack_8c;
  int aiStack_80 [14];
  
  if (((*(int *)(param_1 + 0xf0) != 0) && (*(int *)(param_1 + 0xac) == 0)) &&
     (iVar2 = fn_8266FB78(), iVar2 != 0)) {
    if (*(int *)(param_1 + 0xfc) < *(int *)(param_1 + 0x100)) {
      iVar2 = RtlTryEnterCriticalSection();
      if (iVar2 == 0) {
        *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
        return;
      }
      *(undefined4 *)(param_1 + 0xfc) = *(undefined4 *)(param_1 + 0x100);
    }
    else {
      RtlEnterCriticalSection(param_1 + 0x108);
    }
    pvVar3 = (void *)param_2;
    fn_82638288(pvVar3,0);
    fn_826384A0((int)pvVar3,'\x01');
    fn_826384C0(pvVar3,0xff);
    fn_826384E0((int)pvVar3,0xff);
    fn_826382C8(pvVar3,0);
    fn_82638330(pvVar3,0);
    fn_82638368(pvVar3,0);
    fn_82638300((int)pvVar3,7);
    fn_82638400(pvVar3,0);
    fn_82638438(pvVar3,0);
    fn_82638470((int)pvVar3,0);
    fn_826383D0((int)pvVar3,7);
    fn_82638500((int)pvVar3,'\0');
    fn_82638520((int)pvVar3,0xff);
    fn_82638540((int)pvVar3,0xff);
    fn_826392A0((int)pvVar3,0);
    fn_826392D0((int)pvVar3,0);
    fn_82639300((int)pvVar3,0);
    fn_82639330((int)pvVar3,'\0');
    fn_82638D10(pvVar3,1);
    for (puVar10 = *(undefined4 **)(param_1 + 0x34);
        (iVar2 = (int)in_r8, *(int *)(param_1 + 0xe8) == 0 &&
        (puVar10 != *(undefined4 **)(param_1 + 0x38))); puVar10 = puVar10 + 2) {
      (*(code *)*puVar10)(puVar10[1]);
    }
    if (*(int *)(param_1 + 0xb8) == 0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x90))();
    }
    else {
      pvVar4 = (void *)fn_8263A7E0(param_2,0);
      uVar1 = fn_8263A820(param_2);
      fn_82639EA8(pvVar3,(void *)(param_1 + 0xbc));
      if (*(int *)(param_1 + 0xf8) == 0) {
        dVar11 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x18))();
        uStack_8c = (uint)(longlong)dVar11;
        uVar8 = uStack_8c;
        dVar11 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
        uStack_8c = (uint)(longlong)dVar11;
        uVar5 = fn_8226D318(uVar8,uStack_8c,0x18280186,0);
        aiStack_80[0] = 0x800 - uVar5;
        aiStack_80[1] = 0;
        aiStack_80[2] = 0;
        aiStack_80[3] = 0;
        uVar6 = fn_8263C910(uVar8,uStack_8c,0x18280186,0,aiStack_80);
        *(undefined4 *)(param_1 + 0xf8) = uVar6;
      }
      fn_8263A1B0();
      fn_82638790(pvVar3,0xf);
      dVar14 = 1.0;
      fn_8263DE70(pvVar3,0,(void *)0x0,1,0,1.0,iVar2);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x90))();
      dVar15 = 0.0;
      fn_8263FB38(0,param_2,0,0,**(undefined4 **)(param_1 + 0xb8),0,0,0,0);
      fn_82547938(param_2,2);
      fn_825521C8(pvVar3,0x16);
      fn_82547950(param_2,3);
      fn_82637AF8(pvVar3,0);
      fn_82637B30(pvVar3,0);
      fn_82637BC0(pvVar3,0);
      fn_82637C50(pvVar3,6);
      fn_82637CE0(pvVar3,7);
      fn_826310E0(pvVar3,0,&lbl_8329EAD0,4,0x8000000000000000);
      fn_82638D10(pvVar3,0);
      fn_82637A98((int)pvVar3,'\0');
      fn_826381E0(pvVar3,0);
      fn_82639528(pvVar3,0,1);
      fn_82639380(pvVar3,0,1);
      fn_82639068(pvVar3,1);
      dVar11 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x18))();
      dVar12 = 0.5;
      dVar13 = (double)(float)(dVar11 * 0.5);
      dVar11 = (double)(**(code **)(**(int **)(param_1 + 0xc) + 0x1c))();
      dVar11 = (double)(float)(dVar11 * dVar12);
      fn_8263CBB0(param_2,0,**(undefined4 **)(param_1 + 0xb8),0x80000000);
      lVar9 = 1;
      if (1 < *(int *)(param_1 + 0xd8)) {
        do {
          uVar8 = (int)lVar9 - 1;
          fn_82639A10((int)pvVar3,0,uVar8);
          fn_82639990((int)pvVar3,0,uVar8);
          pfVar7 = (float *)fn_8263FB88(param_2,0xd,4,0x10);
          *pfVar7 = (float)dVar15;
          pfVar7[1] = (float)dVar15;
          pfVar7[2] = (float)dVar15;
          pfVar7[3] = (float)dVar15;
          pfVar7[4] = (float)dVar13;
          pfVar7[5] = (float)dVar15;
          pfVar7[6] = (float)dVar14;
          pfVar7[7] = (float)dVar15;
          pfVar7[8] = (float)dVar13;
          pfVar7[9] = (float)dVar11;
          pfVar7[10] = (float)dVar14;
          pfVar7[0xb] = (float)dVar14;
          pfVar7[0xc] = (float)dVar15;
          pfVar7[0xd] = (float)dVar11;
          pfVar7[0xe] = (float)dVar15;
          pfVar7[0xf] = (float)dVar14;
          fn_82640048((int)pvVar3);
          dVar13 = (double)(float)(dVar13 * dVar12);
          dVar11 = (double)(float)(dVar11 * dVar12);
          fn_8263FB38(dVar15,param_2,0,0,**(undefined4 **)(param_1 + 0xb8),0,lVar9,0,0);
          lVar9 = lVar9 + 1;
        } while ((int)lVar9 < *(int *)(param_1 + 0xd8));
      }
      fn_82639A10((int)pvVar3,0,0xd);
      fn_82639990((int)pvVar3,0,0);
      fn_8263A1B0();
      fn_8263A508(param_2,uVar1);
      if (pvVar4 != (void *)0x0) {
        fn_8262FEC8(pvVar4);
      }
      if ((uVar1 & 0xffffffff) != 0) {
        fn_8262FEC8((void *)uVar1);
      }
      fn_82638D10(pvVar3,1);
    }
    for (puVar10 = *(undefined4 **)(param_1 + 0x44);
        (*(int *)(param_1 + 0xe8) == 0 && (puVar10 != *(undefined4 **)(param_1 + 0x48)));
        puVar10 = puVar10 + 2) {
      (*(code *)*puVar10)(puVar10[1]);
    }
    RtlLeaveCriticalSection(param_1 + 0x108);
  }
  return;
}
