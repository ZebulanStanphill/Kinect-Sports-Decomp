#include "xdk/vectorintrinsics.h"

extern int fn_82A64020();
extern int memcpy();

void fn_82A4D850(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    double f0, f12, f13;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r26 = r4;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r25 = r4 + (12);
    r28 = 0;
    if (((r11) == (0))) goto L_82A4D884;
    r28 = 4;
L_82A4D884:
    if (((r30) != (r29))) goto L_82A4D890;
    r28 = r28 | 0x3u;
L_82A4D890:
    r9 = 0;
    if (((r29) == (0))) goto L_82A4D908;
    r10 = 0;
L_82A4D8A8:
    r11 = 0;
    if (((r30) == (0))) goto L_82A4D8F8;
    ctr = r30;
L_82A4D8B8:
    r8 = r10 + r11;
    r8 = (r8 << 2);
    if (((r11) == (r9))) goto L_82A4D8DC;
    f13 = (double)(*(const float *)(((const char *)(r8) + (int)(r25))));
    if (((f13) == (f0))) goto L_82A4D8F0;
    r28 = (r28 & 0xFFFFFFFCu);
    goto L_82A4D8F0;
L_82A4D8DC:
    f13 = (double)(*(const float *)((r25)));
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r25))));
    if (((f12) == (f13))) goto L_82A4D8F0;
    r28 = (r28 & 0xFFFFFFFEu);
L_82A4D8F0:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82A4D8B8;
L_82A4D8F8:
    r9 = r9 + (1);
    r10 = r10 + r30;
    if (((r9) < (r29))) goto L_82A4D8A8;
L_82A4D908:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    if (((r11) != (0))) goto L_82A4D93C;
    r11 = -1;
    r8 = r31 + (152);
L_82A4D91C:
    if (0) goto L_82A4D91C;
    r11 = r10;
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r10);
L_82A4D93C:
    r11 = (unsigned int)((int)r29 * (int)r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r27 = (r11 << 2);
    r4 = r25;
    r5 = r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r26) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    f0 = (double)(*(const float *)(((char *)(r26) + (8))));
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    if (((r11) != (0))) goto L_82A4DA1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((r11) != (4))) goto L_82A4D9D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    if (((r11) != (32))) goto L_82A4D9B0;
    r3 = 6;
    goto L_82A4DA20;
L_82A4D9B0:
    r6 = r28;
    r5 = r29;
    r4 = r30;
    if (((r11) != (24))) goto L_82A4D9CC;
    r3 = 5;
    goto L_82A4DA2C;
L_82A4D9CC:
    r3 = 3;
    goto L_82A4DA2C;
L_82A4D9D4:
    r6 = r28;
    r5 = r29;
    r4 = r30;
    if (((r11) != (3))) goto L_82A4DA04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    if (((r11) != (24))) goto L_82A4D9FC;
    r3 = 4;
    goto L_82A4DA2C;
L_82A4D9FC:
    r3 = 2;
    goto L_82A4DA2C;
L_82A4DA04:
    if (((r11) != (2))) goto L_82A4DA14;
    r3 = 1;
    goto L_82A4DA2C;
L_82A4DA14:
    r3 = 0;
    goto L_82A4DA2C;
L_82A4DA1C:
    r3 = 7;
L_82A4DA20:
    r6 = r28;
    r5 = r29;
    r4 = r30;
L_82A4DA2C:
    r3 = (unsigned int)fn_82A64020(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r5 = r27;
    r4 = r25;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r26) + (4))));
    *(float *)(((char *)(r31) + (132))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r26) + (8))));
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (136))) = (float)(f0);
    return;
}
