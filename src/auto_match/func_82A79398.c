#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820A6CF8[];
extern unsigned int lbl_820A6D14[];
extern unsigned int lbl_820A6D30[];
extern double lbl_820A6D70;

void fn_82A79398(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    if (((r4) == (0))) goto L_82A79AAC;
    if (((r6) == (0))) goto L_82A79AAC;
    r15 = (r4 >> 2);
    *(unsigned int *)((stack + (-268))) = (unsigned int)(r5);
    if (((r15) == (0))) goto L_82A79AA0;
    r8 = (unsigned int)&lbl_820A6D70;
    r21 = (r7 & 0xFFFFu);
    r11 = (unsigned int)&lbl_820A6D30;
    r10 = (unsigned int)&lbl_820A6D14;
    *(unsigned int *)((stack + (-272))) = (unsigned int)(r21);
    r9 = (unsigned int)&lbl_820A6CF8;
    f0 = (double)(*(const double *)((&lbl_820A6D70)));
    r16 = 0;
    r19 = (unsigned int)&lbl_820A6D30;
    r18 = (unsigned int)&lbl_820A6D14;
    r17 = (unsigned int)&lbl_820A6CF8;
    goto L_82A793F4;
L_82A793F0:
    r21 = (unsigned int)(*(const unsigned int *)((stack + (-272))));
L_82A793F4:
    if (((r15) >= (r21))) goto L_82A79400;
    r21 = r15;
L_82A79400:
    r10 = 5;
    r15 = r15 - r21;
    r8 = r3 + (-4);
    r9 = r16;
    r11 = ((unsigned int)stack) + (-256);
    ctr = r10;
L_82A79418:
    if (((r9) >= (r21))) goto L_82A7943C;
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    f13 = (f13 * f0);
    *(double *)((stack + (-264))) = (double)(f12);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    goto L_82A79440;
L_82A7943C:
    *(unsigned int *)((r11)) = (unsigned int)(r16);
L_82A79440:
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82A79418;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (-240))));
    r20 = r3 + (8);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (-244))));
    r6 = r16;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-248))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (-252))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (-256))));
L_82A79468:
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r17))));
    r31 = ((unsigned int)stack) + (-224);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r18))));
    r11 = (unsigned int)((int)r25 * (int)r30);
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r16);
    r10 = (unsigned int)((int)r23 * (int)r29);
    r11 = r10 + r11;
    r11 = (unsigned int)((int)r11 >> 8);
    r8 = r11 - r26;
    if (((int)(r11) > (int)(r26))) goto L_82A79498;
    r8 = r26 - r11;
L_82A79498:
    r11 = (unsigned int)((int)r26 * (int)r30);
    r10 = (unsigned int)((int)r25 * (int)r29);
    r11 = r10 + r11;
    r11 = (unsigned int)((int)r11 >> 8);
    r9 = r11 - r24;
    if (((int)(r11) > (int)(r24))) goto L_82A794B8;
    r9 = r24 - r11;
L_82A794B8:
    r10 = (unsigned int)((int)r26 * (int)r29);
    r11 = (unsigned int)((int)r24 * (int)r30);
    r11 = r10 + r11;
    r10 = r9 + r8;
    r11 = (unsigned int)((int)r11 >> 8);
    if (((int)(r11) <= (int)(r22))) goto L_82A794DC;
    r11 = r11 - r22;
    goto L_82A794E0;
L_82A794DC:
    r11 = r22 - r11;
L_82A794E0:
    r11 = r11 + r10;
    r10 = 12;
    r10 = (unsigned int)((int)r11 / (int)r10);
    if (((int)(r10) >= (int)(16))) goto L_82A794F8;
    r10 = 16;
L_82A794F8:
    r8 = ((unsigned int)stack) + (-192);
    r9 = r25;
    r11 = r23;
    r3 = r20;
    r28 = 2;
    *(unsigned int *)(((const char *)(r6) + (int)(r8))) = (unsigned int)(r10);
    if (((r21) <= (2))) goto L_82A79880;
    r8 = r21 + (-2);
    if (((int)(r8) < (int)(4))) goto L_82A797C0;
    r27 = r21 + (-3);
L_82A79528:
    f13 = (double)(*(const float *)((r3)));
    r8 = (unsigned int)((int)r11 * (int)r29);
    f12 = (f13 * f0);
    r11 = (unsigned int)((int)r9 * (int)r30);
    *(double *)((stack + (-264))) = (double)(f11);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r11 = r8 + r11;
    r11 = (unsigned int)((int)r11 >> 8);
    r8 = r7 - r11;
    r8 = (unsigned int)((int)r8 / (int)r10);
    if (((int)(r8) <= (int)(7))) goto L_82A79564;
    r8 = 7;
    goto L_82A79570;
L_82A79564:
    if (((int)(r8) >= (int)(-8))) goto L_82A79570;
    r8 = -8;
L_82A79570:
    r4 = (unsigned int)((int)r8 * (int)r10);
    r11 = r4 + r11;
    if (((int)(r11) <= (int)(32767))) goto L_82A79588;
    r11 = 32767;
    goto L_82A79594;
L_82A79588:
    if (((int)(r11) >= (int)(-32768))) goto L_82A79594;
    r11 = -32768;
L_82A79594:
    r8 = ((r8 << 2) & 0x0000003Cu);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r19))));
    r10 = (unsigned int)((int)r4 * (int)r10);
    r4 = (unsigned int)((int)r10 >> 8);
    if (((int)(r4) >= (int)(16))) goto L_82A795B0;
    r4 = 16;
L_82A795B0:
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    r10 = (unsigned int)((int)r9 * (int)r29);
    f12 = (f13 * f0);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    r7 = r11 - r7;
    *(double *)((stack + (-264))) = (double)(f11);
    r9 = (unsigned int)((int)r11 * (int)r30);
    r14 = (unsigned int)((int)r7 * (int)r7);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r9 = r9 + r10;
    r10 = (unsigned int)((int)r14 >> 7);
    r9 = (unsigned int)((int)r9 >> 8);
    r10 = r10 + r8;
    r14 = r7 - r9;
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r10);
    r8 = r11;
    r10 = (unsigned int)((int)r14 / (int)r4);
    if (((int)(r10) <= (int)(7))) goto L_82A79608;
    r10 = 7;
    goto L_82A79614;
L_82A79608:
    if (((int)(r10) >= (int)(-8))) goto L_82A79614;
    r10 = -8;
L_82A79614:
    r11 = (unsigned int)((int)r4 * (int)r10);
    r11 = r11 + r9;
    if (((int)(r11) <= (int)(32767))) goto L_82A7962C;
    r11 = 32767;
    goto L_82A79638;
L_82A7962C:
    if (((int)(r11) >= (int)(-32768))) goto L_82A79638;
    r11 = -32768;
L_82A79638:
    r10 = ((r10 << 2) & 0x0000003Cu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r4 = (unsigned int)((int)r9 * (int)r4);
    r4 = (unsigned int)((int)r4 >> 8);
    if (((int)(r4) >= (int)(16))) goto L_82A79654;
    r4 = 16;
L_82A79654:
    f13 = (double)(*(const float *)(((char *)(r3) + (8))));
    r7 = r11 - r7;
    f12 = (f13 * f0);
    r9 = (unsigned int)((int)r8 * (int)r29);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    *(double *)((stack + (-264))) = (double)(f11);
    r10 = (unsigned int)((int)r11 * (int)r30);
    r14 = (unsigned int)((int)r7 * (int)r7);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r9 = r10 + r9;
    r10 = (unsigned int)((int)r14 >> 7);
    r9 = (unsigned int)((int)r9 >> 8);
    r10 = r10 + r8;
    r14 = r7 - r9;
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r10);
    r8 = r11;
    r10 = (unsigned int)((int)r14 / (int)r4);
    if (((int)(r10) <= (int)(7))) goto L_82A796AC;
    r10 = 7;
    goto L_82A796B8;
L_82A796AC:
    if (((int)(r10) >= (int)(-8))) goto L_82A796B8;
    r10 = -8;
L_82A796B8:
    r11 = (unsigned int)((int)r4 * (int)r10);
    r11 = r11 + r9;
    if (((int)(r11) <= (int)(32767))) goto L_82A796D0;
    r11 = 32767;
    goto L_82A796DC;
L_82A796D0:
    if (((int)(r11) >= (int)(-32768))) goto L_82A796DC;
    r11 = -32768;
L_82A796DC:
    r10 = ((r10 << 2) & 0x0000003Cu);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r4 = (unsigned int)((int)r9 * (int)r4);
    r4 = (unsigned int)((int)r4 >> 8);
    if (((int)(r4) >= (int)(16))) goto L_82A796F8;
    r4 = 16;
L_82A796F8:
    f13 = (double)(*(const float *)(((char *)(r3) + (12))));
    r7 = r11 - r7;
    f12 = (f13 * f0);
    r9 = (unsigned int)((int)r8 * (int)r29);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    *(double *)((stack + (-264))) = (double)(f11);
    r10 = (unsigned int)((int)r11 * (int)r30);
    r14 = (unsigned int)((int)r7 * (int)r7);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r9 = r10 + r9;
    r10 = (unsigned int)((int)r14 >> 7);
    r9 = (unsigned int)((int)r9 >> 8);
    r8 = r10 + r8;
    r10 = r7 - r9;
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r8);
    r10 = (unsigned int)((int)r10 / (int)r4);
    if (((int)(r10) <= (int)(7))) goto L_82A7974C;
    r10 = 7;
    goto L_82A79758;
L_82A7974C:
    if (((int)(r10) >= (int)(-8))) goto L_82A79758;
    r10 = -8;
L_82A79758:
    r8 = (unsigned int)((int)r4 * (int)r10);
    r9 = r8 + r9;
    if (((int)(r9) <= (int)(32767))) goto L_82A79770;
    r9 = 32767;
    goto L_82A7977C;
L_82A79770:
    if (((int)(r9) >= (int)(-32768))) goto L_82A7977C;
    r9 = -32768;
L_82A7977C:
    r10 = ((r10 << 2) & 0x0000003Cu);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r4 = (unsigned int)((int)r8 * (int)r4);
    r10 = (unsigned int)((int)r4 >> 8);
    if (((int)(r10) >= (int)(16))) goto L_82A79798;
    r10 = 16;
L_82A79798:
    r8 = r9 - r7;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    r28 = r28 + (4);
    r4 = (unsigned int)((int)r8 * (int)r8);
    r8 = (unsigned int)((int)r4 >> 7);
    r3 = r3 + (16);
    r8 = r8 + r7;
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r8);
    if (((r28) < (r27))) goto L_82A79528;
L_82A797C0:
    if (((r28) >= (r21))) goto L_82A79880;
    r8 = r21 - r28;
    ctr = r8;
L_82A797D0:
    f13 = (double)(*(const float *)((r3)));
    r11 = (unsigned int)((int)r11 * (int)r29);
    f12 = (f13 * f0);
    r8 = (unsigned int)((int)r9 * (int)r30);
    *(double *)((stack + (-264))) = (double)(f11);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r11 = r11 + r8;
    r8 = (unsigned int)((int)r11 >> 8);
    r4 = r7 - r8;
    r11 = (unsigned int)((int)r4 / (int)r10);
    if (((int)(r11) <= (int)(7))) goto L_82A7980C;
    r11 = 7;
    goto L_82A79818;
L_82A7980C:
    if (((int)(r11) >= (int)(-8))) goto L_82A79818;
    r11 = -8;
L_82A79818:
    r4 = (unsigned int)((int)r11 * (int)r10);
    r8 = r4 + r8;
    if (((int)(r8) <= (int)(32767))) goto L_82A79830;
    r8 = 32767;
    goto L_82A7983C;
L_82A79830:
    if (((int)(r8) >= (int)(-32768))) goto L_82A7983C;
    r8 = -32768;
L_82A7983C:
    r11 = ((r11 << 2) & 0x0000003Cu);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r11 = (unsigned int)((int)r4 * (int)r10);
    r10 = (unsigned int)((int)r11 >> 8);
    if (((int)(r10) >= (int)(16))) goto L_82A79858;
    r10 = 16;
L_82A79858:
    r4 = r8 - r7;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    r11 = r9;
    r9 = (unsigned int)((int)r4 * (int)r4);
    r9 = (unsigned int)((int)r9 >> 7);
    r3 = r3 + (4);
    r7 = r9 + r7;
    r9 = r8;
    *(unsigned int *)(((const char *)(r6) + (int)(r31))) = (unsigned int)(r7);
    if (--ctr != 0) goto L_82A797D0;
L_82A79880:
    r6 = r6 + (4);
    if (((r6) < (28))) goto L_82A79468;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-224))));
    r11 = r16;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-220))));
    if (((r9) >= (r10))) goto L_82A798A8;
    r11 = 1;
    r10 = r9;
L_82A798A8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-216))));
    if (((r9) >= (r10))) goto L_82A798BC;
    r11 = 2;
    r10 = r9;
L_82A798BC:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-212))));
    if (((r9) >= (r10))) goto L_82A798D0;
    r11 = 3;
    r10 = r9;
L_82A798D0:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-208))));
    if (((r9) >= (r10))) goto L_82A798E4;
    r11 = 4;
    r10 = r9;
L_82A798E4:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-204))));
    if (((r9) >= (r10))) goto L_82A798F8;
    r11 = 5;
    r10 = r9;
L_82A798F8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-200))));
    if (((r9) >= (r10))) goto L_82A79908;
    r11 = 6;
L_82A79908:
    r10 = (r11 << 2);
    r9 = ((unsigned int)stack) + (-192);
    r8 = r21 + (-2);
    r4 = r25;
    r3 = r20;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r17))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r18))));
    r10 = r23;
    *(unsigned char *)((r5)) = (unsigned char)(r11);
    *(unsigned short *)(((char *)(r5) + (1))) = (unsigned short)(r9);
    r5 = (unsigned int)(((char *)(r5) + (1)));
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r25);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r23);
    r5 = (unsigned int)(((char *)(r5) + (2)));
    r5 = r5 + (2);
    if (((r8) == (0))) goto L_82A79A98;
L_82A79944:
    f13 = (double)(*(const float *)((r3)));
    r11 = (unsigned int)((int)r30 * (int)r10);
    f12 = (f13 * f0);
    r10 = (unsigned int)((int)r31 * (int)r4);
    *(double *)((stack + (-264))) = (double)(f11);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r3 = r3 + (4);
    r11 = (unsigned int)((int)r11 >> 8);
    r8 = r8 + (-1);
    r7 = r10 - r11;
    r6 = (unsigned int)((int)r7 / (int)r9);
    if (((int)(r6) <= (int)(7))) goto L_82A79988;
    r6 = 7;
    goto L_82A79994;
L_82A79988:
    if (((int)(r6) >= (int)(-8))) goto L_82A79994;
    r6 = -8;
L_82A79994:
    r10 = (unsigned int)((int)r6 * (int)r9);
    r11 = r10 + r11;
    if (((int)(r11) <= (int)(32767))) goto L_82A799AC;
    r11 = 32767;
    goto L_82A799B8;
L_82A799AC:
    if (((int)(r11) >= (int)(-32768))) goto L_82A799B8;
    r11 = -32768;
L_82A799B8:
    r10 = ((r6 << 2) & 0x0000003Cu);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r10 = (unsigned int)((int)r7 * (int)r9);
    r9 = (unsigned int)((int)r10 >> 8);
    if (((int)(r9) >= (int)(16))) goto L_82A799D4;
    r9 = 16;
L_82A799D4:
    r10 = r4;
    r4 = r11;
    if (((r8) == (0))) goto L_82A79A80;
    f13 = (double)(*(const float *)((r3)));
    r11 = (unsigned int)((int)r31 * (int)r11);
    f12 = (f13 * f0);
    r10 = (unsigned int)((int)r30 * (int)r10);
    *(double *)((stack + (-264))) = (double)(f11);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-260))));
    r11 = r11 + r10;
    r3 = r3 + (4);
    r10 = (unsigned int)((int)r11 >> 8);
    r8 = r8 + (-1);
    r11 = r7 - r10;
    r11 = (unsigned int)((int)r11 / (int)r9);
    if (((int)(r11) <= (int)(7))) goto L_82A79A28;
    r11 = 7;
    goto L_82A79A34;
L_82A79A28:
    if (((int)(r11) >= (int)(-8))) goto L_82A79A34;
    r11 = -8;
L_82A79A34:
    r7 = (unsigned int)((int)r9 * (int)r11);
    r7 = r7 + r10;
    if (((int)(r7) <= (int)(32767))) goto L_82A79A4C;
    r7 = 32767;
    goto L_82A79A58;
L_82A79A4C:
    if (((int)(r7) >= (int)(-32768))) goto L_82A79A58;
    r7 = -32768;
L_82A79A58:
    r10 = ((r11 << 2) & 0x0000003Cu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    r9 = (unsigned int)((int)r10 * (int)r9);
    r9 = (unsigned int)((int)r9 >> 8);
    if (((int)(r9) >= (int)(16))) goto L_82A79A74;
    r9 = 16;
L_82A79A74:
    r10 = r4;
    r4 = r7;
    goto L_82A79A84;
L_82A79A80:
    r11 = r16;
L_82A79A84:
    r11 = (r11 & 0x0000000Fu) | ((((r6 << 4) | (r6 >> 28))) & 0xFFFFFFF0u);
    *(unsigned char *)((r5)) = (unsigned char)(r11);
    r5 = r5 + (1);
    if (((r8) != (0))) goto L_82A79944;
L_82A79A98:
    if (((r15) != (0))) goto L_82A793F0;
L_82A79AA0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-268))));
    r3 = r5 - r11;
    return;
L_82A79AAC:
    r3 = 0;
    return;
}
