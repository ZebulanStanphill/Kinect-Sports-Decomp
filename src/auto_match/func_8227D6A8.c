#include "xdk/vectorintrinsics.h"

extern unsigned int fn_829EE700();
extern __vector4 fn_829EEB28();
extern float lbl_8218E8E8;
extern unsigned int lbl_8326B370[];

__vector4 fn_8227D6A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v1;

    r11 = (unsigned int)((int)r5 * (1056));
    r29 = r11 + r3;
    r31 = r3;
    r3 = r29;
    r27 = r4;
    r30 = r5;
    r28 = r6;
    r3 = (unsigned int)fn_829EE700(r3);
    r11 = r30 + (528);
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    if (((r10) == (0))) goto L_8227D7DC;
    if (((r11) == (0))) goto L_8227D7DC;
    r4 = r28;
    r3 = r29;
    v1 = fn_829EEB28(r3, r4);
    r10 = ((unsigned int)stack) + (96);
    r11 = 0x7F800000u;
    *(__vector4 *)(r10) = v1;
    f11 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(*(const float *)((stack + (96))));
    *(float *)((stack + (80))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (r10 & 0x7F800000u);
    *(float *)((stack + (80))) = (float)(f11);
    if (((r9) != (r11))) goto L_8227D738;
    r9 = (r10 & 0x7FFFFFu);
    if (((r9) != (0))) goto L_8227D7DC;
L_8227D738:
    r10 = (r10 & 0x7FFFFFFFu);
    if (((r10) == (r11))) goto L_8227D7DC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (r10 & 0x7F800000u);
    if (((r9) != (r11))) goto L_8227D75C;
    r9 = (r10 & 0x7FFFFFu);
    if (((r9) != (0))) goto L_8227D7DC;
L_8227D75C:
    r10 = (r10 & 0x7FFFFFFFu);
    if (((r10) == (r11))) goto L_8227D7DC;
    r11 = (unsigned int)&lbl_8326B370;
    r10 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)&lbl_8326B370;
    r9 = (unsigned int)&lbl_8218E8E8;
    r3 = 1;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f10 = (double)(*(const double *)((stack + (96))));
    f0 = (double)(*(const float *)(((char *)(r9) + (15948))));
    f11 = (double)(float)(f11 - f0);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(float)(f12 - f0);
    f12 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(float)(f0 * f13);
    f11 = (double)(float)(f11 * f13);
    f13 = ((double)(float)(f12));
    f12 = ((double)(float)(f10));
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (80))) = (float)(f0);
    f0 = (-f12);
    f0 = (double)(float)(f11 * f0 + f12);
    *(float *)((stack + (84))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((r27)) = (unsigned __int64)(r11);
    goto L_8227D7E0;
L_8227D7DC:
    r3 = 0;
L_8227D7E0:
    return v1;
}
