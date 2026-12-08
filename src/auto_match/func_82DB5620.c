#include "xdk/vectorintrinsics.h"

extern int fn_82CE6010();
extern unsigned int lbl_82132D00[];

void fn_82DB5620(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r27 = r3;
    r18 = r4;
    r25 = r5;
    r19 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82DB5764;
    r11 = (unsigned int)&lbl_82132D00;
    r28 = 0;
    r30 = 16;
    r26 = 32;
    r20 = 48;
    r21 = 208;
    r22 = 224;
    r24 = (unsigned int)&lbl_82132D00;
L_82DB5668:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r23 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r19))));
    if (((r23) == (1))) goto L_82DB5680;
    if (((r23) != (2))) goto L_82DB56D4;
L_82DB5680:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r31 = r11 + (240);
    r29 = r31 + (64);
    r3 = r31;
    r4 = r29 + (48);
    r3 = (unsigned int)fn_82CE6010(r3, r4);
    r11 = r29 + (64);
    v9 = *(const __vector4 *)(r31);
    v10 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r26)));
    v8 = *(const __vector4 *)(((const char *)(r29) + (int)(r30)));
    v0 = *(const __vector4 *)(r11);
    v11 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v11 = __vmulfp(v9, v11);
    v12 = __vmaddfp(v10, v12, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v7 = __vsubfp(v8, v0);
    *(__vector4 *)(((const char *)(r31) + (int)(r20))) = v7;
L_82DB56D4:
    if (((r23) == (8))) goto L_82DB56E4;
    if (((r23) != (2))) goto L_82DB5750;
L_82DB56E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r9 = r11 + (224);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r8 = (((r11 << 30) | (r11 >> 2)) & 0x3FFFFFE0u);
    r10 = r10 + r11;
    r7 = r8 + r7;
    r11 = r10 + (80);
    r8 = r10 + (32);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    v13 = *(const __vector4 *)(((const char *)(r7) + (int)(r30)));
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(((const char *)(r9) + (int)(r21))) = v0;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    v9 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r24);
    v10 = *(const __vector4 *)(r8);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v6 = __vmsum3fp(v12, v10);
    v8 = __vmsum3fp(v9, v10);
    v4 = __vmrghw(v6, v0);
    v7 = __vmsum3fp(v11, v10);
    v5 = __vmrghw(v8, v7);
    v3 = __vmrghw(v5, v4);
    *(__vector4 *)(((const char *)(r9) + (int)(r22))) = v3;
L_82DB5750:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (76))));
    r19 = r19 + (1);
    r28 = r28 + (4);
    if (((int)(r19) < (int)(r11))) goto L_82DB5668;
L_82DB5764:
    return;
}
