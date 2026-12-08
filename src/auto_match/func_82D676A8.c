#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern unsigned int lbl_8323B1D0[];
extern unsigned int lbl_8323B4A0[];

void fn_82D676A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8323B4A0;
    r28 = r3;
    r30 = r4;
    r29 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r26 = r7;
    r25 = (unsigned int)&lbl_8323B4A0;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D67704;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D67704:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r7 = 48;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = ((unsigned int)stack) + (80);
    r8 = r11 + (48);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r11 + (16);
    r11 = r9 + (16);
    v0 = *(const __vector4 *)(((const char *)(r6) + (48)));
    v13 = *(const __vector4 *)(r8);
    v0 = __vsubfp(v0, v13);
    v12 = __vmsum3fp(v0, v0);
    __stvewx(v12, (void *)(r5), (int)(0));
    f13 = (double)(*(const float *)((r10)));
    f0 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)(((char *)(r27) + (8))));
    f11 = (double)(*(const float *)(((char *)(r9) + (16))));
    f10 = (double)(float)(f12 + f11);
    f9 = (double)(float)(f10 + f13);
    f8 = (double)(float)(f9 * f9);
    if (((f0) >= (f8))) goto L_82D6784C;
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = r31 + (16);
    if (((f0) <= (f13))) goto L_82D677B4;
    r6 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f13 / f12);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = __lvlx((const void *)(r6), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r9) = v11;
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)((r10)));
    f9 = (double)(float)(f11 + f10);
    f0 = (double)(float)(f0 * f13 - f9);
    goto L_82D677D4;
L_82D677B4:
    r7 = (unsigned int)&lbl_8323B1D0;
    r6 = (unsigned int)&lbl_8323B1D0;
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)((r10)));
    f12 = (double)(float)(f0 + f13);
    f0 = (-f12);
L_82D677D4:
    v0 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r31) = v0;
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (12))));
    if (((r11) != (65535))) goto L_82D6782C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r9 = r31;
    r8 = 0;
    r7 = r26;
    r6 = r27;
    r5 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r28) + (12))) = (unsigned short)(r3);
L_82D6782C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (12))));
    if (((r11) == (65535))) goto L_82D67878;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r11 + (48);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    goto L_82D67878;
L_82D6784C:
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (12))));
    if (((r4) == (65535))) goto L_82D67878;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = -1;
    *(unsigned short *)(((char *)(r28) + (12))) = (unsigned short)(r9);
L_82D67878:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D678AC;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D678AC:
    return;
}
