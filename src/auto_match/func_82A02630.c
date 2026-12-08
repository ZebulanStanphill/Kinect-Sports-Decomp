#include "xdk/vectorintrinsics.h"

extern int fn_82A023A8();

void fn_82A02630(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v62, v63;

    r11 = (unsigned int)((int)r5 * (496));
    r10 = 1168;
    r11 = r11 + r3;
    r9 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(((const char *)(r11) + (1168)));
    *(__vector4 *)(r9) = v63;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A02680;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A02680;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A026E4;
L_82A02680:
    r10 = (r4 << 4);
    *(__vector4 *)(((const char *)(r10) + (int)(r3))) = v63;
    f13 = (double)(*(const float *)(((char *)(r11) + (1180))));
    if (((f13) != (f0))) goto L_82A026B4;
    r11 = r4 + (4156);
    r10 = 0;
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r3))) = (unsigned int)(r10);
    return;
L_82A026B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1264))));
    r10 = r4 + (4156);
    r9 = (r11 & 0x3u);
    r8 = (r10 << 2);
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r3))) = (unsigned int)(r11);
    return;
L_82A026E4:
    r11 = (unsigned int)((int)r6 * (496));
    r11 = r11 + r3;
    r9 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    *(__vector4 *)(r9) = v63;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A0271C;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A0271C;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A02734;
L_82A0271C:
    r5 = r6;
    r3 = (unsigned int)fn_82A023A8(r5);
    return;
L_82A02734:
    v62 = __vspltisw(0x0);
    r11 = r4 + (4156);
    r10 = (r4 << 4);
    r9 = (r11 << 2);
    r8 = 0;
    *(__vector4 *)(((const char *)(r10) + (int)(r3))) = v62;
    *(unsigned int *)(((const char *)(r9) + (int)(r3))) = (unsigned int)(r8);
    return;
}
