#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820BC7A0[];
extern unsigned int lbl_820BC7B0[];
extern float lbl_820BC7C0;
extern unsigned int lbl_820BC7D0[];
extern unsigned int lbl_820BC7E0[];
extern unsigned int lbl_8217D960[];

void fn_82A83F30(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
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
L_82A83F54:
    *(__vector4 *)(r8) = v63;
    r8 = r8 + (-16);
    if (--ctr != 0) goto L_82A83F54;
    r9 = (unsigned int)&lbl_820BC7E0;
    v0 = *(const __vector4 *)(r11);
    r9 = (unsigned int)&lbl_820BC7E0;
    r11 = (unsigned int)&lbl_820BC7D0;
    r8 = (unsigned int)&lbl_820BC7C0;
    r7 = (unsigned int)&lbl_820BC7B0;
    r6 = (unsigned int)&lbl_820BC7A0;
    v62 = *(const __vector4 *)(r9);
    r11 = (unsigned int)&lbl_820BC7D0;
    r8 = (unsigned int)&lbl_820BC7C0;
    *(float *)((stack + (-52))) = (float)(f0);
    r7 = (unsigned int)&lbl_820BC7B0;
    *(float *)((stack + (-56))) = (float)(f0);
    r6 = (unsigned int)&lbl_820BC7A0;
    *(float *)((stack + (-60))) = (float)(f0);
    r4 = 480;
    *(float *)((stack + (-64))) = (float)(f0);
    r9 = 432;
    v63 = *(const __vector4 *)(r11);
    r5 = 464;
    v61 = *(const __vector4 *)(r8);
    v59 = *(const __vector4 *)(r7);
    r8 = 416;
    v58 = *(const __vector4 *)(r6);
    r31 = 560;
    *(__vector4 *)(((const char *)(r3) + (480))) = v62;
    r7 = 512;
    *(__vector4 *)(((const char *)(r3) + (432))) = v62;
    r6 = 272;
    *(__vector4 *)(((const char *)(r3) + (464))) = v62;
    r30 = 144;
    r29 = 208;
    v60 = v63;
    r28 = 112;
    *(__vector4 *)(((const char *)(r3) + (416))) = v62;
    r27 = 384;
    *(__vector4 *)(((const char *)(r3) + (560))) = v62;
    r4 = 288;
    *(__vector4 *)(((const char *)(r3) + (512))) = v62;
    r9 = 160;
    *(__vector4 *)(((const char *)(r3) + (272))) = v63;
    r5 = 64;
    *(__vector4 *)(((const char *)(r3) + (144))) = v63;
    r11 = 72;
    *(__vector4 *)(((const char *)(r3) + (208))) = v63;
    *(__vector4 *)(((const char *)(r3) + (112))) = v63;
    *(__vector4 *)(((const char *)(r3) + (384))) = v61;
    *(__vector4 *)(((const char *)(r3) + (288))) = v60;
    *(__vector4 *)(((const char *)(r3) + (160))) = v59;
    ctr = r11;
    *(__vector4 *)(((const char *)(r3) + (64))) = v58;
L_82A84034:
    v63 = *(const __vector4 *)(r10);
    r11 = ((unsigned int)stack) + (-64);
    v13 = __vsubfp(v63, v0);
    v63 = *(const __vector4 *)(r11);
    v13 = __vmaddfp(v13, v63, v0);
    *(__vector4 *)(r10) = v13;
    r10 = r10 + (-16);
    if (--ctr != 0) goto L_82A84034;
    return;
}
