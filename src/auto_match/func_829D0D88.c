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

extern unsigned int DAT_83217128;
extern int ObCreateObject();
extern int ObDereferenceObject();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8265C940();
extern void fn_829CB790();
extern int fn_829D0440();
extern void fn_82A1F228();
extern void fn_82A93C88();
extern void fn_82A93E40();
extern void fn_82A93F70();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_829D0D88(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *apuStack_70 [2];
  
  RtlEnterCriticalSection(0xffffffff8315c428);
  apuStack_70[0] = (undefined1 *)0x0;
  iVar4 = ObCreateObject(0xffffffff8315c408,0,0x7c,apuStack_70);
  if (-1 < iVar4) {
    memset(apuStack_70[0],0,0x7c);
    *(undefined4 *)(apuStack_70[0] + 0x18) = 2;
    iVar4 = *(int *)(apuStack_70[0] + 0x18) * 0x78;
    fn_8265C940(iVar4,0x209c0000);
    *(int *)(apuStack_70[0] + 0x1c) = iVar4;
    if (*(int *)(apuStack_70[0] + 0x1c) != 0) {
      iVar4 = *(int *)(apuStack_70[0] + 0x18) * 0x30000;
      fn_8265C940(iVar4,-0x73640000);
      *(int *)(apuStack_70[0] + 0x3c) = iVar4;
      if (*(void **)(apuStack_70[0] + 0x3c) != (void *)0x0) {
        fn_82A1F228(*(void **)(apuStack_70[0] + 0x3c),*(int *)(apuStack_70[0] + 0x18) * 0x30000,4);
        fn_82A93E40(0x140,0xf0,*(undefined4 *)(apuStack_70[0] + 0x18),1,4,0x1a220058,0,1);
        fn_82A93F70(apuStack_70[0] + 0x40,*(uint *)(apuStack_70[0] + 0x3c));
        uVar6 = 0;
        *(undefined1 **)(apuStack_70[0] + 0x24) = apuStack_70[0] + 0x24;
        *(undefined1 **)(apuStack_70[0] + 0x28) = apuStack_70[0] + 0x24;
        *(undefined1 **)(apuStack_70[0] + 0x30) = apuStack_70[0] + 0x30;
        *(undefined1 **)(apuStack_70[0] + 0x34) = apuStack_70[0] + 0x30;
        *(undefined4 *)(apuStack_70[0] + 0x2c) = 0;
        if (*(int *)(apuStack_70[0] + 0x18) != 0) {
          lVar7 = 0;
          iVar4 = 0;
          iVar5 = 0;
          do {
            iVar3 = (int)lVar7;
            *(undefined4 *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x14) = 0;
            *(undefined4 *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x18) = 1;
            *(int *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 100) =
                 *(int *)(apuStack_70[0] + 0x3c) + iVar5;
            *(int *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x68) = iVar4;
            fn_82A93C88(0x140,0xf0,1,4,0x1a220058,0,1,0);
            fn_82A93F70((void *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x30),
                        *(uint *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 100));
            *(int *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x1c) =
                 *(int *)(apuStack_70[0] + 0x1c) + iVar3 + 0x30;
            uVar1 = *(uint *)(apuStack_70[0] + 0x1c);
            *(undefined4 *)((int)((ulonglong)uVar1 + lVar7) + 0x6c) = 0;
            fn_829CB790((ulonglong)uVar1 + lVar7 + 0x30);
            uVar6 = uVar6 + 1;
            iVar5 = iVar5 + 0x30000;
            iVar4 = iVar4 + 0x18000;
            iVar2 = *(int *)(apuStack_70[0] + 0x24);
            *(int *)(*(int *)(apuStack_70[0] + 0x1c) + iVar3) = iVar2;
            *(undefined1 **)(*(int *)(apuStack_70[0] + 0x1c) + iVar3 + 4) = apuStack_70[0] + 0x24;
            *(int *)(iVar2 + 4) = *(int *)(apuStack_70[0] + 0x1c) + iVar3;
            *(int *)(apuStack_70[0] + 0x24) = *(int *)(apuStack_70[0] + 0x1c) + iVar3;
            lVar7 = lVar7 + 0x78;
          } while (uVar6 < *(uint *)(apuStack_70[0] + 0x18));
        }
        *apuStack_70[0] = 1;
        *(undefined4 *)(apuStack_70[0] + 4) = 0;
        *(undefined1 **)(apuStack_70[0] + 8) = apuStack_70[0] + 8;
        *(undefined1 **)(apuStack_70[0] + 0xc) = apuStack_70[0] + 8;
        DAT_83217128 = apuStack_70[0];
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
