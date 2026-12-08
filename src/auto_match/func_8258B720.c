#include "xdk/vectorintrinsics.h"

void fn_8258B720(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r11 = r4 + (52);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (276))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (284))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (308))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (316))) = (unsigned int)(r10);
L_8258B748:
    r10 = r10 + (1);
    if (0) goto L_8258B748;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r17) == (0))) goto L_8258B930;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = (unsigned int)(*(const unsigned int *)((r8)));
    r8 = (r11 << 11);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r7 = (r9 << 21);
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r23 = (unsigned int)((int)r8 >> 22);
    r8 = (r9 << 11);
    r22 = (unsigned int)((int)r11 >> 21);
    r19 = (unsigned int)((int)r7 >> 21);
    r11 = (r11 << 21);
    r15 = (unsigned int)((int)r8 >> 22);
    r14 = (unsigned int)((int)r9 >> 21);
    r28 = (unsigned int)((int)r11 >> 21);
    if (((int)(r28) > (int)(r19))) goto L_8258B904;
    r21 = (unsigned int)((int)r28 * (int)r16);
L_8258B7B4:
    r18 = r23;
    if (((int)(r23) > (int)(r15))) goto L_8258B8F4;
    r11 = (unsigned int)((int)r24 * (int)r23);
    r11 = r11 + r21;
    r20 = (r24 << 2);
    r11 = r11 + r22;
    r11 = (r11 << 2);
    r27 = r11 + r17;
L_8258B7D8:
    r25 = r22;
    if (((int)(r22) > (int)(r14))) goto L_8258B8E4;
    r26 = r27;
L_8258B7E8:
    r29 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r29) == (0))) goto L_8258B8D4;
L_8258B7F4:
    r30 = 0;
    r31 = r29 + (4);
L_8258B7FC:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_8258B8B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8258B8B4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r11 = r11 + (13);
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r9) == (r10))) goto L_8258B8B4;
    f0 = (double)(*(const float *)((r6)));
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)((r3)));
    if (((f0) < (f13))) goto L_8258B8B4;
    f0 = (double)(*(const float *)(((char *)(r6) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    if (((f0) < (f13))) goto L_8258B8B4;
    f0 = (double)(*(const float *)(((char *)(r6) + (8))));
    f13 = (double)(*(const float *)(((char *)(r3) + (8))));
    if (((f0) < (f13))) goto L_8258B8B4;
    f0 = (double)(*(const float *)((r5)));
    f13 = (double)(*(const float *)(((char *)(r3) + (16))));
    if (((f0) > (f13))) goto L_8258B8B4;
    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (20))));
    if (((f0) > (f13))) goto L_8258B8B4;
    f0 = (double)(*(const float *)(((char *)(r5) + (8))));
    f13 = (double)(*(const float *)(((char *)(r3) + (24))));
    if (((f0) > (f13))) goto L_8258B8B4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8258B930;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8258B8B4:
    r30 = r30 + (1);
    r31 = r31 + (4);
    if (((int)(r30) < (int)(30))) goto L_8258B7FC;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (124))));
    if (((r29) != (0))) goto L_8258B7F4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (260))));
L_8258B8D4:
    r25 = r25 + (1);
    r26 = r26 + (4);
    if (((int)(r25) <= (int)(r14))) goto L_8258B7E8;
L_8258B8E4:
    r18 = r18 + (1);
    r27 = r20 + r27;
    if (((int)(r18) <= (int)(r15))) goto L_8258B7D8;
L_8258B8F4:
    r28 = r28 + (1);
    r21 = r21 + r16;
    if (((int)(r28) <= (int)(r19))) goto L_8258B7B4;
L_8258B904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (996))));
    if (((r11) == (0))) goto L_8258B930;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2444))));
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_8258B930;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r3 = r11 + (2400);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8258B930:
    return;
}
