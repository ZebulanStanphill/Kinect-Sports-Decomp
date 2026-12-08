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

extern unsigned int DAT_8320a420;
extern unsigned char fn_82812268();
extern unsigned char fn_828122C0();
extern void fn_828133A8();
extern void fn_828135A0();
extern unsigned char fn_82813A78();
extern int fn_82813AE0();
extern int fn_82813D80();
extern unsigned __int64 fn_82A1E2C0();
extern unsigned int lbl_8320A3F0;
extern unsigned int lbl_8320A3F4;
extern unsigned int lbl_8320A3FC;
extern unsigned int lbl_8320A428;
extern int storeDoubleWordConditionalIndexed();
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82812C40(void)

{
  undefined8 uVar1;
  int iVar2;
  void *pvVar3;
  uchar uVar6;
  undefined8 *puVar5;
  longlong lVar4;
  char cVar7;
  void **ppvVar8;
  longlong lVar9;
  ulonglong uVar10;
  char in_RESERVE;
  byte bVar11;
  void *pvStack_50;
  void *pvStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  
  if (lbl_8320A428 == 0) {
    fn_828122C0(&lbl_8320A428);
  }
  uVar6 = fn_82812268(&lbl_8320A428);
  if ((uVar6 != '\0') && (lbl_8320A3F0 == 0)) {
    fn_828133A8(&lbl_8320A3FC);
    puStack_48 = &lbl_8320A3FC;
    puStack_44 = &DAT_8320a420;
    uVar10 = (ulonglong)DAT_8320a420;
    bVar11 = (uVar10 == 0) << 1;
    if (uVar10 != 0) {
      pvStack_4c = (void *)0x0;
      do {
        puVar5 = (undefined8 *)(uVar10 + 0x58);
        fn_828122C0(puVar5);
        sync(1);
        sync(1);
        uVar1 = storeDoubleWordConditionalIndexed(0,0,uVar10 + 0x58);
        *puVar5 = uVar1;
        lVar9 = uVar10 + 0x88;
        puVar5 = (undefined8 *)(uVar10 + 0x98);
        fn_828122C0(puVar5);
        sync(1);
        sync(1);
        in_RESERVE = '\x01';
        uVar1 = storeDoubleWordConditionalIndexed(0,0,uVar10 + 0x98);
        *puVar5 = uVar1;
        ppvVar8 = &pvStack_4c;
        lVar4 = lVar9;
        while( true ) {
          fn_82813D80(lVar4,ppvVar8);
          cVar7 = fn_82813AE0(lVar9,&pvStack_50);
          pvVar3 = pvStack_50;
          bVar11 = (cVar7 == '\0') << 1;
          if ((cVar7 == '\0') || (pvStack_50 == (void *)0x0)) break;
          uVar6 = fn_82813A78(pvStack_50);
          ppvVar8 = &pvStack_50;
          lVar4 = lVar9;
          if (uVar6 == '\0') {
            *(undefined1 *)((int)pvVar3 + 0x15) = 0;
            lVar4 = uVar10 + 0x48;
          }
        }
        while (iVar2 = (int)uVar10, *(uint *)(iVar2 + 0xd4) < *(uint *)(iVar2 + 0xd0)) {
          fn_82A1E2C0((ulonglong)
                      *(uint *)(*(int *)(iVar2 + 0xd4) * 0x30 + *(int *)(iVar2 + 0xcc) + 4));
          do {
          } while (*(char *)(*(int *)(iVar2 + 0xd4) * 0x30 + *(int *)(iVar2 + 0xcc) + 0x2c) == '\0')
          ;
          *(int *)(iVar2 + 0xd4) = *(int *)(iVar2 + 0xd4) + 1;
          bVar11 = 0;
        }
        uVar10 = (ulonglong)*(uint *)(iVar2 + 200);
      } while (uVar10 != 0);
    }
    fn_828135A0(&puStack_48);
    lbl_8320A3F0 = 1;
    do {
      if (in_RESERVE != '\0') {
        lbl_8320A3F4 = storeWordConditionalIndexed((ulonglong)lbl_8320A3F4 + 1,0,0xffffffff8320a3f4)
        ;
        bVar11 = 2;
      }
    } while (!(bool)(bVar11 >> 1 & 1));
  }
  return;
}
