#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern int isdigit();
extern int isspace();

void fn_8291EFD8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r26 = r3;
    if (((r5) < (2))) goto L_8291F200;
    r11 = (unsigned int)(*(const unsigned char *)((r4)));
    r22 = 1;
    if (((r11) != (80))) goto L_8291F200;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    if (((r10) != (51))) goto L_8291F014;
    r21 = r22;
    goto L_8291F02C;
L_8291F014:
    if (((r11) != (80))) goto L_8291F200;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1))));
    if (((r11) != (54))) goto L_8291F200;
    r21 = 0;
L_8291F02C:
    r28 = r5 + (-2);
    r27 = r4 + (2);
    r23 = 0;
    r25 = 0;
    r24 = 255;
    if (((r28) == (0))) goto L_8291F200;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8291F04C:
    if (((r21) != (0))) goto L_8291F05C;
    if (((r23) == (3))) goto L_8291F210;
L_8291F05C:
    r3 = (unsigned int)(*(const unsigned char *)((r27)));
    r3 = (unsigned int)isspace(r3);
    if (((r3) != (0))) goto L_8291F098;
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    if (((r11) != (35))) goto L_8291F0A4;
    if (((r28) == (0))) goto L_8291F098;
L_8291F080:
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    if (((r11) == (10))) goto L_8291F098;
    r28 = r28 + (-1);
    r27 = r27 + (1);
    if (((r28) != (0))) goto L_8291F080;
L_8291F098:
    r27 = r27 + (1);
    r28 = r28 + (-1);
    goto L_8291F1F8;
L_8291F0A4:
    r31 = 0;
    if (((r28) == (0))) goto L_8291F0EC;
L_8291F0B0:
    r3 = (unsigned int)(*(const unsigned char *)((r27)));
    r3 = (unsigned int)isspace(r3);
    if (((r3) != (0))) goto L_8291F0EC;
    r3 = (unsigned int)(*(const unsigned char *)((r27)));
    r3 = (unsigned int)isdigit(r3);
    if (((r3) == (0))) goto L_8291F200;
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    r10 = (unsigned int)((int)r31 * (10));
    r11 = r10 + r11;
    r28 = r28 + (-1);
    r31 = r11 + (-48);
    r27 = r27 + (1);
    if (((r28) != (0))) goto L_8291F0B0;
L_8291F0EC:
    if (((r23) < (1))) goto L_8291F1E8;
    if (((r23) == (1))) goto L_8291F188;
    if (((r23) < (3))) goto L_8291F180;
    if (((r23) == (3))) goto L_8291F15C;
    if (((r23) < (5))) goto L_8291F13C;
    if (((r23) != (5))) goto L_8291F1F4;
    r11 = (unsigned int)((int)r31 * (255));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 / r24);
    r11 = (r11 | r10);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r29 = r29 + (4);
    if (((r29) == (r30))) goto L_8291F2BC;
    r23 = 2;
    goto L_8291F1F4;
L_8291F13C:
    r11 = (unsigned int)((int)r31 * (255));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 / r24);
    r11 = (r11 << 8);
    r11 = (r11 | r10);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    goto L_8291F1F4;
L_8291F15C:
    if (((r29) >= (r30))) goto L_8291F200;
    r11 = (unsigned int)((int)r31 * (255));
    r11 = (r11 / r24);
    r10 = 0xFF000000u;
    r10 = (r10 & 0xFF00FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0x00FF0000u);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    goto L_8291F1F4;
L_8291F180:
    r24 = r31;
    goto L_8291F1EC;
L_8291F188:
    if (((r31) == (0))) goto L_8291F200;
    r11 = (unsigned int)((int)r31 * (int)r25);
    r30 = (r11 << 2);
    r4 = 0x24810000u;
    r3 = r30;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8291F2C4;
    r11 = 0x28280000u;
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r25);
    r10 = (r25 << 2);
    *(unsigned int *)(((char *)(r26) + (16))) = (unsigned int)(r31);
    r11 = r11 | 0x86u;
    *(unsigned int *)(((char *)(r26) + (56))) = (unsigned int)(r22);
    r9 = 0;
    *(unsigned int *)(((char *)(r26) + (48))) = (unsigned int)(r10);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    r29 = r3;
    *(unsigned int *)(((char *)(r26) + (52))) = (unsigned int)(r9);
    r30 = r30 + r3;
    *(unsigned int *)(((char *)(r26) + (20))) = (unsigned int)(r22);
    goto L_8291F1F4;
L_8291F1E8:
    r25 = r31;
L_8291F1EC:
    if (((r31) == (0))) goto L_8291F200;
L_8291F1F4:
    r23 = r23 + (1);
L_8291F1F8:
    if (((r28) != (0))) goto L_8291F04C;
L_8291F200:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_8291F208:
    return;
L_8291F210:
    if (((r24) > (255))) goto L_8291F200;
    if (((r28) <= (1))) goto L_8291F234;
    r11 = (unsigned int)(*(const unsigned char *)((r27)));
    if (((r11) != (13))) goto L_8291F234;
    r27 = r27 + (1);
    r28 = r28 + (-1);
L_8291F234:
    r10 = r28 + (-1);
    r11 = r27 + (1);
    if (((r10) == (0))) goto L_8291F2A0;
    r11 = r11 + (-3);
L_8291F244:
    if (((r29) >= (r30))) goto L_8291F2A0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r7 = 0xFFFF0000u;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r10 + (-3);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r11 = (unsigned int)(((char *)(r11) + (3)));
    r6 = (unsigned int)((int)r6 * (255));
    r9 = (unsigned int)((int)r9 * (255));
    r9 = (r9 / r24);
    r6 = (r6 / r24);
    r7 = (r7 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    r9 = (unsigned int)((int)r8 * (255));
    r8 = (r7 | r6);
    r9 = (r9 / r24);
    r8 = (r8 << 8);
    r9 = (r8 | r9);
    *(unsigned int *)((r29)) = (unsigned int)(r9);
    r29 = r29 + (4);
    if (((r10) != (0))) goto L_8291F244;
L_8291F2A0:
    r11 = r30 - r29;
    r10 = 0x80000000u;
    r11 = (unsigned int)(0 - (int)r11);
    r10 = r10 | 0x4005u;
    r3 = (r11 & r10);
    goto L_8291F208;
L_8291F2BC:
    r3 = 0;
    goto L_8291F208;
L_8291F2C4:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8291F208;
}
