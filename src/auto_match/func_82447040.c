#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8223C610();
extern void fn_82429898();
extern void fn_82447388();
extern int fn_828ABF58();
extern float fn_828E5538();
extern unsigned int lbl_821B9BCC[];
extern unsigned int lbl_821B9BE4[];
extern float ltcg_pool_0_0f;

double fn_82447040(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v77, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)&lbl_821B9BCC;
    r28 = 0;
    r11 = (unsigned int)&lbl_821B9BCC;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    r31 = r4;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r30 = r5;
    r6 = 3;
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
    r5 = ((unsigned int)stack) + (84);
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    fn_82429898(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r28);
    v127 = v77;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r29) < (1))) goto L_82447160;
    if (((r29) >= (3))) goto L_8244717C;
    r11 = ((unsigned int)stack) + (96);
    r5 = 8;
    r4 = 9;
    r3 = r31;
    *(__vector4 *)(r11) = v77;
    f1 = fn_828E5538(r3, r4, r5);
    r5 = 8;
    *(float *)((stack + (96))) = (float)(f1);
    r4 = 9;
    r3 = r31;
    f1 = fn_828E5538(r3, r4, r5);
    r5 = 8;
    r4 = 9;
    *(float *)((stack + (100))) = (float)(f1);
    r3 = r31;
    f1 = fn_828E5538(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    *(float *)((stack + (104))) = (float)(f1);
    v127 = *(const __vector4 *)(r11);
    if (((r29) != (1))) goto L_82447128;
    r5 = 10;
    r4 = 5;
    r3 = r31;
    f1 = fn_828E5538(r3, r4, r5);
    f31 = f1;
    goto L_8244717C;
L_82447128:
    r11 = (unsigned int)&lbl_821B9BE4;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r28);
    r6 = 8;
    r11 = (unsigned int)&lbl_821B9BE4;
    r5 = 0;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r4 = 0;
    r3 = ((unsigned int)stack) + (152);
    r3 = (unsigned int)fn_828ABF58(r3, r4, r5, r6);
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = ((unsigned int)stack) + (144);
    fn_82447388(r3, r4, r5);
    goto L_8244717C;
L_82447160:
    r6 = 0;
    r5 = 0;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_8223C610(r3, r4, r5);
    r11 = r3 + (-1);
L_8244717C:
    if (((r30) == (0))) goto L_824471A0;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r10 = 16;
    *(float *)(((char *)(r30) + (32))) = (float)(f31);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r28);
    *(unsigned char *)(((char *)(r30) + (36))) = (unsigned char)(r11);
    *(__vector4 *)(((const char *)(r30) + (16))) = v127;
L_824471A0:
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
