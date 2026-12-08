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

extern unsigned int DAT_83223464;
extern unsigned int DAT_83223468;
extern unsigned int DAT_8322346c;
extern unsigned int DAT_83223470;
extern unsigned int DAT_83223474;
extern unsigned int DAT_83223478;
extern unsigned int DAT_8322347c;
extern unsigned int DAT_83223480;
extern unsigned int DAT_83223484;
extern unsigned int DAT_83223488;
extern unsigned int DAT_8322348c;
extern unsigned int DAT_83223490;
extern unsigned int DAT_83223494;
extern unsigned int DAT_83223498;
extern unsigned int DAT_8322349c;
extern int fn_8262FE50();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern void fn_8263C620();
extern void fn_8263C7D8();
extern int fn_8263C7F0();
extern void fn_82A98CB8();
extern unsigned int lbl_83223458;
extern unsigned int lbl_83223460;
extern unsigned int lbl_832234A0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82A82458(void)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  void *pvVar14;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 uStack_ce;
  undefined2 uStack_c8;
  undefined2 uStack_c6;
  undefined4 uStack_c4;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 uStack_be;
  undefined2 uStack_b8;
  undefined2 uStack_b6;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  undefined1 uStack_af;
  undefined1 uStack_ae;
  undefined2 uStack_a8;
  undefined2 uStack_a6;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  
  if (lbl_83223458 == '\0') {
    memset(0xffffffff83223460,0,0x40);
    uStack_d6 = 0;
    uStack_d0 = 0;
    uStack_cf = 0;
    uVar13 = 0;
    uStack_ce = 0;
    uVar12 = 0;
    uStack_c6 = 0;
    uVar11 = 0;
    uStack_c0 = 0;
    uVar8 = 0;
    uStack_bf = 0;
    uVar9 = 0;
    uStack_be = 0;
    uVar6 = 0;
    uStack_b6 = 0;
    uVar4 = 0;
    uStack_b0 = 0;
    uVar10 = 0;
    uStack_af = 0;
    uVar7 = 0;
    uStack_ae = 0;
    uVar5 = 0;
    uStack_a6 = 0;
    uVar3 = 0;
    uStack_a0 = 0;
    uStack_9f = 0;
    uStack_9e = 0;
    uStack_d8 = 0xff;
    uStack_d4 = 0xffffffff;
    uStack_c8 = 0xff;
    uStack_c4 = 0xffffffff;
    uStack_b8 = 0xff;
    uStack_b4 = 0xffffffff;
    uStack_a8 = 0xff;
    uStack_a4 = 0xffffffff;
    uVar1 = fn_82631BF8(&uStack_d8);
    pvVar14 = (void *)uVar1;
    if (-1 < (longlong)-(ulonglong)(uVar1 == 0)) {
      uVar13 = fn_82631BF8(&uStack_c8);
      if (-1 < (longlong)-(ulonglong)(uVar13 == 0)) {
        uVar12 = fn_82631BF8(&uStack_b8);
        if (-1 < (longlong)-(ulonglong)(uVar12 == 0)) {
          uVar11 = fn_82631BF8(&uStack_a8);
          if (-1 < (longlong)-(ulonglong)(uVar11 == 0)) {
            uVar8 = fn_82631830(0xffffffff820aa9b0);
            if (-1 < (longlong)-(ulonglong)(uVar8 == 0)) {
              uVar9 = fn_82631830(0xffffffff820ab088);
              if (-1 < (longlong)-(ulonglong)(uVar9 == 0)) {
                uVar6 = fn_82631830(0xffffffff820ab6d0);
                if (-1 < (longlong)-(ulonglong)(uVar6 == 0)) {
                  uVar4 = fn_82631830(0xffffffff820abcf8);
                  if (-1 < (longlong)-(ulonglong)(uVar4 == 0)) {
                    uVar10 = fn_82631488(0xffffffff820aae88);
                    if (-1 < (longlong)-(ulonglong)(uVar10 == 0)) {
                      uVar7 = fn_82631488(0xffffffff820ab518);
                      if (-1 < (longlong)-(ulonglong)(uVar7 == 0)) {
                        uVar5 = fn_82631488(0xffffffff820abaf8);
                        if (-1 < (longlong)-(ulonglong)(uVar5 == 0)) {
                          uVar3 = fn_82631488(0xffffffff820ac2e8);
                          if (-1 < (longlong)-(ulonglong)(uVar3 == 0)) {
                            lbl_832234A0 = 0;
                            lVar2 = fn_8263C7F0(0x80,0x80,1,1,0,0x18280186,0,3);
                            lbl_832234A0 = (int)lVar2;
                            if (-1 < (longlong)-(ulonglong)(lVar2 == 0)) {
                              fn_8263C7D8(lbl_832234A0,0,auStack_e0,(void *)0x0,0);
                              fn_82A98CB8();
                              fn_8263C620(lbl_832234A0);
                              DAT_83223464 = (void *)uVar8;
                              DAT_83223468 = 0;
                              DAT_8322346c = (void *)uVar10;
                              lbl_83223460 = pvVar14;
                              fn_8262FE50(pvVar14);
                              fn_8262FE50(DAT_83223464);
                              fn_8262FE50(DAT_8322346c);
                              DAT_83223470 = (void *)uVar13;
                              DAT_83223474 = (void *)uVar9;
                              DAT_83223478 = 0;
                              DAT_8322347c = (void *)uVar7;
                              fn_8262FE50(DAT_83223470);
                              fn_8262FE50(DAT_83223474);
                              fn_8262FE50(DAT_8322347c);
                              DAT_83223480 = (void *)uVar12;
                              DAT_83223484 = (void *)uVar6;
                              DAT_83223488 = 0;
                              DAT_8322348c = (void *)uVar5;
                              fn_8262FE50(DAT_83223480);
                              fn_8262FE50(DAT_83223484);
                              fn_8262FE50(DAT_8322348c);
                              DAT_83223490 = (void *)uVar11;
                              DAT_83223494 = (void *)uVar4;
                              DAT_83223498 = 0;
                              DAT_8322349c = (void *)uVar3;
                              fn_8262FE50(DAT_83223490);
                              fn_8262FE50(DAT_83223494);
                              fn_8262FE50(DAT_8322349c);
                              lbl_83223458 = '\x01';
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ((uVar1 & 0xffffffff) != 0) {
      fn_8262FEC8(pvVar14);
    }
    if ((uVar8 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar8);
    }
    if ((uVar10 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar10);
    }
    if ((uVar13 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar13);
    }
    if ((uVar9 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar9);
    }
    if ((uVar7 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar7);
    }
    if ((uVar12 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar12);
    }
    if ((uVar6 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar6);
    }
    if ((uVar5 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar5);
    }
    if ((uVar11 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar11);
    }
    if ((uVar4 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar4);
    }
    if ((uVar3 & 0xffffffff) != 0) {
      fn_8262FEC8((void *)uVar3);
    }
    uVar1 = -(ulonglong)(lbl_83223458 == '\0') & 0xffffffff80004005;
  }
  else {
    uVar1 = 0xffffffff8000ffff;
  }
  return uVar1;
}
