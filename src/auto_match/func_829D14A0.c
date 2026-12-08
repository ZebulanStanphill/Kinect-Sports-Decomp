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

extern unsigned int DAT_83217138;
extern int ObCreateObject();
extern int ObDereferenceObject();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8265C940();
extern void fn_829CB790();
extern int fn_829D0440();
extern void fn_82A93C88();
extern void fn_82A93E40();
extern void fn_82A93F70();
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_829D14A0(void)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  void *pvVar7;
  undefined1 *apuStack_70 [4];
  
  RtlEnterCriticalSection(0xffffffff8315c428);
  apuStack_70[0] = (undefined1 *)0x0;
  iVar2 = ObCreateObject(0xffffffff8315c408,0,0x7c,apuStack_70);
  if (-1 < iVar2) {
    memset(apuStack_70[0],0,0x7c);
    *(undefined1 **)(apuStack_70[0] + 0x24) = apuStack_70[0] + 0x24;
    *(undefined1 **)(apuStack_70[0] + 0x28) = apuStack_70[0] + 0x24;
    *(undefined1 **)(apuStack_70[0] + 0x30) = apuStack_70[0] + 0x30;
    *(undefined1 **)(apuStack_70[0] + 0x34) = apuStack_70[0] + 0x30;
    *(undefined4 *)(apuStack_70[0] + 0x2c) = 0;
    *apuStack_70[0] = 1;
    *(undefined4 *)(apuStack_70[0] + 4) = 0;
    *(undefined1 **)(apuStack_70[0] + 8) = apuStack_70[0] + 8;
    *(undefined1 **)(apuStack_70[0] + 0xc) = apuStack_70[0] + 8;
    *(undefined4 *)(apuStack_70[0] + 0x18) = 3;
    iVar2 = *(int *)(apuStack_70[0] + 0x18) * 0x78;
    fn_8265C940(iVar2,0x209c0000);
    *(int *)(apuStack_70[0] + 0x1c) = iVar2;
    if (*(int *)(apuStack_70[0] + 0x1c) != 0) {
      iVar2 = *(int *)(apuStack_70[0] + 0x18) << 0xe;
      fn_8265C940(iVar2,-0x53640000);
      *(int *)(apuStack_70[0] + 0x3c) = iVar2;
      if (*(int *)(apuStack_70[0] + 0x3c) != 0) {
        fn_82A93E40(0x50,0x3c,*(undefined4 *)(apuStack_70[0] + 0x18),1,4,0x1a220058,0,1);
        fn_82A93F70(apuStack_70[0] + 0x40,*(uint *)(apuStack_70[0] + 0x3c));
        uVar4 = 0;
        if (*(int *)(apuStack_70[0] + 0x18) != 0) {
          uVar5 = 0;
          lVar3 = 0;
          do {
            uVar6 = (ulonglong)*(uint *)(apuStack_70[0] + 0x1c) + lVar3 + 0x30;
            pvVar7 = (void *)uVar6;
            piVar1 = (int *)((ulonglong)*(uint *)(apuStack_70[0] + 0x1c) + lVar3);
            piVar1[5] = 7;
            piVar1[6] = 0;
            iVar2 = *(int *)(apuStack_70[0] + 0x3c);
            piVar1[0x1a] = uVar5 >> 1;
            piVar1[0x19] = iVar2 + uVar5;
            fn_82A93C88(0x50,0x3c,1,4,0x1a220058,0,1,0);
            fn_82A93F70(pvVar7,piVar1[0x19]);
            piVar1[7] = (int)pvVar7;
            piVar1[0x1b] = 0;
            fn_829CB790(uVar6);
            uVar4 = uVar4 + 1;
            lVar3 = lVar3 + 0x78;
            uVar5 = uVar5 + 0x4000;
            iVar2 = *(int *)(apuStack_70[0] + 0x24);
            piVar1[1] = (int)(apuStack_70[0] + 0x24);
            *piVar1 = iVar2;
            *(int **)(iVar2 + 4) = piVar1;
            *(int **)(apuStack_70[0] + 0x24) = piVar1;
          } while (uVar4 < *(uint *)(apuStack_70[0] + 0x18));
        }
        DAT_83217138 = apuStack_70[0];
        RtlLeaveCriticalSection(0xffffffff8315c428);
        return 0;
      }
    }
  }
  fn_829D0440(apuStack_70[0],1);
  ObDereferenceObject(apuStack_70[0]);
  RtlLeaveCriticalSection(0xffffffff8315c428);
  return 0xffffffff8007000e;
}
