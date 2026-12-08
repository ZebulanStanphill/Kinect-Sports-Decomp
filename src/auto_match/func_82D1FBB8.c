#include "xdk/vectorintrinsics.h"

extern void fn_82CEC350(__vector4, unsigned int);

double fn_82D1FBB8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (192))) = (unsigned __int64)(r3);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r11 = r10 + (5);
    r9 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = (r7 & 0xFFFFFFFCu);
    r7 = (r7 & 0x3u);
    if (((r9) != (0))) goto L_82D1FC0C;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82D1FC0C:
    r11 = 2;
    if (((r7) == (0))) goto L_82D1FC1C;
    r11 = r7 + (-1);
L_82D1FC1C:
    r11 = r11 + (2);
    r6 = (r11 << 2);
    r11 = 2;
    if (((r10) == (0))) goto L_82D1FC34;
    r11 = r10 + (-1);
L_82D1FC34:
    r5 = r10 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r9))));
    r4 = r7 + (2);
    r3 = (r5 << 2);
    r7 = (r4 << 2);
    r6 = r11 + (2);
    r5 = 16;
    r4 = (r6 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r8))));
    r6 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r7 = ((unsigned int)stack) + (128);
    r11 = r11 + (16);
    r31 = ((unsigned int)stack) + (144);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r8))));
    r10 = r10 + (16);
    r4 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r9 = r9 + (16);
    v13 = *(const __vector4 *)(r11);
    r3 = ((unsigned int)stack) + (96);
    v12 = __vsubfp(v0, v13);
    *(__vector4 *)(r6) = v12;
    v11 = *(const __vector4 *)(r11);
    v10 = *(const __vector4 *)(r9);
    v9 = __vsubfp(v10, v11);
    *(__vector4 *)(r7) = v9;
    v8 = *(const __vector4 *)(r11);
    v7 = *(const __vector4 *)(r10);
    v6 = __vsubfp(v7, v8);
    *(__vector4 *)(r31) = v6;
    fn_82CEC350(v1, r3);
    r6 = ((unsigned int)stack) + (80);
    v5 = *(const __vector4 *)(r3);
    __stvewx(v5, (void *)(r6), (int)(0));
    f1 = (double)(*(const float *)((stack + (80))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
