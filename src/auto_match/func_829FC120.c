#include "xdk/vectorintrinsics.h"

void fn_829FC120(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;
    unsigned int ctr;

    r3 = r3 + (327680);
    r11 = 0x00010000u;
    r4 = 0;
    r3 = r3 + (-18736);
    r31 = r11 | 0x2C00u;
L_829FC13C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + r4;
    r7 = r11 + (-1280);
    r6 = r11 + (1280);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (20))));
    r5 = r8;
    r9 = r10;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
    if (((r8) >= (r10))) goto L_829FC16C;
    r10 = r8;
L_829FC16C:
    r30 = (r10 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (4))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC188;
    r10 = r9;
L_829FC188:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (20))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC1A4;
    r10 = r9;
L_829FC1A4:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC1C0;
    r10 = r9;
L_829FC1C0:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (20))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC1DC;
    r10 = r9;
L_829FC1DC:
    r9 = (r10 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r5 = r5 - r9;
    if (((int)(r5) >= (int)(200))) goto L_829FC1F4;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
L_829FC1F4:
    r10 = 78;
    r11 = r11 + (16);
    r5 = r7 + (16);
    r6 = r6 + (16);
    ctr = r10;
L_829FC208:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (20))));
    r7 = r8;
    r9 = r10;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
    if (((r8) >= (r10))) goto L_829FC228;
    r10 = r8;
L_829FC228:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-12))));
    r30 = (r10 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC244;
    r10 = r9;
L_829FC244:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (4))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC260;
    r10 = r9;
L_829FC260:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (20))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC27C;
    r10 = r9;
L_829FC27C:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (-12))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC298;
    r10 = r9;
L_829FC298:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC2B4;
    r10 = r9;
L_829FC2B4:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (20))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC2D0;
    r10 = r9;
L_829FC2D0:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (-12))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC2EC;
    r10 = r9;
L_829FC2EC:
    r9 = (r10 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r7 = r7 - r9;
    if (((int)(r7) >= (int)(200))) goto L_829FC304;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
L_829FC304:
    r11 = r11 + (16);
    r5 = r5 + (16);
    r6 = r6 + (16);
    if (--ctr != 0) goto L_829FC208;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-12))));
    r7 = r8;
    r9 = r10;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
    if (((r8) >= (r10))) goto L_829FC334;
    r10 = r8;
L_829FC334:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (4))));
    r29 = r9;
    if (((r30) < (r9))) goto L_829FC350;
    r10 = r9;
L_829FC350:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r30 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (-12))));
    r5 = r9;
    if (((r30) < (r9))) goto L_829FC36C;
    r10 = r9;
L_829FC36C:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r5 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (4))));
    r30 = r9;
    if (((r5) < (r9))) goto L_829FC388;
    r10 = r9;
L_829FC388:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r5 = (r10 & 0xFFFFu);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (-12))));
    r6 = r9;
    if (((r5) < (r9))) goto L_829FC3A4;
    r10 = r9;
L_829FC3A4:
    r9 = (r10 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r10);
    r7 = r7 - r9;
    if (((int)(r7) >= (int)(200))) goto L_829FC3BC;
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
L_829FC3BC:
    r4 = r4 + (1280);
    if (((r4) < (r31))) goto L_829FC13C;
    return;
}
