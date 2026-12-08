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
extern void fn_8267C498();
extern void fn_8267C4F0();
extern unsigned int fn_8268ACE8();
extern int fn_8268B330();
extern void fn_8268BA10();
extern void fn_8268BEA8();
extern int fn_8272FA48();
extern void fn_82730B00();
extern void fn_82731318();
extern void fn_82791BA8();
extern int fn_82791CF0();
extern void fn_82791DF0();
extern int fn_827998E8();
extern int memset();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_827314A0(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  char *pcVar10;
  char *pcVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  char in_RESERVE;
  byte bVar19;
  uint auStack_b0 [2];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_90 [12];
  void *pvStack_84;
  int iStack_74;
  uint uStack_70;
  
  if ((ulonglong)*(uint *)(param_1 + 0xd0) != 0) {
    memset((ulonglong)*(uint *)(param_1 + 0xd0) + 0x10,0,0x20);
    fn_82730B00((void *)(*(int *)(param_1 + 0xd0) + 4),0);
    iVar3 = *(int *)(*(int *)(param_1 + 0xa0) + 8);
    fn_8268B330(auStack_b0);
    uVar18 = 0;
    uVar16 = 0;
    uVar14 = 0;
    uVar4 = *(uint *)(iVar3 + 0x10);
    if (uVar4 != 0) {
      iVar13 = 0;
      do {
        if (uVar14 < *(uint *)(iVar3 + 0x10)) {
          pvVar9 = *(void **)(*(int *)(iVar3 + 0xc) + iVar13);
        }
        else {
          pvVar9 = (void *)0x0;
        }
        fn_82791BA8(auStack_90,pvVar9);
        while (uStack_70 < *(uint *)(iStack_74 + 4)) {
          iVar6 = fn_82791CF0(auStack_90);
          uVar15 = (ulonglong)*(uint *)(iVar6 + 4) + (ulonglong)*(uint *)((int)pvVar9 + 0x1c);
          iVar6 = fn_82791CF0(auStack_90);
          if ((*(ushort *)(*(int *)(iVar6 + 0xc) + 0x2a) & 0x100) == 0) {
LAB_8273157c:
            bVar5 = false;
          }
          else {
            uVar7 = fn_8268ACE8((void *)(*(int *)(iVar6 + 0xc) + 0x10));
            bVar5 = true;
            if (uVar7 == 0) goto LAB_8273157c;
          }
          if (bVar5) {
            if ((*(uint *)(auStack_b0[0] & 0xfffffffc) & 0x7fffffff) != 0) {
              if ((uVar15 & 0xffffffff) == (uVar16 + uVar18 & 0xffffffff)) {
                iVar6 = fn_82791CF0(auStack_90);
                pcVar11 = (char *)((auStack_b0[0] & 0xfffffffc) + 8);
                pcVar10 = (char *)((*(uint *)(*(int *)(iVar6 + 0xc) + 0x10) & 0xfffffffc) + 8);
                do {
                  cVar1 = *pcVar11;
                  cVar2 = *pcVar10;
                  if (cVar1 == '\0') break;
                  pcVar11 = pcVar11 + 1;
                  pcVar10 = pcVar10 + 1;
                } while (cVar1 == cVar2);
                if (cVar1 == cVar2) {
                  iVar6 = fn_82791CF0(auStack_90);
                  uVar16 = *(uint *)(iVar6 + 8) + uVar16;
                  goto LAB_82731674;
                }
              }
              uStack_a4 = 0;
              uStack_a0 = 0;
              pvVar8 = (void *)fn_827998E8(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),uVar18,
                                           uVar16 + uVar18);
              lVar17 = (ulonglong)*(uint *)(param_1 + 0xd0) + 4;
              pvStack_a8 = pvVar8;
              fn_8272FA48(lVar17,uVar18,uVar16);
              fn_82731318((void *)lVar17,(int)uVar18,(int)uVar16,&pvStack_a8);
              fn_8268BEA8(auStack_b0);
              if (pvVar8 != (void *)0x0) {
                fn_8267C498(pvVar8);
              }
            }
LAB_82731674:
            if ((*(uint *)(auStack_b0[0] & 0xfffffffc) & 0x7fffffff) == 0) {
              iVar6 = fn_82791CF0(auStack_90);
              uVar16 = (ulonglong)*(uint *)(iVar6 + 8);
              iVar6 = fn_82791CF0(auStack_90);
              fn_8268BA10(auStack_b0,(void *)(*(int *)(iVar6 + 0xc) + 0x10));
              uVar18 = uVar15;
            }
          }
          fn_82791DF0(auStack_90);
        }
        if (pvStack_84 != (void *)0x0) {
          fn_8267C4F0(pvStack_84);
        }
        uVar14 = uVar14 + 1;
        iVar13 = iVar13 + 4;
      } while (uVar14 < uVar4);
    }
    bVar5 = (*(uint *)(auStack_b0[0] & 0xfffffffc) & 0x7fffffff) == 0;
    bVar19 = bVar5 << 1;
    if (!bVar5) {
      uStack_a4 = 0;
      uStack_a0 = 0;
      pvVar9 = (void *)fn_827998E8(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),uVar18,
                                   uVar16 + uVar18);
      lVar17 = (ulonglong)*(uint *)(param_1 + 0xd0) + 4;
      pvStack_a8 = pvVar9;
      fn_8272FA48(lVar17,uVar18,uVar16);
      fn_82731318((void *)lVar17,(int)uVar18,(int)uVar16,&pvStack_a8);
      if (pvVar9 != (void *)0x0) {
        fn_8267C498(pvVar9);
      }
    }
    lVar17 = ((ulonglong)auStack_b0[0] & 0xfffffffc) + 4;
    do {
      puVar12 = (uint *)lVar17;
      uVar18 = (ulonglong)*puVar12;
      if (in_RESERVE != '\0') {
        uVar4 = storeWordConditionalIndexed(uVar18 - 1,0,lVar17);
        *puVar12 = uVar4;
        bVar19 = 2;
      }
    } while (!(bool)(bVar19 >> 1 & 1));
    if (uVar18 == 1) {
      fn_8267BE38((uint)((ulonglong)auStack_b0[0] & 0xfffffffc));
    }
  }
  return;
}
