#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82D1EDA8();
extern int fn_82D22578();
extern int fn_82D24AC8();
extern int fn_82D2B688();
extern int fn_82D2D320();
extern int fn_82D2D400();
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B6BC[];
extern unsigned int lbl_8323B6C4[];

void fn_82D26808(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f31);
    r19 = r4;
    *(unsigned int *)((stack + (372))) = (unsigned int)(r3);
    r31 = r3;
    r4 = r5;
    r5 = 0;
    r3 = r19;
    r14 = r6;
    r3 = (unsigned int)fn_82D1EDA8(r3, r4, r5);
    if (((r3) != (3))) goto L_82D26FD8;
    r11 = 1984;
    v0 = *(const __vector4 *)(r4);
    r10 = (unsigned int)&lbl_8323B1A0;
    r16 = 0;
    r20 = -1;
    *(__vector4 *)(((const char *)(r19) + (1984))) = v0;
    r11 = (unsigned int)&lbl_8323B6BC;
    r21 = 16;
    r15 = (unsigned int)&lbl_8323B6C4;
    r17 = 48;
    r22 = (unsigned int)&lbl_8323B6BC;
    r18 = (unsigned int)&lbl_8323B1A0;
L_82D26878:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    r7 = r16;
    if (((r28) == (0))) goto L_82D26C94;
L_82D26888:
    r25 = r16;
L_82D2688C:
    r11 = r25 + (-2);
    r8 = r25 + (1);
    r11 = (unsigned int)(0 - (int)r11);
    r9 = r25 + (2);
    r24 = (r9 << 2);
    r11 = (r6 & r8);
    r9 = r16;
    r5 = r11 + (2);
    r4 = (r5 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r28))));
    r10 = r11 + (16);
    r11 = r30 - r11;
L_82D268C4:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)((r10)));
    if (((f0) < (f13))) goto L_82D268EC;
    if (((f0) > (f13))) goto L_82D26A98;
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(3))) goto L_82D268C4;
L_82D268EC:
    r11 = 1;
L_82D268F0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82D26918;
    r11 = r25 + (5);
    r10 = (r11 << 2);
    r11 = r16;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r6 = (r9 & 0xFFFFFFFCu);
    if (((r6) != (0))) goto L_82D2691C;
L_82D26918:
    r11 = 1;
L_82D2691C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82D26C7C;
    r11 = r25 + (-2);
    f0 = (double)(*(const float *)(((char *)(r30) + (48))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r9 & r8);
    r8 = r11 + (2);
    r6 = (r8 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r28))));
    f13 = (double)(*(const float *)(((char *)(r29) + (48))));
    f12 = (double)(float)(f13 * f0);
    if (((f12) >= (f31))) goto L_82D26C7C;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r20);
    f13 = (double)(float)(f0 - f13);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r20);
    r4 = ((unsigned int)stack) + (112);
    r3 = r19 + (8);
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (80))) = (float)(f12);
    r3 = (unsigned int)fn_82D2D320(r3, r4, r5);
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r21)));
    v13 = *(const __vector4 *)(((const char *)(r29) + (int)(r21)));
    r11 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v13, v0);
    r10 = r25 + (5);
    r31 = r3;
    r23 = (r10 << 2);
    r4 = r28;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r3) + (int)(r21))) = v0;
    v0 = *(const __vector4 *)(r18);
    *(__vector4 *)(((const char *)(r3) + (int)(r17))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r28))));
    r9 = (r11 & 0xFFFFFFFCu);
    if (((r9) != (0))) goto L_82D26AD0;
    r3 = r19 + (32);
    r3 = (unsigned int)fn_82D2D400(r3, r4, r5);
    r11 = 2;
    if (((r25) == (0))) goto L_82D269D8;
    r11 = r25 + (-1);
L_82D269D8:
    r11 = r11 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r28))));
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    r9 = (r11 << 2);
    r11 = 2;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r24) + (int)(r28))) = (unsigned int)(r31);
    if (((r25) == (0))) goto L_82D26A08;
    r11 = r25 + (-1);
L_82D26A08:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r11 = (r9 & 0xFFFFFFFCu);
    r10 = (r9 & 0x3u);
    r8 = r10 + r11;
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82D26A3C;
    r10 = r10 + (5);
    r9 = r3 + (2);
    r8 = (r10 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
L_82D26A3C:
    r11 = 2;
    if (((r25) == (0))) goto L_82D26A4C;
    r11 = r25 + (-1);
L_82D26A4C:
    r10 = r11 + r28;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r10);
    if (((r28) == (0))) goto L_82D26A6C;
    r11 = r11 + (5);
    r10 = r3 + (1);
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r28))) = (unsigned int)(r10);
L_82D26A6C:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82D26AA0;
    r9 = r11 | 0x1u;
    *(unsigned int *)((r22)) = (unsigned int)(r16);
    r10 = r16;
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r16);
    r11 = r16;
    goto L_82D26AA8;
L_82D26A98:
    r11 = r16;
    goto L_82D268F0;
L_82D26AA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
L_82D26AA8:
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    if (((r11) == (0))) goto L_82D26C74;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = r10 + (5);
    r9 = (r10 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r3);
    goto L_82D26C74;
L_82D26AD0:
    r30 = r19 + (32);
    r26 = (r11 & 0x3u);
    r3 = r30;
    r27 = (r11 & 0xFFFFFFFCu);
    r3 = (unsigned int)fn_82D2D400(r3, r4, r5);
    r29 = r3;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82D2D400(r3, r4, r5);
    r11 = 2;
    if (((r25) == (0))) goto L_82D26B04;
    r11 = r25 + (-1);
L_82D26B04:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r28))));
    r9 = r11 + (2);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r31);
    r8 = (r9 << 2);
    r11 = 2;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r7);
    if (((r26) == (0))) goto L_82D26B30;
    r11 = r26 + (-1);
L_82D26B30:
    r10 = r26 + (2);
    r9 = r11 + (2);
    r11 = (r10 << 2);
    r8 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r27))));
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r6);
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r31);
    r11 = 2;
    *(unsigned int *)(((const char *)(r24) + (int)(r28))) = (unsigned int)(r31);
    if (((r25) == (0))) goto L_82D26B6C;
    r11 = r25 + (-1);
L_82D26B6C:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r11 = (r9 & 0xFFFFFFFCu);
    r10 = (r9 & 0x3u);
    r8 = r10 + r11;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82D26BA0;
    r10 = r10 + (5);
    r9 = r29 + (2);
    r8 = (r10 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
L_82D26BA0:
    r11 = 2;
    if (((r25) == (0))) goto L_82D26BB0;
    r11 = r25 + (-1);
L_82D26BB0:
    r10 = r11 + r28;
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r10);
    if (((r28) == (0))) goto L_82D26BD0;
    r11 = r11 + (5);
    r10 = r29 + (1);
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r28))) = (unsigned int)(r10);
L_82D26BD0:
    r11 = r26 + r27;
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_82D26BEC;
    r11 = r26 + (5);
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r27))) = (unsigned int)(r29);
L_82D26BEC:
    r11 = 2;
    if (((r26) == (0))) goto L_82D26BFC;
    r11 = r26 + (-1);
L_82D26BFC:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r11 = (r9 & 0xFFFFFFFCu);
    r10 = (r9 & 0x3u);
    r8 = r10 + r11;
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82D26C30;
    r10 = r10 + (5);
    r9 = r3 + (2);
    r8 = (r10 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
L_82D26C30:
    r11 = 2;
    if (((r26) == (0))) goto L_82D26C40;
    r11 = r26 + (-1);
L_82D26C40:
    r10 = r11 + r27;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r10);
    if (((r27) == (0))) goto L_82D26C60;
    r11 = r11 + (5);
    r10 = r3 + (1);
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r27))) = (unsigned int)(r10);
L_82D26C60:
    r11 = r25 + r28;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    if (((r28) == (0))) goto L_82D26C74;
    *(unsigned int *)(((const char *)(r23) + (int)(r28))) = (unsigned int)(r3);
L_82D26C74:
    r7 = 1;
    r25 = r25 + (-1);
L_82D26C7C:
    r25 = r25 + (1);
    if (((int)(r25) < (int)(3))) goto L_82D2688C;
    r28 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r28) != (0))) goto L_82D26888;
L_82D26C94:
    r11 = (r7 & 0xFFu);
    if (((r11) != (0))) goto L_82D26878;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    r10 = 0x80000000u;
    r11 = r16;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r16);
    if (((r31) == (0))) goto L_82D26D54;
L_82D26CC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    f13 = (double)(*(const float *)(((char *)(r10) + (48))));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(*(const float *)(((char *)(r9) + (48))));
    f0 = (double)(float)(f12 + f11);
    if (((f0) != (f31))) goto L_82D26D30;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D26D10;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (88);
L_82D26D10:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    goto L_82D26D44;
L_82D26D30:
    r11 = r16;
    if (((f0) >= (f31))) goto L_82D26D40;
    r11 = 1;
L_82D26D40:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_82D26D44:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r31) != (0))) goto L_82D26CC0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82D26D54:
    r7 = r16;
    if (((int)(r11) <= (int)(0))) goto L_82D26E08;
    r10 = r16;
L_82D26D64:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r8 = (r11 & 0xFFFFFFFCu);
    if (((r8) == (0))) goto L_82D26D90;
    r8 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r8 = r8 + (5);
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r16);
L_82D26D90:
    *(unsigned int *)(((char *)(r9) + (20))) = (unsigned int)(r16);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r8 = (r11 & 0xFFFFFFFCu);
    if (((r8) == (0))) goto L_82D26DC0;
    r8 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r8 = r8 + (5);
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r16);
L_82D26DC0:
    *(unsigned int *)(((char *)(r9) + (24))) = (unsigned int)(r16);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r8 = (r11 & 0xFFFFFFFCu);
    if (((r8) == (0))) goto L_82D26DF0;
    r8 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r8 = r8 + (5);
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r16);
L_82D26DF0:
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r16);
    r7 = r7 + (1);
    r10 = r10 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((int)(r7) < (int)(r11))) goto L_82D26D64;
L_82D26E08:
    r29 = r16;
    if (((int)(r11) <= (int)(0))) goto L_82D26EA8;
    r30 = r19 + (32);
    r31 = r16;
L_82D26E1C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) == (0))) goto L_82D26E38;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82D26E38:
    if (((r10) == (0))) goto L_82D26E48;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82D26E4C;
L_82D26E48:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
L_82D26E4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = r30;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82D2B688(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r29 = r29 + (1);
    r31 = r31 + (4);
    if (((int)(r29) < (int)(r11))) goto L_82D26E1C;
    if (((int)(r11) <= (int)(0))) goto L_82D26EA8;
    r3 = r19;
    r3 = (unsigned int)fn_82D22578(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1976))));
    if (((r3) == (0))) goto L_82D26EA4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D26EA4:
    *(unsigned int *)(((char *)(r19) + (1976))) = (unsigned int)(r16);
L_82D26EA8:
    r11 = (r14 & 0xFFu);
    if (((r11) == (0))) goto L_82D26F88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    if (((r11) == (0))) goto L_82D26F80;
L_82D26EC0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = (r10 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D26EFC;
    r9 = (r10 & 0xFFFFFFFCu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (48))));
    if (((r8) == (r7))) goto L_82D26EFC;
    r9 = (r10 & 0x3u);
    r10 = (r10 & 0xFFFFFFFCu);
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r16);
L_82D26EFC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = (r10 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D26F38;
    r9 = (r10 & 0xFFFFFFFCu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (48))));
    if (((r8) == (r7))) goto L_82D26F38;
    r9 = (r10 & 0x3u);
    r10 = (r10 & 0xFFFFFFFCu);
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r16);
L_82D26F38:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r9 = (r10 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D26F74;
    r9 = (r10 & 0xFFFFFFFCu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (48))));
    if (((r8) == (r7))) goto L_82D26F74;
    r9 = (r10 & 0x3u);
    r10 = (r10 & 0xFFFFFFFCu);
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r16);
L_82D26F74:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D26EC0;
L_82D26F80:
    r3 = r19;
    r3 = (unsigned int)fn_82D24AC8(r3, r4, r5);
L_82D26F88:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    *(unsigned int *)((r31)) = (unsigned int)(r16);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r16);
    if (((r10) != (0))) goto L_82D27000;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
L_82D26FD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (44))));
    if (((r11) == (0))) goto L_82D26FF8;
    r16 = 0;
L_82D26FE8:
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r16);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D26FE8;
L_82D26FF8:
    r11 = 1;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82D27000:
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
