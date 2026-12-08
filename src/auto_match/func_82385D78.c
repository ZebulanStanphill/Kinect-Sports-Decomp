#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern int fn_82385B80(unsigned int, __vector4, __vector4);
extern void fn_82386340();
extern void fn_823867D0();
extern void fn_82563D30();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831CB000;
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_82385D78(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    r12 = ((unsigned int)stack) + (-72);
    r12 = 288;
    *(__vector4 *)(stack + (288)) = v1;
    r27 = r4;
    r26 = r3;
    r12 = 304;
    *(__vector4 *)(stack + (304)) = v2;
    r25 = r5;
    r5 = ((unsigned int)stack) + (304);
    r4 = ((unsigned int)stack) + (288);
    r3 = r27;
    fn_82563D30(r3, r4, r5);
    r4 = r25;
    r3 = r26;
    v1 = *(const __vector4 *)(r27);
    r3 = (unsigned int)fn_82385B80(r3, v1, v2);
    if (((r3) != (0))) goto L_82385DE4;
    r3 = 1;
L_82385DD4:
    r12 = ((unsigned int)stack) + (-72);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return;
L_82385DE4:
    r11 = (unsigned int)&lbl_831CB000;
    f0 = (double)(*(const float *)((stack + (288))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f28 = (double)(*(const float *)((stack + (292))));
    r9 = (unsigned int)&lbl_831CB000;
    f13 = (double)(*(const float *)((stack + (304))));
    f11 = (double)(float)(f0 - f13);
    r11 = (unsigned int)&lbl_821954B0;
    f27 = (double)(*(const float *)((stack + (308))));
    r24 = 0;
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(float)(f28 - f27);
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = r24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (188))));
    r8 = r11 + (40);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (192))));
    r11 = r11 + (40);
    r10 = r10 + (-1);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r9 = r9 + (-1);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f12 = (double)(*(const double *)((stack + (80))));
    r7 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    f9 = (double)(*(const double *)((stack + (96))));
    r6 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r10 = (r7 | r10);
    f11 = (f11 < 0.0 ? -f11 : f11);
    r9 = (r6 | r9);
    r31 = r24;
    f8 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f7 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f29 = (f8 >= 0.0) ? f0 : f13;
    f31 = (f7 >= 0.0) ? f13 : f0;
    f0 = ((double)(float)(f12));
    f13 = ((double)(float)(f9));
    f26 = (double)(float)(f11 / f0);
    f25 = (double)(float)(f10 / f13);
    goto L_82385F84;
L_82385EB4:
    f30 = f27;
    if (((f27) > (f28))) goto L_82385F80;
L_82385EC0:
    r11 = ((unsigned int)stack) + (108);
    f0 = (double)(*(const float *)((stack + (296))));
    r10 = ((unsigned int)stack) + (96);
    *(float *)((stack + (96))) = (float)(f31);
    *(float *)((stack + (100))) = (float)(f30);
    *(float *)((stack + (104))) = (float)(f0);
    *(unsigned int *)((r11)) = (unsigned int)(r24);
    if (((r10) >= (r31))) goto L_82385EF4;
    r11 = ((unsigned int)stack) + (96);
    r11 = 1;
    if (((r28) <= (r11))) goto L_82385EF8;
L_82385EF4:
    r11 = r24;
L_82385EF8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82385F3C;
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = r11 - r28;
    r30 = (unsigned int)((int)r11 >> 4);
    if (((r31) != (r10))) goto L_82385F28;
    r3 = ((unsigned int)stack) + (112);
    fn_823867D0(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_82385F28:
    if (((r31) == (0))) goto L_82385F6C;
    r11 = (r30 << 4);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    goto L_82385F68;
L_82385F3C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r31) != (r11))) goto L_82385F58;
    r3 = ((unsigned int)stack) + (112);
    fn_823867D0(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_82385F58:
    if (((r31) == (0))) goto L_82385F6C;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
L_82385F68:
    *(__vector4 *)(r31) = v0;
L_82385F6C:
    f30 = (double)(float)(f30 + f25);
    r31 = r31 + (16);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    if (((f30) <= (f28))) goto L_82385EC0;
L_82385F80:
    f31 = (double)(float)(f31 + f26);
L_82385F84:
    if (((f31) <= (f29))) goto L_82385EB4;
    r29 = r28;
    if (((r28) == (r31))) goto L_82386000;
    r30 = r28 + (16);
L_82385F9C:
    r4 = r25;
    v1 = *(const __vector4 *)(r29);
    r3 = r26;
    r3 = (unsigned int)fn_82385B80(r3, v1, v2);
    if (((r3) == (0))) goto L_82385FE4;
    r11 = r30;
    if (((r30) == (r31))) goto L_82385FD8;
    r10 = r29 - r30;
L_82385FC4:
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v0;
    r11 = r11 + (16);
    if (((r11) != (r31))) goto L_82385FC4;
L_82385FD8:
    r31 = r31 + (-16);
    r29 = r29 + (-16);
    r30 = r30 + (-16);
L_82385FE4:
    r29 = r29 + (16);
    r30 = r30 + (16);
    if (((r29) != (r31))) goto L_82385F9C;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    if (((r28) != (r31))) goto L_82386014;
L_82386000:
    r31 = r24;
L_82386004:
    r3 = ((unsigned int)stack) + (112);
    fn_82386340(r3);
    r3 = r31;
    goto L_82385DD4;
L_82386014:
    r10 = (unsigned int)&lbl_83265A28;
    r11 = r31 - r28;
    r9 = 0x00190000u;
    r8 = (unsigned int)((int)r11 >> 4);
    r9 = r9 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r8 = r8;
    r7 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)((int)r11 * (int)r9);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r8);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = r11 + (1013907456);
    f13 = ((double)(float)(f0));
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r31 = 1;
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (96))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(r27) = v0;
    goto L_82386004;
}
