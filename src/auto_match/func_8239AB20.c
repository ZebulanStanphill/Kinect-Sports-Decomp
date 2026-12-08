#include "xdk/vectorintrinsics.h"

extern int fn_8239AA78();
extern int fn_8239D070();
extern float ltcg_pool_0_0f;

void fn_8239AB20(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-64))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (488))));
    r30 = r3;
    r28 = r3 + (488);
    goto L_8239ABCC;
L_8239AB40:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r3 = r30;
    r3 = (unsigned int)fn_8239D070(r3, r4, r5);
    if (((r3) == (0))) goto L_8239ABC8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r31 + (32);
    if (((r11) == (r9))) goto L_8239AB9C;
    r10 = r11 + (-32);
L_8239AB6C:
    r8 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (16))));
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r11 = r11 + (32);
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r8);
    r10 = r10 + (32);
    if (((r11) != (r9))) goto L_8239AB6C;
L_8239AB9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = r11 + (-32);
    r9 = r10;
    if (((r10) == (r11))) goto L_8239ABC0;
    r11 = (r11 & 0xFFFFFFFFu);
L_8239ABB4:
    r9 = r9 + (32);
    if (((r9) != (r11))) goto L_8239ABB4;
L_8239ABC0:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r10);
    r31 = r31 + (-32);
L_8239ABC8:
    r31 = r31 + (32);
L_8239ABCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (492))));
    if (((r31) != (r11))) goto L_8239AB40;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (484))));
    r26 = 48;
    r27 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r4) == (0))) goto L_8239AC28;
    r3 = r30;
    r3 = (unsigned int)fn_8239AA78(r3, r4);
    if (((r3) == (0))) goto L_8239AC28;
    r11 = (r4 & 0xFFFFFFFFu);
    *(float *)((stack + (84))) = (float)(f31);
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    *(__vector4 *)(r10) = v0;
L_8239AC28:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (436))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (440))));
L_8239AC30:
    if (((r31) == (r29))) goto L_8239AC78;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r30;
    r4 = r8;
    r3 = (unsigned int)fn_8239AA78(r3, r4);
    if (((r3) == (0))) goto L_8239AC70;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    *(float *)((stack + (84))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    *(__vector4 *)(r11) = v0;
L_8239AC70:
    r31 = r31 + (4);
    goto L_8239AC30;
L_8239AC78:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (452))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (456))));
L_8239AC80:
    if (((r31) == (r29))) goto L_8239ACC8;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r30;
    r4 = r8;
    r3 = (unsigned int)fn_8239AA78(r3, r4);
    if (((r3) == (0))) goto L_8239ACC0;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    *(float *)((stack + (84))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    *(__vector4 *)(r11) = v0;
L_8239ACC0:
    r31 = r31 + (4);
    goto L_8239AC80;
L_8239ACC8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (420))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (424))));
L_8239ACD0:
    if (((r31) == (r29))) goto L_8239AD18;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r30;
    r4 = r8;
    r3 = (unsigned int)fn_8239AA78(r3, r4);
    if (((r3) == (0))) goto L_8239AD10;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r26)));
    *(float *)((stack + (84))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    *(__vector4 *)(r11) = v0;
L_8239AD10:
    r31 = r31 + (4);
    goto L_8239ACD0;
L_8239AD18:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
