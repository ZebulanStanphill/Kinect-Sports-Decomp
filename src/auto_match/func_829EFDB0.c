#include "xdk/vectorintrinsics.h"

extern int fn_829EE690();
extern int fn_829EE858(__vector4);
extern int fn_829EEE00();
extern int fn_829F1B68();
extern int fn_829F2378();

void fn_829EFDB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v1, v58, v59, v60, v61, v62, v63;

    r30 = r6 + (656);
    r28 = r4;
    r27 = r5;
    r7 = r30;
    r5 = 240;
    r4 = 320;
    r29 = r3;
    r31 = r6;
    r3 = (unsigned int)fn_829F1B68(r4, r5);
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_829F2378(r3, r4, r5);
    r11 = 672;
    r10 = 688;
    v63 = *(const __vector4 *)(r30);
    r9 = 704;
    f0 = (double)(*(const float *)(((char *)(r31) + (912))));
    r8 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)(((char *)(r31) + (920))));
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (112);
    v62 = *(const __vector4 *)(((const char *)(r31) + (672)));
    r5 = ((unsigned int)stack) + (128);
    v61 = *(const __vector4 *)(((const char *)(r31) + (688)));
    v60 = *(const __vector4 *)(((const char *)(r31) + (704)));
    r4 = 960;
    *(__vector4 *)(r8) = v63;
    r26 = 976;
    *(__vector4 *)(r7) = v62;
    r25 = 768;
    *(__vector4 *)(r6) = v61;
    r24 = 784;
    *(__vector4 *)(r5) = v60;
    r23 = 800;
    *(float *)((stack + (144))) = (float)(f0);
    r22 = 816;
    *(float *)((stack + (148))) = (float)(f13);
    r21 = ((unsigned int)stack) + (160);
    r20 = ((unsigned int)stack) + (176);
    r19 = ((unsigned int)stack) + (192);
    r18 = ((unsigned int)stack) + (208);
    v59 = *(const __vector4 *)(((const char *)(r31) + (800)));
    r17 = ((unsigned int)stack) + (224);
    v58 = *(const __vector4 *)(((const char *)(r31) + (816)));
    r16 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(((const char *)(r31) + (960)));
    v62 = *(const __vector4 *)(((const char *)(r31) + (976)));
    v61 = *(const __vector4 *)(((const char *)(r31) + (768)));
    v60 = *(const __vector4 *)(((const char *)(r31) + (784)));
    *(__vector4 *)(r21) = v63;
    *(__vector4 *)(r20) = v62;
    *(__vector4 *)(r19) = v61;
    *(__vector4 *)(r18) = v60;
    *(__vector4 *)(r17) = v59;
    *(__vector4 *)(r16) = v58;
    r3 = (unsigned int)fn_829EE858(v1);
    if (((r3) == (0))) goto L_829EFEB8;
    r3 = r29;
    r3 = (unsigned int)fn_829EE690(r3);
    if (((r3) != (0))) goto L_829EFED8;
L_829EFEB8:
    r11 = 736;
    r10 = 752;
    r9 = ((unsigned int)stack) + (160);
    r8 = ((unsigned int)stack) + (176);
    v63 = *(const __vector4 *)(((const char *)(r31) + (736)));
    v62 = *(const __vector4 *)(((const char *)(r31) + (752)));
    *(__vector4 *)(r9) = v63;
    *(__vector4 *)(r8) = v62;
L_829EFED8:
    r7 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (80);
    r5 = r27;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_829EEE00(r3, r4, r5);
    return;
}
