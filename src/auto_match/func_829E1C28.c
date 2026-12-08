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

extern unsigned int DAT_83217b8c;
extern unsigned int DAT_83217b94;
extern unsigned int DAT_83217b98;
extern void fn_8265C940();
extern int fn_829D36C8();
extern int fn_829E1A28();
extern int fn_829E1B50();
extern unsigned char fn_82A1E658();
extern int fn_82A1EFC0();
extern int fn_82A29DE8();
extern int fn_82F664B0();
extern int fn_82F69A80();
extern unsigned int lbl_83217B90;
extern unsigned int lbl_83217B9C;
extern unsigned int lbl_83217BA0;

/* WARNING: Inlined function: __savegprlr_29 */

longlong fn_829E1C28(void)

{
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar1;
  uchar uVar7;
  longlong lVar2;
  undefined1 auStack_130 [272];
  
  pvVar5 = (void *)0x1b7740;
  fn_8265C940(1800000,-0x58630000);
  pvVar3 = (void *)0x3840;
  DAT_83217b94 = pvVar5;
  fn_8265C940(0x3840,-0x58630000);
  pvVar5 = (void *)0x7d0;
  DAT_83217b8c = pvVar3;
  fn_8265C940(2000,-0x58630000);
  iVar6 = 0x3840;
  lbl_83217B90 = pvVar5;
  fn_8265C940(0x3840,-0x58630000);
  iVar4 = 0xe85;
  DAT_83217b98 = iVar6;
  fn_8265C940(0xe85,-0x58630000);
  iVar6 = 2000;
  lbl_83217B9C = iVar4;
  fn_8265C940(2000,-0x58630000);
  lbl_83217BA0 = iVar6;
  if (((((DAT_83217b94 == (void *)0x0) || (DAT_83217b8c == (void *)0x0)) ||
       (lbl_83217B90 == (void *)0x0)) || ((DAT_83217b98 == 0 || (lbl_83217B9C == 0)))) ||
     (iVar6 == 0)) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    fn_82A1EFC0(DAT_83217b94,0,4);
    fn_82A1EFC0(DAT_83217b8c,0,4);
    fn_82A1EFC0(lbl_83217B90,0,4);
    pvVar5 = (void *)fn_829D36C8();
    iVar6 = fn_82F664B0(auStack_130,0x104,pvVar5);
    if ((iVar6 == 0) && (iVar6 = fn_82F69A80(auStack_130,0x104,"NuiIdentityPCA.bin.be"), iVar6 == 0)
       ) {
      pvVar5 = (void *)fn_82A29DE8(auStack_130,0xffffffff80000000,1,0,3,0,0);
      if (pvVar5 == (void *)0xffffffff) {
        uVar7 = fn_82A1E658();
        lVar2 = (longlong)(char)uVar7;
        lVar1 = -0x7fffbffb;
      }
      else {
        iVar6 = fn_829E1A28(pvVar5,DAT_83217b8c,0x3840);
        lVar2 = (longlong)iVar6;
        lVar1 = lVar2;
        if (-1 < lVar2) {
          iVar6 = fn_829E1A28(pvVar5,DAT_83217b94,1800000);
          lVar2 = (longlong)iVar6;
          lVar1 = lVar2;
          if (-1 < lVar2) {
            iVar6 = fn_829E1A28(pvVar5,lbl_83217B90,2000);
            lVar2 = (longlong)iVar6;
            lVar1 = lVar2;
            if (-1 < lVar2) {
              fn_82A1E658();
              return lVar2;
            }
          }
        }
      }
      fn_829E1B50(lVar2);
    }
    else {
      lVar1 = -0x7fffbffb;
    }
  }
  return lVar1;
}
