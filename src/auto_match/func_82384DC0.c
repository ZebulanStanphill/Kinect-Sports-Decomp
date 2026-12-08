#include "xdk/vectorintrinsics.h"

extern float fn_823850E0();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

double fn_82384DC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f10, f11, f12, f13, f31;
    __vector4 v0, v11, v12, v13, v72, v73, v127;
    unsigned int ctr;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = 24;
    v0 = v72;
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r31 = r3;
    r29 = r4;
    v13 = __lvlx((const void *)(r3), (int)(24));
    r28 = r5;
    r26 = r6;
    v127 = __vspltw(v13, 0x0);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r25 = r7;
    r30 = 0;
    r27 = 1;
    v127 = __vmaddfp(v127, v0, v1);
    *(__vector4 *)(r10) = v127;
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f0) < (f31))) goto L_82384E28;
    r27 = r30;
L_82384E28:
    r4 = r8;
    f1 = (double)(*(const float *)(((char *)(r31) + (16))));
    f1 = fn_823850E0(f1, r3);
    r9 = -1;
    r7 = r30;
    r11 = r9;
    r6 = r9;
    r10 = 8;
L_82384E48:
    r8 = r30;
L_82384E4C:
    r5 = r10 + r8;
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r31))));
    if (((r5) != (0))) goto L_82384E80;
    r8 = r8 + (1);
    if (((r8) < (7))) goto L_82384E4C;
    r10 = r10 + (7);
    r7 = r7 + (1);
    if (((r10) < (43))) goto L_82384E48;
    goto L_82384E88;
L_82384E80:
    r11 = r8;
    r6 = r7;
L_82384E88:
    r4 = r30;
    r8 = r11;
    if (((r11) >= (7))) goto L_82384EC8;
    r11 = (unsigned int)(7 - (int)r11);
    r10 = (unsigned int)((int)r6 * (7));
    ctr = r11;
    r11 = r10 + (8);
L_82384EA8:
    r10 = r11 + r8;
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    if (((r10) == (0))) goto L_82384EC0;
    r4 = r4 + (1);
L_82384EC0:
    r8 = r8 + (1);
    if (--ctr != 0) goto L_82384EA8;
L_82384EC8:
    r11 = (r4 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    r6 = r9;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = (double)(__int64)(f13);
    r11 = r9;
    f11 = ((double)(float)(f13));
    r7 = r30;
    r10 = 8;
    f13 = (double)(float)(f1 / f11);
L_82384EF4:
    r8 = r30;
L_82384EF8:
    r5 = r10 + r8;
    r5 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r31))));
    if (((r5) != (0))) goto L_82384F2C;
    r8 = r8 + (1);
    if (((r8) < (7))) goto L_82384EF8;
    r10 = r10 + (7);
    r7 = r7 + (1);
    if (((r10) < (43))) goto L_82384EF4;
    goto L_82384F34;
L_82384F2C:
    r6 = r8;
    r11 = r7;
L_82384F34:
    r5 = r30;
    if (((r11) >= (5))) goto L_82384F74;
    r10 = (unsigned int)((int)r11 * (7));
    r10 = r10 + r6;
    r11 = (unsigned int)(5 - (int)r11);
    r10 = r10 + (8);
    r10 = (r10 << 2);
    r10 = r10 + r31;
    ctr = r11;
L_82384F5C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82384F6C;
    r5 = r5 + (1);
L_82384F6C:
    r10 = r10 + (28);
    if (--ctr != 0) goto L_82384F5C;
L_82384F74:
    r11 = (r5 & 0xFFFFFFFFu);
    r10 = r9;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r7 = r30;
    r11 = 8;
    f12 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f12);
    f12 = ((double)(float)(f12));
    f0 = (double)(float)(f0 / f12);
    *(float *)((stack + (80))) = (float)(f0);
L_82384F9C:
    r8 = r30;
L_82384FA0:
    r6 = r11 + r8;
    r6 = (r6 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r31))));
    if (((r6) != (0))) goto L_82384FD4;
    r8 = r8 + (1);
    if (((r8) < (7))) goto L_82384FA0;
    r11 = r11 + (7);
    r7 = r7 + (1);
    if (((r11) < (43))) goto L_82384F9C;
    goto L_82384FDC;
L_82384FD4:
    r10 = r8;
    r9 = r7;
L_82384FDC:
    r11 = r5 - r28;
    r10 = r29 - r10;
    r11 = r11 + r9;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f10 = (double)(*(const double *)((stack + (88))));
    f10 = (double)(__int64)(f10);
    f10 = ((double)(float)(f10));
    f10 = (double)(float)(f10 * f0);
    if (((r27) == (0))) goto L_82385018;
    r11 = r4 - r10;
    r11 = r11 + (-1);
    goto L_8238501C;
L_82385018:
    r11 = r10 + (1);
L_8238501C:
    f12 = (double)(float)(f12 * f0);
    r10 = (unsigned int)&lbl_8218E8E8;
    f11 = (double)(float)(f11 * f13);
    r11 = (r11 & 0xFFFFFFFFu);
    r9 = ((unsigned int)stack) + (96);
    *(float *)((stack + (104))) = (float)(f31);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r11 = ((unsigned int)stack) + (108);
    r8 = ((unsigned int)stack) + (124);
    *(float *)((stack + (116))) = (float)(f10);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r7 = ((unsigned int)stack) + (112);
    *(float *)((stack + (120))) = (float)(f31);
    r10 = ((unsigned int)stack) + (80);
    v13 = v72;
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (100))) = (float)(f12);
    f0 = (double)(float)(f11 * f0);
    *(float *)((stack + (96))) = (float)(f0);
    f0 = (double)(*(const double *)((stack + (88))));
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(r9);
    v0 = __vsubfp(v127, v0);
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (112))) = (float)(f0);
    *(unsigned int *)((r8)) = (unsigned int)(r30);
    v11 = *(const __vector4 *)(r7);
    v0 = __vaddfp(v0, v11);
    v13 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r26) = v13;
    if (((r27) != (0))) goto L_823850B0;
    f13 = (-f13);
L_823850B0:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = v73;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r25) = v0;
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
