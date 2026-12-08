#include "xdk/vectorintrinsics.h"

extern int fn_82A75588();
extern int fn_82C30370();

void fn_82C306A8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r25 = (unsigned int)(*(const unsigned int *)((r3)));
    r20 = 0;
    r22 = r3;
    *(unsigned int *)((stack + (276))) = (unsigned int)(r3);
    r16 = r4;
    r3 = r20;
    r15 = r20;
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    r14 = r20;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (228))));
    r23 = (unsigned int)((int)r26 * (int)r29);
    if (((r11) != (1))) goto L_82C3074C;
    if (((int)(r29) <= (int)(0))) goto L_82C30740;
    r8 = (unsigned int)((int)r4 * (28));
    r11 = r20;
    r17 = 1;
L_82C30700:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
    r9 = (unsigned int)((int)r11 * (1776));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r6 = r9 + r10;
    r5 = r11 + (1);
    r11 = (unsigned int)(short)r5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (424))));
    r10 = r10 + r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned short *)((r9)) = (unsigned short)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned short *)((r7)) = (unsigned short)(r20);
    *(unsigned short *)((r10)) = (unsigned short)(r17);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    if (((int)(r11) < (int)(r6))) goto L_82C30700;
L_82C30740:
    r3 = 0;
    return;
L_82C3074C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (176))));
    r17 = 1;
    if (((r10) != (0))) goto L_82C307E0;
    if (((r11) != (4))) goto L_82C30774;
    r15 = r17;
    r14 = r17;
    r18 = r17 + r17;
    goto L_82C30804;
L_82C30774:
    if (((r11) != (16))) goto L_82C3078C;
    r14 = 2;
    r15 = r17;
    r18 = r14 + r17;
    goto L_82C30804;
L_82C3078C:
    r10 = r20;
    if (((r11) <= (1))) goto L_82C307A8;
L_82C30798:
    r10 = r10 + (1);
    r9 = (r11 >> (r10 & 31));
    if (((r9) > (1))) goto L_82C30798;
L_82C307A8:
    r10 = r10 + (1);
    r11 = r20;
    r10 = (unsigned int)(short)r10;
    r10 = r10 + (-1);
    if (((r10) <= (1))) goto L_82C307D0;
L_82C307C0:
    r11 = r11 + (1);
    r9 = (r10 >> (r11 & 31));
    if (((r9) > (1))) goto L_82C307C0;
L_82C307D0:
    r14 = r11 + (1);
    r15 = r20;
    r18 = r14 + r20;
    goto L_82C30804;
L_82C307E0:
    r10 = r11 + (-1);
    r11 = r20;
    if (((r10) <= (1))) goto L_82C30800;
L_82C307F0:
    r11 = r11 + (1);
    r9 = (r10 >> (r11 & 31));
    if (((r9) > (1))) goto L_82C307F0;
L_82C30800:
    r18 = r11 + (1);
L_82C30804:
    if (((int)(r29) <= (int)(0))) goto L_82C308B0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
    r27 = (unsigned int)((int)r16 * (28));
    r30 = r20;
L_82C30818:
    r11 = (unsigned int)((int)r30 * (1776));
    r11 = r11 + r28;
    r9 = r20;
    r8 = r20;
    r10 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (424))));
    r31 = r11 + r27;
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r27))));
    r4 = (unsigned int)(short)r7;
    if (((int)(r4) < (int)(2))) goto L_82C3087C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = r4 + (-1);
    r11 = r20;
L_82C30850:
    r6 = r7 + r11;
    r24 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r11))));
    r10 = r10 + (2);
    r24 = (unsigned int)(short)r24;
    r11 = r11 + (4);
    r9 = r9 - r24;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (2))));
    r6 = (unsigned int)(short)r6;
    r8 = r8 - r6;
    if (((int)(r10) < (int)(r5))) goto L_82C30850;
L_82C3087C:
    if (((int)(r10) >= (int)(r4))) goto L_82C30898;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r10 << 1);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r11))));
    r6 = (unsigned int)(short)r7;
    r23 = r23 - r6;
L_82C30898:
    r10 = r30 + (1);
    r11 = r9 + r8;
    r30 = (unsigned int)(short)r10;
    r23 = r11 + r23;
    if (((int)(r30) < (int)(r29))) goto L_82C30818;
L_82C308B0:
    if (((int)(r23) <= (int)(0))) goto L_82C30C9C;
    r21 = r22 + (224);
L_82C308BC:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r20);
    r10 = r29 + r18;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (228))));
    r8 = r11 + (-1);
    r4 = r10 + (1);
    r7 = (unsigned int)((int)r26 / (int)r9);
    r6 = (r9 & ~r8);
    r3 = r21;
    r31 = r20;
    r29 = r20;
    r27 = (unsigned int)(short)r7;
    r24 = r20;
    r19 = r23;
    r3 = (unsigned int)fn_82A75588(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r9 = (unsigned int)((int)r11 * (int)r10);
    if (((r23) != (r9))) goto L_82C30950;
    r5 = ((unsigned int)stack) + (84);
    r4 = 1;
    r3 = r21;
    r3 = (unsigned int)fn_82C30370(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82C3094C;
    *(unsigned int *)(((char *)(r22) + (128))) = (unsigned int)(r17);
    goto L_82C30950;
L_82C3094C:
    *(unsigned int *)(((char *)(r22) + (128))) = (unsigned int)(r20);
L_82C30950:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
    r22 = (unsigned int)(short)r11;
    if (((int)(r5) <= (int)(0))) goto L_82C309AC;
    r8 = (unsigned int)((int)r16 * (28));
    r9 = r20;
    r11 = r6 + (424);
L_82C30974:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(short)r22;
    r4 = r8 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r10 = (unsigned int)(*(const unsigned short *)((r10)));
    r4 = (unsigned int)(short)r10;
    if (((int)(r7) <= (int)(r4))) goto L_82C30998;
    r22 = r10;
L_82C30998:
    r10 = r9 + (1);
    r11 = r11 + (1776);
    r9 = (unsigned int)(short)r10;
    if (((int)(r9) < (int)(r5))) goto L_82C30974;
L_82C309AC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    if (((r10) != (0))) goto L_82C30A1C;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((int)(r5) <= (int)(0))) goto L_82C30A20;
    r8 = (unsigned int)((int)r16 * (28));
    r7 = (unsigned int)(short)r22;
    r9 = r20;
    r11 = r6 + (424);
L_82C309D8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r8 + r10;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r4 = (unsigned int)(*(const unsigned short *)((r6)));
    r10 = (unsigned int)(short)r4;
    if (((r7) != (r10))) goto L_82C309FC;
    r24 = r24 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r17);
L_82C309FC:
    r10 = r9 + (1);
    r11 = r11 + (1776);
    r9 = (unsigned int)(short)r10;
    if (((int)(r9) < (int)(r5))) goto L_82C309D8;
    if (((int)(r24) > (int)(1))) goto L_82C30A24;
    goto L_82C30A20;
L_82C30A1C:
    r24 = r5;
L_82C30A20:
    r31 = r17;
L_82C30A24:
    r10 = (unsigned int)((int)r23 / (int)r24);
    r9 = r11 + (-1);
    r8 = (unsigned int)(short)r27;
    r7 = (r24 & ~r9);
    if (((r10) != (r8))) goto L_82C30A50;
    r31 = r17;
    r29 = r17;
L_82C30A50:
    r28 = -1;
    if (((r31) != (0))) goto L_82C30AC0;
    r30 = r24;
    r31 = 24;
    if (((int)(r24) > (int)(24))) goto L_82C30A70;
    r31 = r24;
L_82C30A70:
    r28 = r20;
    if (((r24) == (0))) goto L_82C30AC0;
L_82C30A7C:
    r5 = ((unsigned int)stack) + (88);
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82C30370(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r30 = r30 - r31;
    r31 = 24;
    r11 = (r10 | r28);
    if (((int)(r30) > (int)(24))) goto L_82C30AB0;
    r31 = r30;
L_82C30AB0:
    r10 = r31;
    r28 = (unsigned int)((unsigned __int64)r11 << (r10 & 63));
    if (((r30) != (0))) goto L_82C30A7C;
L_82C30AC0:
    if (((r29) != (0))) goto L_82C30B90;
    r5 = ((unsigned int)stack) + (80);
    r3 = r21;
    if (((r15) != (0))) goto L_82C30AF0;
    r4 = r18;
    r3 = (unsigned int)fn_82C30370(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_82C30B34;
L_82C30AF0:
    r4 = r15;
    r3 = (unsigned int)fn_82C30370(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r15 & 0xFFFFu);
    if (((r11) < (r10))) goto L_82C30B34;
    r5 = ((unsigned int)stack) + (80);
    r4 = r14;
    r3 = r21;
    r3 = (unsigned int)fn_82C30370(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C30CDC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r11 + r15;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_82C30B34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (176))));
    if (((r10) != (0))) goto L_82C30B64;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r8 = (r17 << (r11 & 31));
    r7 = (unsigned int)((int)r9 / (int)r8);
    r6 = r10 + (-1);
    r27 = (unsigned int)(short)r7;
    r5 = (r8 & ~r6);
    goto L_82C30B8C;
L_82C30B64:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r9 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (228))));
    r7 = (unsigned int)((int)r10 / (int)r8);
    r6 = r11 + (-1);
    r5 = (unsigned int)((int)r7 * (int)r9);
    r4 = (r8 & ~r6);
    r27 = (unsigned int)(short)r5;
L_82C30B8C:
L_82C30B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (236))));
    r6 = (unsigned int)(short)r27;
    if (((int)(r6) < (int)(r11))) goto L_82C30C8C;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    if (((int)(r6) > (int)(r26))) goto L_82C30C8C;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    r5 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
    if (((r10) == (0))) goto L_82C30C8C;
    r4 = (unsigned int)((int)r16 * (28));
    r7 = r11 + (424);
L_82C30BC8:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r4 + r11;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(short)r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((int)(r9) > (int)(32))) goto L_82C30C8C;
    r31 = (unsigned int)(*(const unsigned short *)((r10)));
    r30 = (unsigned int)(short)r22;
    r31 = (unsigned int)(short)r31;
    if (((r30) != (r31))) goto L_82C30C58;
    r24 = r24 + (-1);
    r31 = r24;
    r31 = (unsigned int)((unsigned __int64)r17 << (r31 & 63));
    r31 = (r31 & r28);
    if (((r30) == (r31))) goto L_82C30C58;
    if (((int)(r9) >= (int)(32))) goto L_82C30C8C;
    r31 = (r9 << 1);
    r23 = r23 - r6;
    *(unsigned short *)(((const char *)(r31) + (int)(r8))) = (unsigned short)(r27);
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    r8 = r8 + (1);
    *(unsigned short *)((r11)) = (unsigned short)(r8);
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    r9 = r11 + r27;
    r11 = (unsigned int)(short)r9;
    *(unsigned short *)((r10)) = (unsigned short)(r11);
    if (((int)(r23) < (int)(0))) goto L_82C30C8C;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) > (int)(r26))) goto L_82C30C8C;
L_82C30C58:
    r11 = r5 + (1);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    r7 = r7 + (1776);
    r5 = (unsigned int)(short)r11;
    r10 = r5;
    if (((int)(r5) < (int)(r29))) goto L_82C30BC8;
    if (((int)(r23) >= (int)(r19))) goto L_82C30C8C;
    if (((int)(r23) <= (int)(0))) goto L_82C30C9C;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    goto L_82C308BC;
L_82C30C8C:
    r3 = 0x80040000u;
    r3 = r3 | 0x2u;
    return;
L_82C30C9C:
    if (((int)(r29) <= (int)(0))) goto L_82C30CDC;
    r8 = (unsigned int)((int)r16 * (28));
    r11 = r20;
L_82C30CAC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
    r10 = (unsigned int)((int)r11 * (1776));
    r10 = r10 + r9;
    r9 = r11 + (1);
    r11 = (unsigned int)(short)r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (424))));
    r6 = r10 + r8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    *(unsigned short *)((r5)) = (unsigned short)(r20);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (34))));
    if (((int)(r11) < (int)(r4))) goto L_82C30CAC;
L_82C30CDC:
    return;
}
