#include "xdk/vectorintrinsics.h"

extern float lbl_82015BD4;

void fn_82A16898(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f11, f12, f13;
    unsigned int ctr;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7056))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7052))));
    r24 = r10 + r11;
    if (((r24) == (0))) goto L_82A16998;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7060))));
    r11 = (unsigned int)&lbl_82015BD4;
    ctr = r24;
    r10 = r3 + (16);
    r9 = r4 + (220);
    *(unsigned __int64 *)((stack + (-152))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (-152))));
    f13 = (double)(__int64)(f0);
    f9 = (double)(*(const float *)((&lbl_82015BD4)));
    f12 = ((double)(float)(f13));
L_82A168E8:
    if (((r4) == (0))) goto L_82A168F8;
    f11 = (double)(*(const float *)((r9)));
    goto L_82A168FC;
L_82A168F8:
    f11 = f8;
L_82A168FC:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f13 = f10;
    if (((f12) <= (f10))) goto L_82A1698C;
    r11 = r11 + (-4);
L_82A16910:
    *(float *)(((char *)(r11) + (12))) = (float)(f11);
    f0 = (double)(float)(f13 + f9);
    *(float *)(((char *)(r11) + (4))) = (float)(f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7060))));
    *(unsigned __int64 *)((stack + (-152))) = (unsigned __int64)(r7);
    f12 = (double)(*(const double *)((stack + (-152))));
    f7 = (double)(__int64)(f12);
    f12 = ((double)(float)(f7));
    if (((f0) >= (f12))) goto L_82A16940;
    f12 = f0;
L_82A16940:
    *(float *)(((char *)(r11) + (28))) = (float)(f13);
    f13 = f0;
    *(float *)(((char *)(r11) + (20))) = (float)(f10);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7064))));
    *(unsigned __int64 *)((stack + (-160))) = (unsigned __int64)(r7);
    f12 = (double)(*(const double *)((stack + (-160))));
    f7 = (double)(__int64)(f12);
    f6 = ((double)(float)(f7));
    *(float *)(((char *)(r11) + (32))) = (float)(f6);
    *(float *)(((char *)(r11) + (36))) = (float)(f11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7060))));
    *(unsigned __int64 *)((stack + (-144))) = (unsigned __int64)(r5);
    f5 = (double)(*(const double *)((stack + (-144))));
    f4 = (double)(__int64)(f5);
    f12 = ((double)(float)(f4));
    if (((f0) < (f12))) goto L_82A16910;
L_82A1698C:
    r9 = r9 + (4);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82A168E8;
L_82A16998:
    r11 = 0x47FF0000u;
    r20 = 0x38800000u;
    r23 = r11 | 0xEFFFu;
    r21 = 1;
    r22 = 0x38000000u;
    if (((r24) == (0))) goto L_82A16E10;
    r11 = 8;
    r27 = r3 + (6964);
    r26 = r24;
    r5 = (unsigned int)(31 - (int)r10);
    r31 = r5 + (7);
    r30 = r5 + (6);
    r29 = r5 + (3);
L_82A169D4:
    r11 = 8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (-6604))));
    r4 = 0;
    r28 = r10 + (-2);
    ctr = r11;
L_82A169E8:
    r6 = (r4 << (r5 & 31));
    f0 = (double)(*(const float *)((r27)));
    r11 = ((((r6 << 30) | (r6 >> 2))) & 0x000001C0u);
    r10 = ((((r6 << 29) | (r6 >> 3))) & 0x1FFFFE00u);
    r25 = (r4 << (r5 & 31));
    r10 = r10 + r11;
    r11 = (r6 & 0x3Fu);
    r8 = ((((r25 << 29) | (r25 >> 3))) & 0x1FFFFE00u);
    r9 = ((((r25 << 30) | (r25 >> 2))) & 0x000001C0u);
    r11 = r10 + r11;
    r9 = r8 + r9;
    r10 = (r25 & 0x3Fu);
    r8 = (r11 >> (r30 & 31));
    r7 = (r11 >> (r31 & 31));
    r10 = r9 + r10;
    r19 = r5 + (5);
    r9 = (r8 & 0x1u);
    r8 = (r7 << 2);
    r19 = (r10 >> (r19 & 31));
    r7 = r9 + r8;
    r6 = ((((r6 << 22) | (r6 >> 10))) & 0x00000002u);
    r9 = (r19 & 0xFFFFFFFEu);
    r8 = (r25 >> 6);
    r25 = r7 + r6;
    r8 = r9 + r8;
    r6 = ((r11) & 0x000001E0u);
    r7 = ((r11 << 1) & 0x0000001Eu);
    r8 = (r8 & 0x3u);
    r9 = (r25 << 2);
    r7 = r7 + r6;
    r9 = r9 + r8;
    r6 = r10;
    r8 = (r7 >> (r29 & 31));
    r8 = (r8 & 0xFFFFFFFEu) | ((((r11 << 28) | (r11 >> 4))) & 0x00000001u);
    r6 = (r6 & 0xFFFFFFCFu) | ((((r10 << 31) | (r10 >> 1))) & 0x00000030u);
    r7 = (r9 << 1);
    r6 = (r6 & 0x3Fu);
    r11 = r7 + r8;
    r10 = (r6 >> (r5 & 31));
    r11 = (r11 << 2);
    r10 = r11 + r10;
    r11 = (r10 << 2);
    r9 = r11 + (3);
    if (((r9) >= (31))) goto L_82A16AB0;
    r10 = r11 + (1713);
    r9 = (r10 << 2);
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r3))));
    f13 = (double)(float)(f13 * f0);
    goto L_82A16AB4;
L_82A16AB0:
    f13 = f0;
L_82A16AB4:
    r10 = r11 + (1710);
    r9 = (r10 << 2);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r3))));
    f11 = (double)(float)(f12 * f0);
    *(float *)((stack + (-160))) = (float)(f11);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r10 = (r9 & 0x7FFFFFFFu);
    r8 = ((((r9 << 16) | (r9 >> 16))) & 0x00008000u);
    if (((r10) <= (r23))) goto L_82A16AE8;
    r10 = (r8 & 0xFFFFu);
    r6 = r10 | 0x7FFFu;
    goto L_82A16B20;
L_82A16AE8:
    if (((r10) >= (r20))) goto L_82A16B04;
    r9 = (r10 >> 23);
    r10 = (r10 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r7 = (unsigned int)(113 - (int)r9);
    r10 = (r10 >> (r7 & 31));
    goto L_82A16B08;
L_82A16B04:
    r10 = r10 - r22;
L_82A16B08:
    r9 = ((r10 >> 13) & 0x00000001u);
    r10 = r9 + r10;
    r10 = r10 + (4095);
    r9 = (r10 >> 13);
    r8 = (r9 | r8);
    r6 = (r8 & 0xFFFFu);
L_82A16B20:
    r10 = r11 + (1711);
    r9 = (r10 << 2);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r3))));
    f11 = (double)(float)(f12 * f0);
    *(float *)((stack + (-160))) = (float)(f11);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r10 = (r9 & 0x7FFFFFFFu);
    r8 = ((((r9 << 16) | (r9 >> 16))) & 0x00008000u);
    if (((r10) <= (r23))) goto L_82A16B54;
    r10 = (r8 & 0xFFFFu);
    r7 = r10 | 0x7FFFu;
    goto L_82A16B8C;
L_82A16B54:
    if (((r10) >= (r20))) goto L_82A16B70;
    r9 = (r10 >> 23);
    r10 = (r10 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r7 = (unsigned int)(113 - (int)r9);
    r10 = (r10 >> (r7 & 31));
    goto L_82A16B74;
L_82A16B70:
    r10 = r10 - r22;
L_82A16B74:
    r9 = ((r10 >> 13) & 0x00000001u);
    r10 = r9 + r10;
    r10 = r10 + (4095);
    r9 = (r10 >> 13);
    r8 = (r9 | r8);
    r7 = (r8 & 0xFFFFu);
L_82A16B8C:
    r11 = r11 + (1712);
    r10 = (r11 << 2);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r3))));
    f11 = (double)(float)(f12 * f0);
    *(float *)((stack + (-160))) = (float)(f11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r11 = (r10 & 0x7FFFFFFFu);
    r9 = ((((r10 << 16) | (r10 >> 16))) & 0x00008000u);
    if (((r11) <= (r23))) goto L_82A16BC0;
    r11 = (r9 & 0xFFFFu);
    r8 = r11 | 0x7FFFu;
    goto L_82A16BF8;
L_82A16BC0:
    if (((r11) >= (r20))) goto L_82A16BDC;
    r10 = (r11 >> 23);
    r11 = (r11 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r8 = (unsigned int)(113 - (int)r10);
    r11 = (r11 >> (r8 & 31));
    goto L_82A16BE0;
L_82A16BDC:
    r11 = r11 - r22;
L_82A16BE0:
    r10 = ((r11 >> 13) & 0x00000001u);
    r11 = r10 + r11;
    r11 = r11 + (4095);
    r10 = (r11 >> 13);
    r9 = (r10 | r9);
    r8 = (r9 & 0xFFFFu);
L_82A16BF8:
    *(float *)((stack + (-160))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r11 = (r10 & 0x7FFFFFFFu);
    r9 = ((((r10 << 16) | (r10 >> 16))) & 0x00008000u);
    if (((r11) <= (r23))) goto L_82A16C1C;
    r11 = (r9 & 0xFFFFu);
    r11 = r11 | 0x7FFFu;
    goto L_82A16C54;
L_82A16C1C:
    if (((r11) >= (r20))) goto L_82A16C38;
    r10 = (r11 >> 23);
    r11 = (r11 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r10 = (unsigned int)(113 - (int)r10);
    r11 = (r11 >> (r10 & 31));
    goto L_82A16C3C;
L_82A16C38:
    r11 = r11 - r22;
L_82A16C3C:
    r10 = ((r11 >> 13) & 0x00000001u);
    r11 = r10 + r11;
    r11 = r11 + (4095);
    r10 = (r11 >> 13);
    r9 = (r10 | r9);
    r11 = (r9 & 0xFFFFu);
L_82A16C54:
    *(unsigned short *)(((char *)(r28) + (2))) = (unsigned short)(r6);
    r4 = r4 + (1);
    *(unsigned short *)(((char *)(r28) + (4))) = (unsigned short)(r7);
    *(unsigned short *)(((char *)(r28) + (6))) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r28) + (8))) = (unsigned short)(r11);
    r28 = (unsigned int)(((char *)(r28) + (8)));
    if (--ctr != 0) goto L_82A169E8;
    r26 = r26 + (-1);
    r27 = r27 + (4);
    if (((r26) != (0))) goto L_82A169D4;
    if (((r24) == (0))) goto L_82A16E10;
    r11 = 2;
    r26 = r3 + (6964);
    r10 = (unsigned int)(31 - (int)r10);
    r30 = r10 + (7);
    r29 = r10 + (6);
    r28 = r10 + (3);
L_82A16C9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (-6420))));
    r31 = 0;
    r25 = r11 + (-2);
L_82A16CA8:
    r11 = 2;
    f13 = (double)(*(const float *)((r26)));
    r9 = ((unsigned int)stack) + (-160);
    r4 = 0;
    r27 = r9 + (-2);
    ctr = r11;
L_82A16CC0:
    r11 = r31 + r4;
    r19 = r10 + (5);
    r18 = (r11 << (r10 & 31));
    r9 = ((((r18 << 29) | (r18 >> 3))) & 0x1FFFFE00u);
    r8 = ((((r18 << 30) | (r18 >> 2))) & 0x000001C0u);
    r17 = (r11 << (r10 & 31));
    r11 = r9 + r8;
    r8 = (r18 & 0x3Fu);
    r7 = ((((r17 << 30) | (r17 >> 2))) & 0x000001C0u);
    r9 = ((((r17 << 29) | (r17 >> 3))) & 0x1FFFFE00u);
    r11 = r11 + r8;
    r9 = r9 + r7;
    r8 = (r17 & 0x3Fu);
    r6 = (r11 >> (r29 & 31));
    r5 = (r11 >> (r30 & 31));
    r9 = r9 + r8;
    r7 = (r5 << 2);
    r8 = (r6 & 0x1u);
    r6 = ((r11 << 1) & 0x0000001Eu);
    r5 = ((r11) & 0x00000060u);
    r8 = r8 + r7;
    r7 = ((((r18 << 22) | (r18 >> 10))) & 0x00000002u);
    r5 = r6 + r5;
    r6 = (r9 >> (r19 & 31));
    r8 = r8 + r7;
    r7 = (r5 >> (r28 & 31));
    r6 = (r6 & 0xFFFFFFFEu);
    r5 = (r17 >> 6);
    r8 = (r8 << 3);
    r6 = r6 + r5;
    r7 = (r7 & 0xFFFFFFFEu);
    r6 = (r6 & 0x3u);
    r7 = r8 + r7;
    r8 = ((r11 >> 4) & 0x00000001u);
    r11 = r7 + r6;
    r5 = (r9 & 0xFu);
    r11 = r11 + r8;
    r9 = (r5 >> (r10 & 31));
    r11 = (r11 << 3);
    r11 = r11 + r9;
    if (((r11) >= (31))) goto L_82A16D7C;
    r11 = r11 + (1710);
    r9 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r3))));
    f0 = (double)(float)(f0 * f13);
    goto L_82A16D80;
L_82A16D7C:
    f0 = f13;
L_82A16D80:
    *(float *)((stack + (-152))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-152))));
    r11 = (r9 & 0x7FFFFFFFu);
    r8 = ((((r9 << 16) | (r9 >> 16))) & 0x00008000u);
    if (((r11) <= (r23))) goto L_82A16DA4;
    r11 = (r8 & 0xFFFFu);
    r11 = r11 | 0x7FFFu;
    goto L_82A16DDC;
L_82A16DA4:
    if (((r11) >= (r20))) goto L_82A16DC0;
    r9 = (r11 >> 23);
    r11 = (r11 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r7 = (unsigned int)(113 - (int)r9);
    r11 = (r11 >> (r7 & 31));
    goto L_82A16DC4;
L_82A16DC0:
    r11 = r11 - r22;
L_82A16DC4:
    r9 = ((r11 >> 13) & 0x00000001u);
    r11 = r9 + r11;
    r11 = r11 + (4095);
    r9 = (r11 >> 13);
    r8 = (r9 | r8);
    r11 = (r8 & 0xFFFFu);
L_82A16DDC:
    *(unsigned short *)(((char *)(r27) + (2))) = (unsigned short)(r11);
    r27 = (unsigned int)(((char *)(r27) + (2)));
    r4 = r4 + (1);
    if (--ctr != 0) goto L_82A16CC0;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (-160))));
    r31 = r31 + (2);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (-158))));
    *(unsigned short *)(((char *)(r25) + (2))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r25) + (4))) = (unsigned short)(r9);
    r25 = (unsigned int)(((char *)(r25) + (4)));
    if (((r31) < (32))) goto L_82A16CA8;
    r24 = r24 + (-1);
    r26 = r26 + (4);
    if (((r24) != (0))) goto L_82A16C9C;
L_82A16E10:
    return;
}
