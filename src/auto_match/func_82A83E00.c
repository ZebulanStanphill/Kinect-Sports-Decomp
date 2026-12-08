#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820BC740[];
extern unsigned int lbl_820BC750[];
extern unsigned int lbl_820BC760[];
extern unsigned int lbl_820BC770[];
extern unsigned int lbl_820BC780[];
extern unsigned int lbl_820BC790[];
extern unsigned int lbl_8217D960[];

void fn_82A83E00(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v13, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8217D960;
    r9 = 72;
    r11 = (unsigned int)&lbl_8217D960;
    r10 = r3 + (1136);
    r8 = r10;
    ctr = r9;
    v63 = *(const __vector4 *)(r11);
L_82A83E24:
    *(__vector4 *)(r8) = v63;
    r8 = r8 + (-16);
    if (--ctr != 0) goto L_82A83E24;
    v0 = *(const __vector4 *)(r11);
    r9 = (unsigned int)&lbl_820BC790;
    r11 = (unsigned int)&lbl_820BC780;
    r8 = (unsigned int)&lbl_820BC770;
    r7 = (unsigned int)&lbl_820BC760;
    r9 = (unsigned int)&lbl_820BC790;
    r11 = (unsigned int)&lbl_820BC780;
    r8 = (unsigned int)&lbl_820BC770;
    r7 = (unsigned int)&lbl_820BC760;
    r5 = (unsigned int)&lbl_820BC750;
    r6 = (unsigned int)&lbl_820BC740;
    v63 = *(const __vector4 *)(r9);
    v62 = *(const __vector4 *)(r11);
    r9 = (unsigned int)&lbl_820BC750;
    v61 = *(const __vector4 *)(r8);
    v60 = *(const __vector4 *)(r7);
    r6 = (unsigned int)&lbl_820BC740;
    r5 = 480;
    r11 = 432;
    r8 = 464;
    v58 = *(const __vector4 *)(r9);
    r7 = 416;
    v59 = *(const __vector4 *)(r6);
    r6 = 560;
    *(__vector4 *)(((const char *)(r3) + (480))) = v63;
    r9 = 512;
    *(__vector4 *)(((const char *)(r3) + (432))) = v63;
    r4 = 272;
    *(__vector4 *)(((const char *)(r3) + (464))) = v63;
    r31 = 144;
    *(__vector4 *)(((const char *)(r3) + (416))) = v63;
    r30 = 208;
    r29 = 112;
    *(float *)((stack + (-52))) = (float)(f0);
    r5 = 384;
    *(float *)((stack + (-56))) = (float)(f0);
    r28 = 288;
    *(float *)((stack + (-60))) = (float)(f0);
    r8 = 160;
    *(float *)((stack + (-64))) = (float)(f0);
    r7 = 64;
    *(__vector4 *)(((const char *)(r3) + (560))) = v63;
    r11 = 72;
    *(__vector4 *)(((const char *)(r3) + (512))) = v63;
    *(__vector4 *)(((const char *)(r3) + (272))) = v62;
    *(__vector4 *)(((const char *)(r3) + (144))) = v62;
    *(__vector4 *)(((const char *)(r3) + (208))) = v62;
    *(__vector4 *)(((const char *)(r3) + (112))) = v62;
    ctr = r11;
    *(__vector4 *)(((const char *)(r3) + (384))) = v61;
    *(__vector4 *)(((const char *)(r3) + (288))) = v60;
    *(__vector4 *)(((const char *)(r3) + (160))) = v59;
    *(__vector4 *)(((const char *)(r3) + (64))) = v58;
L_82A83F0C:
    v63 = *(const __vector4 *)(r10);
    r11 = ((unsigned int)stack) + (-64);
    v13 = __vsubfp(v63, v0);
    v63 = *(const __vector4 *)(r11);
    v13 = __vmaddfp(v13, v63, v0);
    *(__vector4 *)(r10) = v13;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82A83F0C;
    return;
}
