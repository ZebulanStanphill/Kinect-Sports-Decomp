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

extern int ObReferenceObjectByHandle();
extern int RtlCreateHeap();
extern int XamGetCurrentTitleId();
extern int XamNuiIdentityGetSessionId();
extern void fn_8265C940();
extern int fn_829D36B8();
extern void fn_829D3E48();
extern int fn_829D4690();
extern int fn_829D4F90();
extern void fn_829D9800();
extern int fn_829DB9B0();
extern void fn_829DFC08();
extern void fn_829E0268();
extern int fn_82A1E6A0();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

longlong fn_829D99D0(undefined4 param_1)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 uVar5;
  longlong lVar3;
  int iVar6;
  undefined8 uVar4;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 uStack_60;
  undefined1 auStack_5c [24];
  undefined4 uStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  
  memset(auStack_5c,0,0x2c);
  uVar5 = 0x118000;
  uStack_44 = 0x118000;
  uStack_60 = 0x30;
  uStack_40 = 0x118000;
  pcStack_3c = fn_829D36B8;
  uVar2 = 0x8fd40;
  fn_8265C940(0x8fd40,0x209d0000);
  lbl_832179FC = (uint)uVar2;
  if ((uVar2 & 0xffffffff) != 0) {
    fn_829D4690();
    fn_8265C940(0x118000,0x209d0000);
    *(undefined4 *)(lbl_832179FC + 0x8f4d0) = uVar5;
    if (*(int *)(lbl_832179FC + 0x8f4d0) != 0) {
      uVar5 = RtlCreateHeap(0x1000,*(int *)(lbl_832179FC + 0x8f4d0),0x118000,0x118000,0,&uStack_60);
      *(undefined4 *)(lbl_832179FC + 0x8f4cc) = uVar5;
      if (*(int *)(lbl_832179FC + 0x8f4cc) != 0) {
        lVar3 = (ulonglong)lbl_832179FC + 0x8f030;
        fn_829D3E48((int)lVar3);
        uVar1 = lbl_832179FC;
        if (lVar3 < 0) goto LAB_829d9c24;
        puVar7 = (undefined4 *)(lbl_832179FC - 0xc);
        lVar8 = 8;
        do {
          puVar7 = puVar7 + 6;
          *puVar7 = 0xfe;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        puVar7 = (undefined4 *)(uVar1 + 0xb0);
        lVar8 = 6;
        do {
          puVar7 = puVar7 + 0x54;
          *puVar7 = 0xffffffff;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        fn_829DFC08();
        if (lVar3 < 0) goto LAB_829d9c24;
        fn_829D9800(lbl_832179FC + 0x8f4e0);
        fn_829E0268((void *)(lbl_832179FC + 0x8fd08));
        uVar5 = fn_82A1E6A0(0,0,*(undefined4 *)(lbl_832179FC + 0x8f4fc),0);
        *(undefined4 *)(lbl_832179FC + 0x8f4b8) = uVar5;
        if (*(int *)(lbl_832179FC + 0x8f4b8) != 0) {
          uVar5 = fn_82A1E6A0(0,0,0,0);
          *(undefined4 *)(lbl_832179FC + 0x8f4bc) = uVar5;
          if (*(int *)(lbl_832179FC + 0x8f4bc) != 0) {
            uVar5 = fn_82A1E6A0(0,0,0,0);
            *(undefined4 *)(lbl_832179FC + 0x8f4c0) = uVar5;
            if (((*(int *)(lbl_832179FC + 0x8f4c0) != 0) &&
                (iVar6 = ObReferenceObjectByHandle
                                   (*(undefined4 *)(lbl_832179FC + 0x8f4b8),0x1000e,
                                    lbl_832179FC + 0x8f4c4), -1 < iVar6)) &&
               (iVar6 = ObReferenceObjectByHandle
                                  (*(undefined4 *)(lbl_832179FC + 0x8f4bc),0x1000e,
                                   lbl_832179FC + 0x8f4c8), -1 < iVar6)) {
              lVar3 = fn_829DB9B0();
              if (-1 < lVar3) {
                *(undefined4 *)(lbl_832179FC + 0x8f4d4) = param_1;
                uVar4 = XamNuiIdentityGetSessionId();
                *(undefined8 *)(lbl_832179FC + 0x249a8) = uVar4;
                uVar5 = XamGetCurrentTitleId();
                *(undefined4 *)(lbl_832179FC + 0x249a0) = uVar5;
                return lVar3;
              }
              goto LAB_829d9c24;
            }
          }
        }
      }
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_829d9c24:
  fn_829D4F90();
  return lVar3;
}
