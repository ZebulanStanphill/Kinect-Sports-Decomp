#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_826220A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_821954B0;
    f9 = (double)(*(const float *)(((char *)(r5) + (8))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f11 = (double)(*(const float *)(((char *)(r5) + (4))));
    r9 = (unsigned int)&lbl_821954B0;
    f8 = (double)(*(const float *)(((char *)(r4) + (8))));
    f10 = (double)(*(const float *)(((char *)(r6) + (4))));
    f6 = (double)(float)(f8 - f9);
    f12 = (double)(*(const float *)(((char *)(r4) + (4))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f4 = (double)(*(const float *)((r5)));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r9) + (516))));
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(float)(f11 * f0 + f13);
    f7 = (double)(*(const float *)((r4)));
    f5 = (double)(float)(f12 * f0 + f13);
    f3 = (double)(*(const float *)((r6)));
    f10 = (double)(float)(f10 * f0 + f13);
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f7 = (double)(float)(f7 * f0 + f13);
    r9 = (unsigned int)&lbl_821954B0;
    f4 = (double)(float)(f4 * f0 + f13);
    r5 = r11 + (40);
    f0 = (double)(float)(f3 * f0 + f13);
    f13 = (double)(*(const float *)(((char *)(r6) + (8))));
    *(double *)((stack + (-176))) = (double)(f11);
    r11 = (unsigned int)&lbl_821954B0;
    r6 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    *(double *)((stack + (-184))) = (double)(f11);
    r10 = (unsigned int)&lbl_821954B0;
    *(double *)((stack + (-168))) = (double)(f6);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-164))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-172))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (-180))));
    r6 = (r6 | r7);
    *(double *)((stack + (-168))) = (double)(f11);
    *(double *)((stack + (-184))) = (double)(f0);
    r31 = r11 + (40);
    *(double *)((stack + (-176))) = (double)(f10);
    r26 = r10 + (40);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-164))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-172))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-180))));
    f0 = (double)(*(const float *)(((const char *)(r5) + (int)(r6))));
    f0 = (f0 >= 0.0) ? f8 : f9;
    *(unsigned int *)((stack + (20))) = (unsigned int)(r3);
    f11 = (double)(float)(f0 - f13);
    r5 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r17 = r8 - r4;
    r6 = (r5 | r6);
    r16 = r4 - r9;
    r15 = r11 - r10;
    r18 = r9 - r8;
    r14 = r10 - r7;
    r3 = r7 - r11;
    f11 = (double)(*(const float *)(((const char *)(r31) + (int)(r6))));
    r30 = (r17 << 4);
    f0 = (f11 >= 0.0) ? f0 : f13;
    r28 = (r16 << 4);
    r5 = (unsigned int)((int)r15 * (int)r9);
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (-168))) = (unsigned int)(r28);
    r25 = (unsigned int)((int)r18 * (int)r11);
    r31 = (r15 << 4);
    r29 = (r14 << 4);
    r27 = (r3 << 4);
    r23 = (((r24 << 27) | (r24 >> 5)) & 0x00000004u);
    r24 = (((r24 << 30) | (r24 >> 2)) & 0x00000004u);
    r22 = (unsigned int)((int)r14 * (int)r8);
    r24 = (r23 | r24);
    r23 = (unsigned int)((int)r17 * (int)r10);
    f13 = (double)(*(const float *)(((const char *)(r26) + (int)(r24))));
    f0 = (f13 >= 0.0) ? f0 : f12;
    *(float *)((stack + (-224))) = (float)(f0);
    r26 = (unsigned int)((int)r3 * (int)r4);
    r24 = (unsigned int)((int)r16 * (int)r7);
    r5 = r25 - r5;
    r6 = (r18 << 4);
    r25 = r23 - r22;
    *(unsigned int *)((stack + (-220))) = (unsigned int)(r5);
    r26 = r24 - r26;
    *(unsigned int *)((stack + (-212))) = (unsigned int)(r25);
    r6 = (r6 << 3);
    *(unsigned int *)((stack + (-208))) = (unsigned int)(r26);
    if (((int)(r6) < (int)(0))) goto L_82622244;
    r6 = 0;
L_82622244:
    r5 = (unsigned int)(-(int)r6);
    r6 = (r31 << 3);
    if (((int)(r31) > (int)(0))) goto L_82622258;
    r6 = 0;
L_82622258:
    r26 = r6 + r5;
    *(unsigned int *)((stack + (-216))) = (unsigned int)(r26);
    r6 = (r30 << 3);
    if (((int)(r30) < (int)(0))) goto L_82622270;
    r6 = 0;
L_82622270:
    r5 = (unsigned int)(-(int)r6);
    r6 = (r29 << 3);
    if (((int)(r29) > (int)(0))) goto L_82622284;
    r6 = 0;
L_82622284:
    r31 = r6 + r5;
    *(unsigned int *)((stack + (-204))) = (unsigned int)(r31);
    r6 = (r28 << 3);
    if (((int)(r28) < (int)(0))) goto L_8262229C;
    r6 = 0;
L_8262229C:
    r5 = (unsigned int)(-(int)r6);
    r6 = (r27 << 3);
    if (((int)(r27) > (int)(0))) goto L_826222B0;
    r6 = 0;
L_826222B0:
    r30 = (r15 << 7);
    r29 = (r18 << 7);
    r25 = (r3 << 7);
    r24 = (r16 << 7);
    r6 = r6 + r5;
    r28 = (r14 << 7);
    r27 = (r17 << 7);
    *(unsigned int *)((stack + (-200))) = (unsigned int)(r6);
    r5 = r30 - r29;
    r29 = r25 - r24;
    r30 = r28 - r27;
    r6 = r29 - r6;
    r5 = r5 - r26;
    r31 = r30 - r31;
    *(unsigned int *)((stack + (-184))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (-196))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r31);
    r6 = r11;
    if (((int)(r11) < (int)(r10))) goto L_82622304;
    r6 = r10;
L_82622304:
    if (((int)(r6) < (int)(r7))) goto L_82622310;
    r6 = r7;
L_82622310:
    r6 = r6 + (15);
    r31 = (unsigned int)((int)r6 >> 4);
    r6 = r9;
    if (((int)(r9) < (int)(r8))) goto L_82622328;
    r6 = r8;
L_82622328:
    if (((int)(r6) < (int)(r4))) goto L_82622334;
    r6 = r4;
L_82622334:
    r6 = r6 + (15);
    r5 = (unsigned int)((int)r6 >> 4);
    if (((int)(r11) >= (int)(r10))) goto L_82622348;
    r11 = r10;
L_82622348:
    if (((int)(r11) < (int)(r7))) goto L_82622354;
    r7 = r11;
L_82622354:
    r11 = r7 + (15);
    r6 = (unsigned int)((int)r11 >> 4);
    if (((int)(r9) >= (int)(r8))) goto L_82622368;
    r9 = r8;
L_82622368:
    if (((int)(r9) < (int)(r4))) goto L_82622374;
    r4 = r9;
L_82622374:
    r11 = (r31 >> 31);
    r10 = r4 + (15);
    r11 = r11 + (-1);
    r7 = (unsigned int)((int)r10 >> 4);
    r11 = (r11 & r31);
    if (((int)(r11) < (int)(192))) goto L_82622394;
    r11 = 192;
L_82622394:
    r10 = (r5 >> 31);
    r10 = r10 + (-1);
    r10 = (r10 & r5);
    if (((int)(r10) < (int)(96))) goto L_826223AC;
    r10 = 96;
L_826223AC:
    r9 = (r6 >> 31);
    r9 = r9 + (-1);
    r9 = (r9 & r6);
    r8 = r9;
    if (((int)(r9) < (int)(192))) goto L_826223C8;
    r8 = 192;
L_826223C8:
    r9 = (r7 >> 31);
    r9 = r9 + (-1);
    r9 = (r9 & r7);
    r7 = r9;
    if (((int)(r9) < (int)(96))) goto L_826223E4;
    r7 = 96;
L_826223E4:
    r11 = (unsigned int)((int)r11 >> 3);
    r11 = (unsigned int)((int)r10 >> 3);
    r11 = (unsigned int)((int)r8 >> 3);
    r9 = (r11 >> 31);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    r19 = r11;
    if (((int)(r11) < (int)(23))) goto L_82622418;
    r19 = 23;
L_82622418:
    r11 = (unsigned int)((int)r7 >> 3);
    r9 = (r11 >> 31);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    if (((int)(r11) < (int)(11))) goto L_82622438;
    r11 = 11;
L_82622438:
    if (((int)(r10) > (int)(r11))) goto L_82622630;
    r11 = r11 - r10;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (-224))));
    r22 = (unsigned int)((int)r10 * (24));
    r23 = (r10 << 3);
    r21 = r11 + (1);
L_82622454:
    r24 = r20;
    if (((int)(r20) > (int)(r19))) goto L_82622620;
    r11 = (r23 << 4);
    r29 = (r20 << 3);
    r27 = (unsigned int)((int)r11 * (int)r15);
    r26 = (unsigned int)((int)r11 * (int)r14);
    r25 = (unsigned int)((int)r11 * (int)r3);
L_82622474:
    r10 = (r29 << 4);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-220))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-216))));
    r11 = (unsigned int)((int)r10 * (int)r18);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-212))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (-208))));
    r5 = (unsigned int)((int)r10 * (int)r17);
    r11 = r27 - r11;
    r10 = (unsigned int)((int)r10 * (int)r16);
    r4 = r11 + r9;
    r11 = r26 - r5;
    r10 = r25 - r10;
    r9 = r4 + r8;
    r31 = r11 + r7;
    r30 = r10 + r6;
    if (((int)(r9) < (int)(0))) goto L_82622610;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-204))));
    r11 = r31 + r11;
    if (((int)(r11) < (int)(0))) goto L_82622610;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-200))));
    r11 = r30 + r11;
    if (((int)(r11) < (int)(0))) goto L_82622610;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (20))));
    r11 = r22 + r24;
    r11 = (unsigned int)((int)r11 * (264));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (208))));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) < (r28))) goto L_82622610;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-196))));
    r10 = r4 + r10;
    if (((int)(r10) <= (int)(0))) goto L_82622548;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-192))));
    r10 = r31 + r10;
    if (((int)(r10) <= (int)(0))) goto L_82622548;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
    r10 = r30 + r10;
    if (((int)(r10) <= (int)(0))) goto L_82622548;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) <= (r28))) goto L_8262253C;
    r9 = 64;
    r10 = r11 + (8);
    r10 = r10 + (-4);
    ctr = r9;
L_8262252C:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r28);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8262252C;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    *(unsigned int *)((r11)) = (unsigned int)(r28);
L_8262253C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r28))) goto L_82622610;
L_82622548:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) < (r28))) goto L_82622558;
    r9 = r28;
L_82622558:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    if (((r10) > (r28))) goto L_8262256C;
    r10 = r28;
L_8262256C:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r6 = r11 + (8);
    r5 = 8;
L_82622578:
    r10 = 8;
    r9 = r4;
    r8 = r31;
    r7 = r30;
    r11 = r6;
    ctr = r10;
L_82622590:
    if (((int)(r9) < (int)(0))) goto L_826225BC;
    if (((int)(r8) < (int)(0))) goto L_826225BC;
    if (((int)(r7) < (int)(0))) goto L_826225BC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) < (r28))) goto L_826225B8;
    r10 = r28;
L_826225B8:
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_826225BC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r11 = r11 + (4);
    *(unsigned __int64 *)((stack + (-160))) = (unsigned __int64)(r6);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (-168))));
    r7 = r7 - r6;
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (-160))));
    *(unsigned int *)((stack + (-224))) = (unsigned int)(r10);
    r10 = (r18 << 4);
    r9 = r9 - r10;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-224))));
    r8 = r8 - r10;
    if (--ctr != 0) goto L_82622590;
    r11 = (r15 << 4);
    r5 = r5 + (-1);
    r4 = r4 + r11;
    r11 = (r14 << 4);
    r6 = r6 + (32);
    r31 = r31 + r11;
    r11 = (r3 << 4);
    r30 = r30 + r11;
    if (((r5) != (0))) goto L_82622578;
L_82622610:
    r24 = r24 + (1);
    r29 = r29 + (8);
    if (((int)(r24) <= (int)(r19))) goto L_82622474;
L_82622620:
    r21 = r21 + (-1);
    r23 = r23 + (8);
    r22 = r22 + (24);
    if (((r21) != (0))) goto L_82622454;
L_82622630:
    return;
}
