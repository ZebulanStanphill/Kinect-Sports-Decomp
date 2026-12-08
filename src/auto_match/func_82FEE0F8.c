#include "xdk/vectorintrinsics.h"

extern int fn_82FEDA18();
extern void fn_8300D240();
extern void fn_8300D298();
extern int fn_8300D3B0();
extern int fn_8300D8E8();
extern void fn_8300E018();
extern int fn_8301BC18();
extern int fn_8301DA20();
extern void fn_83021D68();
extern void fn_830222D0();
extern void fn_83024B20();
extern void fn_83026180();
extern void fn_830265C0();
extern int fn_83026CE0();
extern void fn_83026FD8();
extern unsigned int lbl_832643E8[];
extern unsigned int lbl_832643EC[];
extern unsigned int lbl_832643F0[];

void fn_82FEE0F8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[992];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r3;
    *(unsigned int *)((stack + (756))) = (unsigned int)(r3);
    r27 = 4;
    r26 = r11 + (8);
    r24 = 8;
    r25 = 1024;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82FEE124:
    if (((r27) == (0))) goto L_82FEE16C;
    r11 = r27 + (64);
    r11 = (r11 << 2);
    r29 = r11 + r28;
L_82FEE138:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    r29 = (unsigned int)(((char *)(r29) + (-4)));
    r27 = r27 + (-1);
    if (((r3) == (0))) goto L_82FEE164;
    r30 = r31 + (16);
    r4 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    fn_830265C0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (848))));
    if (((r11) != (43))) goto L_82FEE184;
L_82FEE164:
    if (((r27) != (0))) goto L_82FEE138;
L_82FEE16C:
    r30 = r31 + (16);
    r3 = r28;
    r4 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    fn_83026FD8(r3, r4);
    goto L_82FEE1EC;
L_82FEE184:
    if (((r11) == (45))) goto L_82FEE194;
    if (((r11) != (17))) goto L_82FEE70C;
L_82FEE194:
    r27 = r27 + (1);
    goto L_82FEE20C;
L_82FEE19C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (932))));
    if (((r11) == (0))) goto L_82FEE1B0;
    *(unsigned short *)(((char *)(r31) + (28))) = (unsigned short)(r24);
    goto L_82FEE1B4;
L_82FEE1B0:
    *(unsigned short *)(((char *)(r31) + (28))) = (unsigned short)(r25);
L_82FEE1B4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (252))));
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (848))));
    if (((r11) == (45))) goto L_82FEE1E0;
    if (((r11) != (17))) goto L_82FEE70C;
L_82FEE1E0:
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_83026CE0(r3, r4);
L_82FEE1EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (848))));
    if (((r11) == (43))) goto L_82FEE19C;
    if (((r11) == (45))) goto L_82FEE208;
    if (((r11) != (17))) goto L_82FEE70C;
L_82FEE208:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82FEE20C:
    if (((r27) >= (4))) goto L_82FEE254;
    r11 = r27 + (63);
    r11 = (r11 << 2);
    r29 = r11 + r28;
L_82FEE220:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r27 = r27 + (1);
    if (((r3) == (0))) goto L_82FEE24C;
    r4 = r30;
    fn_83026180(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (848))));
    if (((r11) == (45))) goto L_82FEE24C;
    if (((r11) != (17))) goto L_82FEE70C;
L_82FEE24C:
    if (((r27) < (4))) goto L_82FEE220;
L_82FEE254:
    r4 = r30;
    r3 = r28 + (192);
    fn_830222D0(r3, r4);
    r4 = r30;
    r3 = r26;
    r3 = (unsigned int)fn_8301DA20(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (848))));
    if (((r11) == (45))) goto L_82FEE290;
    if (((r11) == (17))) goto L_82FEE290;
    if (((r11) != (43))) goto L_82FEE70C;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    goto L_82FEE124;
L_82FEE290:
    r11 = (unsigned int)&lbl_832643EC;
    r10 = (unsigned int)&lbl_832643E8;
    r5 = (unsigned int)&lbl_832643EC;
    r4 = (unsigned int)&lbl_832643E8;
    r3 = r30;
    fn_83021D68(r3, r4, r5);
    r29 = (unsigned int)&lbl_832643F0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832643F0)));
    if (((r3) == (0))) goto L_82FEE2D0;
    r3 = (unsigned int)fn_8300D8E8(r3);
    r11 = (r3 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_82FEE2D4;
L_82FEE2D0:
    r11 = 0;
L_82FEE2D4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82FEE320;
    r4 = r31;
    r3 = (unsigned int)fn_8300D3B0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82FEE314;
    r3 = r31;
    fn_8300D298(r3);
    r4 = r31;
    fn_8300E018(r3, r4);
    r3 = r31;
    fn_8300D240(r3);
    goto L_82FEE320;
L_82FEE314:
    r4 = r31;
    fn_8300E018(r3, r4);
L_82FEE320:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (865))));
    if (((r11) == (0))) goto L_82FEE70C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (864))));
    if (((r11) == (0))) goto L_82FEE6F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = 0;
    r9 = r8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82FEE36C;
L_82FEE350:
    r10 = r11 + (-1);
    r9 = r9 + (1);
    r11 = (r10 & r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    if (((r11) != (0))) goto L_82FEE350;
L_82FEE36C:
    r26 = -16;
    r27 = 16;
    r28 = 32;
    if (((r9) == (0))) goto L_82FEE3BC;
    ctr = r9;
    r9 = r26;
    r10 = ((unsigned int)stack) + (208);
    r11 = r31 + (80);
L_82FEE390:
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v62 = *(const __vector4 *)(r11);
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    r11 = r11 + (64);
    *(__vector4 *)(((const char *)(r10) + (int)(r26))) = v63;
    *(__vector4 *)(r10) = v62;
    *(__vector4 *)(((const char *)(r10) + (int)(r27))) = v61;
    *(__vector4 *)(((const char *)(r10) + (int)(r28))) = v60;
    r10 = r10 + (64);
    if (--ctr != 0) goto L_82FEE390;
L_82FEE3BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r11) == (0))) goto L_82FEE3DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (252))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    goto L_82FEE3E0;
L_82FEE3DC:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
L_82FEE3E0:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    r31 = r31 + (872);
    r29 = 400;
    r30 = 416;
    r14 = 528;
    r15 = 544;
    r16 = 144;
    r17 = 160;
    r18 = 560;
    r19 = 576;
    r20 = 176;
    r21 = 192;
    r22 = 592;
    r23 = 608;
    r24 = 208;
    r25 = 224;
L_82FEE420:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    if (((r3) == (0))) goto L_82FEE688;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)fn_82FEDA18(r3, r4, r5);
    if (((r3) == (0))) goto L_82FEE670;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = 0;
    r7 = 384;
    r6 = 368;
    if (((int)(r5) < (int)(4))) goto L_82FEE5FC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    r10 = r31 + (4);
    r8 = r5 + (-3);
    r11 = r11 + (80);
L_82FEE464:
    v59 = __lvlx((const void *)(r31), (int)(0));
    r4 = 432;
    v58 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r6);
    v57 = __vspltw(v59, 0x0);
    v56 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    r6 = 448;
    *(unsigned __int64 *)((stack + (136))) = (unsigned __int64)(r7);
    r7 = 48;
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r5);
    r5 = 64;
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r3);
    v55 = __vmulfp(v58, v57);
    r3 = 464;
    v54 = __vmulfp(v56, v57);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r25);
    r25 = 480;
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r24);
    r24 = 80;
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r23);
    r23 = 96;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r22);
    r22 = 496;
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r21);
    r21 = 512;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r20);
    r20 = 112;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r19);
    r19 = 128;
    r9 = r9 + (4);
    *(__vector4 *)(((const char *)(r11) + (int)(r26))) = v55;
    *(__vector4 *)(r11) = v54;
    v53 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v52 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v51 = __lvlx((const void *)(r10), (int)(0));
    v50 = __vspltw(v51, 0x0);
    v49 = __vmulfp(v53, v50);
    v48 = __vmulfp(v52, v50);
    *(__vector4 *)(((const char *)(r11) + (int)(r27))) = v49;
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v48;
    v47 = *(const __vector4 *)(((const char *)(r11) + (432)));
    v46 = *(const __vector4 *)(((const char *)(r11) + (448)));
    v45 = __lvlx((const void *)(r31), (int)(0));
    v44 = __vspltw(v45, 0x0);
    v43 = __vmulfp(v47, v44);
    v42 = __vmulfp(v46, v44);
    *(__vector4 *)(((const char *)(r11) + (48))) = v43;
    *(__vector4 *)(((const char *)(r11) + (64))) = v42;
    v41 = *(const __vector4 *)(((const char *)(r11) + (464)));
    v40 = *(const __vector4 *)(((const char *)(r11) + (480)));
    v39 = __lvlx((const void *)(r10), (int)(0));
    v38 = __vspltw(v39, 0x0);
    v37 = __vmulfp(v41, v38);
    v36 = __vmulfp(v40, v38);
    *(__vector4 *)(((const char *)(r11) + (80))) = v37;
    *(__vector4 *)(((const char *)(r11) + (96))) = v36;
    v35 = *(const __vector4 *)(((const char *)(r11) + (496)));
    v34 = *(const __vector4 *)(((const char *)(r11) + (512)));
    v33 = __lvlx((const void *)(r31), (int)(0));
    v32 = __vspltw(v33, 0x0);
    v63 = __vmulfp(v35, v32);
    v62 = __vmulfp(v34, v32);
    *(__vector4 *)(((const char *)(r11) + (112))) = v63;
    r20 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    *(__vector4 *)(((const char *)(r11) + (128))) = v62;
    r19 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r14)));
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r15)));
    v59 = __lvlx((const void *)(r10), (int)(0));
    v58 = __vspltw(v59, 0x0);
    v57 = __vmulfp(v61, v58);
    v56 = __vmulfp(v60, v58);
    *(__vector4 *)(((const char *)(r11) + (int)(r16))) = v57;
    *(__vector4 *)(((const char *)(r11) + (int)(r17))) = v56;
    v55 = *(const __vector4 *)(((const char *)(r11) + (int)(r18)));
    v54 = *(const __vector4 *)(((const char *)(r11) + (int)(r19)));
    v53 = __lvlx((const void *)(r31), (int)(0));
    v52 = __vspltw(v53, 0x0);
    v51 = __vmulfp(v55, v52);
    v50 = __vmulfp(v54, v52);
    r21 = (unsigned int)(*(const unsigned __int64 *)((stack + (176))));
    *(__vector4 *)(((const char *)(r11) + (int)(r20))) = v51;
    r22 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r23 = (unsigned int)(*(const unsigned __int64 *)((stack + (160))));
    r24 = (unsigned int)(*(const unsigned __int64 *)((stack + (144))));
    r25 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    *(__vector4 *)(((const char *)(r11) + (int)(r21))) = v50;
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (120))));
    v49 = *(const __vector4 *)(((const char *)(r11) + (int)(r22)));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    v48 = *(const __vector4 *)(((const char *)(r11) + (int)(r23)));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (152))));
    v47 = __lvlx((const void *)(r10), (int)(0));
    v46 = __vspltw(v47, 0x0);
    v45 = __vmulfp(v49, v46);
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    v44 = __vmulfp(v48, v46);
    *(__vector4 *)(((const char *)(r11) + (int)(r24))) = v45;
    *(__vector4 *)(((const char *)(r11) + (int)(r25))) = v44;
    r11 = r11 + (256);
    if (((r9) < (r8))) goto L_82FEE464;
L_82FEE5FC:
    if (((r9) >= (r5))) goto L_82FEE668;
    r11 = (r9 << 6);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    r9 = r5 - r9;
    r11 = r11 + r10;
    r10 = r31 + (4);
    r11 = r11 + (80);
    ctr = r9;
L_82FEE620:
    v43 = __lvlx((const void *)(r31), (int)(0));
    v42 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v41 = __vspltw(v43, 0x0);
    v40 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v39 = __vmulfp(v42, v41);
    v38 = __vmulfp(v40, v41);
    *(__vector4 *)(r11) = v39;
    *(__vector4 *)(((const char *)(r11) + (int)(r26))) = v38;
    v37 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v34 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v36 = __lvlx((const void *)(r10), (int)(0));
    v35 = __vspltw(v36, 0x0);
    v33 = __vmulfp(v37, v35);
    v32 = __vmulfp(v34, v35);
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v33;
    *(__vector4 *)(((const char *)(r11) + (int)(r27))) = v32;
    r11 = r11 + (64);
    if (--ctr != 0) goto L_82FEE620;
L_82FEE668:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_83024B20(r3, r4);
L_82FEE670:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r31 = r31 + (12);
    r11 = r11 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(4))) goto L_82FEE420;
L_82FEE688:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_8301BC18(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_82FEE6E8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    ctr = r10;
    r9 = r26;
    r11 = ((unsigned int)stack) + (208);
    r10 = r8 + (80);
L_82FEE6BC:
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v62 = *(const __vector4 *)(r11);
    v61 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    v60 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    r11 = r11 + (64);
    *(__vector4 *)(((const char *)(r10) + (int)(r26))) = v63;
    *(__vector4 *)(r10) = v62;
    *(__vector4 *)(((const char *)(r10) + (int)(r27))) = v61;
    *(__vector4 *)(((const char *)(r10) + (int)(r28))) = v60;
    r10 = r10 + (64);
    if (--ctr != 0) goto L_82FEE6BC;
L_82FEE6E8:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (756))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82FEE6F0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (932))));
    if (((r11) != (0))) goto L_82FEE70C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r30;
    r3 = r11 + (16);
    fn_83024B20(r3, r4);
L_82FEE70C:
    return;
}
