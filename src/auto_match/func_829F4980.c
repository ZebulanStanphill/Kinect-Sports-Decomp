#include "xdk/vectorintrinsics.h"

extern int fn_829F3BB8();
extern void fn_829F4728(unsigned int, unsigned int, unsigned int, __vector4, unsigned int, unsigned int);
extern void fn_829F48D8();

void fn_829F4980(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[1040];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v9, v10, v11, v12, v13, v61, v62, v63, v127;
    unsigned int cr6 = 0;

    r31 = r9;
    v127 = __vspltisw(0x0);
    r11 = 16;
    r9 = 48;
    r28 = r3;
    r27 = r4;
    *(unsigned short *)(((char *)(r31) + (324))) = (unsigned short)(r7);
    r26 = r5;
    v62 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v63 = __vcmpeqfpR(v62, v127, &cr6);
    v63 = *(const __vector4 *)(((const char *)(r8) + (48)));
    r25 = r6;
    r30 = r8;
    r24 = 0;
    if (!(cr6 & 0x20)) goto L_829F4A50;
    v61 = __vcmpeqfpR(v63, v127, &cr6);
    if (!(cr6 & 0x20)) goto L_829F4A50;
    v63 = __vsubfp(v63, v62);
    v62 = __vspltisw(0x1);
    f0 = (double)(*(const float *)(((char *)(r31) + (320))));
    r10 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v62, 0x1);
    v63 = __vmsum3fp(v63, v63);
    v0 = __vrsqrtefp(v63);
    v11 = v63;
    v13 = __vmulfp(v63, v10);
    v9 = __vcmpeqfp(v63, v127);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v63, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r10) = v13;
    if (((f0) != (f13))) goto L_829F4A30;
    f0 = (double)(*(const float *)((stack + (80))));
    goto L_829F4A4C;
L_829F4A30:
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 * f13);
    f0 = (double)(float)(f0 * f13 + f12);
L_829F4A4C:
    *(float *)(((char *)(r31) + (320))) = (float)(f0);
L_829F4A50:
    r11 = 176;
    v63 = *(const __vector4 *)(((const char *)(r30) + (176)));
    v63 = __vcmpeqfpR(v63, v127, &cr6);
    if (!(cr6 & 0x20)) goto L_829F4AC8;
    r11 = 144;
    v63 = *(const __vector4 *)(((const char *)(r30) + (144)));
    v63 = __vcmpeqfpR(v63, v127, &cr6);
    if (!(cr6 & 0x20)) goto L_829F4AC8;
    r29 = r31 + (160);
    r8 = ((unsigned int)stack) + (96);
    r7 = r29;
    r6 = r30;
    r5 = r31;
    r4 = 9;
    r3 = 11;
    fn_829F4728(r3, r4, r5, v1, r6, r7);
    r6 = r29;
    r7 = ((unsigned int)stack) + (96);
    r5 = r31;
    r4 = r27;
    r3 = r28;
    fn_829F48D8(r3, r4, r5, r6, r7);
    r9 = ((unsigned int)stack) + (96);
    r8 = r29;
    r7 = r31;
    r6 = r27;
    r5 = r28;
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_829F3BB8(r3, r4, r5);
L_829F4AC8:
    r11 = 112;
    v63 = *(const __vector4 *)(((const char *)(r30) + (112)));
    v63 = __vcmpeqfpR(v63, v127, &cr6);
    if (!(cr6 & 0x20)) goto L_829F4B3C;
    r11 = 80;
    v63 = *(const __vector4 *)(((const char *)(r30) + (80)));
    v63 = __vcmpeqfpR(v63, v127, &cr6);
    if (!(cr6 & 0x20)) goto L_829F4B3C;
    r8 = ((unsigned int)stack) + (96);
    r7 = r31;
    r6 = r30;
    r5 = r31;
    r4 = 5;
    r3 = 7;
    fn_829F4728(r3, r4, r5, v1, r6, r7);
    r7 = ((unsigned int)stack) + (96);
    r6 = r31;
    r5 = r31;
    r4 = r27;
    r3 = r28;
    fn_829F48D8(r3, r4, r5, r6, r7);
    r9 = ((unsigned int)stack) + (96);
    r8 = r31;
    r7 = r31;
    r6 = r27;
    r5 = r28;
    r4 = r25;
    r3 = r26;
    r3 = (unsigned int)fn_829F3BB8(r3, r4, r5);
L_829F4B3C:
    r3 = 0;
    return;
}
