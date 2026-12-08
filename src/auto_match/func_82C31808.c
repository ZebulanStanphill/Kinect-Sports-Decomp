#include "xdk/vectorintrinsics.h"

void fn_82C31808(unsigned int r3)
{
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    r30 = 1;
    r11 = r30;
    if (((r10) != (0))) goto L_82C31B7C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    if (((int)(r31) > (int)(2))) goto L_82C318DC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r8 = 0;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (424))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned char *)((r7)));
    r10 = r10 + (0);
    r6 = (unsigned int)(0 - (int)r10);
    r11 = (r7 & r11);
    if (((int)(r5) <= (int)(0))) goto L_82C31894;
    r10 = 0;
    r6 = (r5 & 0xFFFFu);
    r7 = r10 + r9;
L_82C3186C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r8 = r8 + (1);
    r10 = r10 + (1776);
    r7 = r7 + (0);
    r7 = (unsigned int)(0 - (int)r7);
    r7 = r10 + r9;
    r11 = (r29 & r11);
    if (((int)(r8) < (int)(r6))) goto L_82C3186C;
L_82C31894:
    if (((r11) == (0))) goto L_82C318DC;
    r8 = 0;
    if (((int)(r5) <= (int)(0))) goto L_82C318DC;
    r10 = 0;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r7 = r10 + r9;
L_82C318B4:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (48))));
    r8 = r8 + (1);
    r10 = r10 + (1776);
    r7 = r7 + (0);
    r5 = r7 + (-1);
    r7 = r10 + r9;
    r11 = (r5 & r11);
    if (((int)(r8) < (int)(r6))) goto L_82C318B4;
L_82C318DC:
    r10 = 0;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r10);
    if (((int)(r31) > (int)(2))) goto L_82C31A24;
    if (((r11) == (0))) goto L_82C318FC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (464))));
    goto L_82C319F0;
L_82C318FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (444))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (424))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (-2))));
    r11 = (unsigned int)(*(const unsigned short *)((r8)));
    if (((r10) == (0))) goto L_82C31938;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r8 = (unsigned int)(short)r11;
    r7 = (unsigned int)(short)r10;
    r6 = (unsigned int)(short)r9;
    r11 = (unsigned int)((int)r8 >> (r6 & 31));
    r10 = (unsigned int)((int)r7 >> (r6 & 31));
    goto L_82C31964;
L_82C31938:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    if (((r9) == (0))) goto L_82C31964;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r8 = (unsigned int)(short)r11;
    r7 = (unsigned int)(short)r10;
    r6 = (unsigned int)(short)r9;
    r5 = (r8 << (r6 & 31));
    r4 = (r7 << (r6 & 31));
    r11 = (unsigned int)(short)r5;
    r10 = (unsigned int)(short)r4;
L_82C31964:
    r9 = (unsigned int)(short)r11;
    r10 = (unsigned int)(short)r10;
    if (((int)(r10) < (int)(r9))) goto L_82C3197C;
    r10 = 0;
    goto L_82C3199C;
L_82C3197C:
    r11 = r9 - r10;
    r10 = r10 + r9;
    r8 = (unsigned int)((int)r11 >> 1);
    r6 = (unsigned int)((int)r10 >> 1);
    r10 = (unsigned int)(short)r7;
    r11 = (unsigned int)(short)r5;
L_82C3199C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (140))));
    if (((r8) != (1))) goto L_82C319CC;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    if (((r8) != (0))) goto L_82C319CC;
    r11 = (unsigned int)(short)r11;
    r10 = (unsigned int)(short)r10;
    r11 = r10 + r11;
    r10 = (unsigned int)((int)r11 >> 1);
    r11 = (unsigned int)(short)r8;
L_82C319CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (468))));
    r11 = (unsigned int)(short)r11;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r30);
    r8 = (unsigned int)((int)r10 >> 1);
    r6 = (unsigned int)((int)r9 >> 1);
    r10 = r7 - r5;
    r9 = r10 + r11;
L_82C319F0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r10 = 0;
    if (((r11) == (0))) goto L_82C31B6C;
    r11 = 0;
L_82C31A04:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r9);
    r11 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    if (((int)(r10) < (int)(r7))) goto L_82C31A04;
    goto L_82C31B6C;
L_82C31A24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (372))));
    if (((r11) == (0))) goto L_82C31A98;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r9 = 0;
    if (((r11) == (0))) goto L_82C31B6C;
    r10 = 0;
L_82C31A44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (444))));
    if (((r11) == (0))) goto L_82C31A60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (376))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r11 = (r11 >> (r8 & 31));
    goto L_82C31A78;
L_82C31A60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (376))));
    if (((r11) == (0))) goto L_82C31A78;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r11 = (r11 << (r8 & 31));
L_82C31A78:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    r9 = r9 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r11);
    r10 = r10 + (4);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    if (((int)(r9) < (int)(r7))) goto L_82C31A44;
    goto L_82C31B6C;
L_82C31A98:
    r5 = 0;
    if (((r4) == (0))) goto L_82C31AB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (468))));
    r5 = (unsigned int)(-(int)r11);
    goto L_82C31B2C;
L_82C31AB0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r9 = 0;
    if (((r11) == (0))) goto L_82C31B2C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (320))));
    r10 = 0;
    r7 = (r11 & 0xFFFFu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (444))));
    r11 = r10 + r8;
L_82C31AD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (424))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned short *)((r4)));
    r11 = (unsigned int)(short)r11;
    if (((r6) == (0))) goto L_82C31AF8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r11 = (unsigned int)((int)r11 >> (r4 & 31));
    goto L_82C31B0C;
L_82C31AF8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    if (((r4) == (0))) goto L_82C31B0C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (456))));
    r11 = (r11 << (r4 & 31));
L_82C31B0C:
    if (((int)(r11) <= (int)(r5))) goto L_82C31B18;
    r5 = r11;
L_82C31B18:
    r9 = r9 + (1);
    r10 = r10 + (1776);
    r11 = r10 + r8;
    if (((int)(r9) < (int)(r7))) goto L_82C31AD4;
L_82C31B2C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    r10 = 0;
    if (((r11) == (0))) goto L_82C31B6C;
    r11 = 0;
L_82C31B40:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (468))));
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    r7 = r9 + r5;
    r6 = (unsigned int)((int)r7 >> 1);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r4);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (34))));
    if (((int)(r10) < (int)(r9))) goto L_82C31B40;
L_82C31B6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    if (((r11) != (3))) goto L_82C31B7C;
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r30);
L_82C31B7C:
    return;
}
