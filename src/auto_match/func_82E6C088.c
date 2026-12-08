#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int memset();
extern float lbl_83248A10;

void fn_82E6C088(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-128);
    r30 = (unsigned int)(*(const unsigned int *)((r4)));
    r20 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (30664))));
    r24 = r4;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (92))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (184))));
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((int)(r11) <= (int)(257))) goto L_82E6C0CC;
    r11 = 257;
L_82E6C0CC:
    r10 = (unsigned int)&lbl_83248A10;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r8 = (r11 << 2);
    r31 = (unsigned int)(*(const unsigned int *)((r20)));
    r7 = (unsigned int)&lbl_83248A10;
    r11 = (unsigned int)(short)r9;
    r27 = 0;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    f28 = (double)(*(const float *)(((const char *)(r8) + (int)(r7))));
    r4 = 0;
    r3 = r25;
    f29 = (double)(float)(f28 * f31);
    r5 = (r11 << 2);
    f30 = (double)(float)(f0 / f28);
    r28 = r27;
    r29 = r27;
    f27 = (double)(float)(f29 + f28);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r10 = r27;
    if (((int)(r10) > (int)(2))) goto L_82E6C1DC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r7 = r11 + (-1);
    r11 = (unsigned int)((int)r9 / (int)r8);
    r6 = (r8 & ~r7);
    if (((r11) <= (1))) goto L_82E6C16C;
L_82E6C15C:
    r10 = r10 + (1);
    r9 = (r11 >> (r10 & 31));
    if (((r9) > (1))) goto L_82E6C15C;
L_82E6C16C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r10 = (unsigned int)((int)r10 * (116));
    r3 = r10 + r9;
    r10 = r27;
    if (((r11) <= (1))) goto L_82E6C194;
L_82E6C184:
    r10 = r10 + (1);
    r9 = (r11 >> (r10 & 31));
    if (((r9) > (1))) goto L_82E6C184;
L_82E6C194:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r8 = (unsigned int)(short)r11;
    r7 = (r9 << 12);
    r6 = (r8 << 12);
    r5 = r11 + (-1);
    r4 = r10 + (-1);
    r11 = (r8 & ~r5);
    r10 = (r9 & ~r4);
    r30 = (unsigned int)((int)r7 / (int)r8);
    r26 = (unsigned int)((int)r6 / (int)r9);
    goto L_82E6C240;
L_82E6C1DC:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (118))));
    r6 = r11 + (-1);
    r7 = (unsigned int)(short)r8;
    r11 = (unsigned int)((int)r9 / (int)r7);
    r5 = (r7 & ~r6);
    if (((r11) <= (1))) goto L_82E6C210;
L_82E6C200:
    r10 = r10 + (1);
    r9 = (r11 >> (r10 & 31));
    if (((r9) > (1))) goto L_82E6C200;
L_82E6C210:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    r10 = (unsigned int)((int)r10 * (116));
    r3 = r10 + r9;
    r10 = r27;
    if (((r11) <= (1))) goto L_82E6C238;
L_82E6C228:
    r10 = r10 + (1);
    r9 = (r11 >> (r10 & 31));
    if (((r9) > (1))) goto L_82E6C228;
L_82E6C238:
    r30 = 4096;
    r26 = 4096;
L_82E6C240:
    *(unsigned int *)(((char *)(r24) + (212))) = (unsigned int)(r27);
    r7 = r27;
    *(unsigned int *)(((char *)(r23) + (-4))) = (unsigned int)(r27);
    r5 = r27;
    r31 = 1;
L_82E6C25C:
    r11 = (r7 << 2);
    r9 = (unsigned int)((int)r5 * (int)r30);
    r10 = r11 + r3;
    r11 = (unsigned int)((int)r9 >> 12);
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((int)(r11) < (int)(r8))) goto L_82E6C288;
L_82E6C278:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r7 = r7 + (1);
    if (((int)(r11) >= (int)(r9))) goto L_82E6C278;
L_82E6C288:
    r11 = (r7 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    r11 = (unsigned int)((int)r10 * (int)r26);
    r9 = r11 + (4095);
    r6 = (unsigned int)((int)r9 >> 12);
    if (((int)(r6) <= (int)(r22))) goto L_82E6C2A8;
    r6 = r22;
L_82E6C2A8:
    r11 = (r5 << 2);
    r7 = r7 + (-1);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r18))));
    f11 = (double)(float)(f0 * f28);
    if (((int)(r5) >= (int)(r6))) goto L_82E6C3E0;
    r10 = (r29 << 2);
    r8 = r11 + r25;
    r11 = r10 + r23;
    r4 = r21 - r25;
L_82E6C2D0:
    f13 = (double)(*(const float *)(((const char *)(r4) + (int)(r8))));
    f0 = (f13 < 0.0 ? -f13 : f13);
    if (((f0) >= (f29))) goto L_82E6C2E8;
    r28 = r28 + (1);
    goto L_82E6C3D0;
L_82E6C2E8:
    if (((f0) >= (f27))) goto L_82E6C334;
    r10 = 0x80000000u;
    if (((f13) > (f12))) goto L_82E6C300;
    r10 = r27;
L_82E6C300:
    r9 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r29 = r29 + (2);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r28 = r27;
    r11 = r11 + (4);
    if (((r10) == (0))) goto L_82E6C328;
    *(float *)((r8)) = (float)(f11);
    goto L_82E6C3CC;
L_82E6C328:
    f0 = (-f11);
    *(float *)((r8)) = (float)(f0);
    goto L_82E6C3CC;
L_82E6C334:
    r9 = 0x80000000u;
    if (((f13) > (f12))) goto L_82E6C344;
    r9 = r27;
L_82E6C344:
    f0 = (double)(float)(f0 * f30);
    if (((f0) >= (f12))) goto L_82E6C364;
    f0 = (double)(float)(f0 - f31);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_82E6C374;
L_82E6C364:
    f0 = (double)(float)(f0 + f31);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82E6C374:
    if (((int)(r10) > (int)(r19))) goto L_82E6C424;
    r17 = (r10 | r9);
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r29 = r29 + (2);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r17);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r28 = r27;
    r11 = r11 + (4);
    if (((r9) == (0))) goto L_82E6C3AC;
    r10 = r10;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (88))));
    goto L_82E6C3BC;
L_82E6C3AC:
    r10 = (unsigned int)(-(int)r10);
    r9 = r10;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (96))));
L_82E6C3BC:
    f10 = ((double)(float)(f13));
    f9 = (double)(float)(f10 * f11);
    *(float *)((r8)) = (float)(f9);
L_82E6C3CC:
    *(unsigned int *)(((char *)(r24) + (212))) = (unsigned int)(r31);
L_82E6C3D0:
    r5 = r5 + (1);
    r8 = r8 + (4);
    if (((int)(r5) < (int)(r6))) goto L_82E6C2D0;
L_82E6C3E0:
    if (((int)(r5) < (int)(r22))) goto L_82E6C25C;
    if (((r28) == (0))) goto L_82E6C408;
    r11 = r29 + (1);
    r10 = (r29 << 2);
    r9 = (r11 << 2);
    r29 = r11 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r23))) = (unsigned int)(r28);
    *(unsigned int *)(((const char *)(r9) + (int)(r23))) = (unsigned int)(r27);
L_82E6C408:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (184))));
    r3 = 0;
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r29);
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
L_82E6C424:
    *(unsigned int *)(((char *)(r20) + (30660))) = (unsigned int)(r31);
    r3 = 0;
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
