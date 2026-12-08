#include "xdk/vectorintrinsics.h"

extern int fn_8280D630();
extern int memcpy();

void fn_8280D058(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r31 = 48;
    v0 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (144);
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r11 = r3;
    *(__vector4 *)(r10) = v13;
    r29 = 16;
    r30 = 32;
    *(__vector4 *)(r9) = v0;
    r28 = r4;
    r3 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (144);
    r5 = 16;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(r8) = v0;
    *(__vector4 *)(r7) = v13;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (160);
    r3 = ((unsigned int)stack) + (176);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (120))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    r3 = (unsigned int)fn_8280D630(r3, r4, r5);
    v12 = *(const __vector4 *)(((const char *)(r3) + (int)(r30)));
    v11 = *(const __vector4 *)(((const char *)(r3) + (int)(r31)));
    v0 = *(const __vector4 *)(r3);
    v13 = *(const __vector4 *)(((const char *)(r3) + (int)(r29)));
    r3 = 1;
    v10 = __vmrghw(v0, v12);
    f13 = (double)(*(const float *)((stack + (160))));
    v9 = __vmrghw(v13, v11);
    v0 = __vmrglw(v0, v12);
    v13 = __vmrglw(v13, v11);
    v12 = __vmrghw(v10, v9);
    v11 = __vmrglw(v10, v9);
    v10 = __vmrghw(v0, v13);
    v0 = __vmrglw(v0, v13);
    *(__vector4 *)(r28) = v12;
    *(__vector4 *)(((const char *)(r28) + (int)(r29))) = v11;
    *(__vector4 *)(((const char *)(r28) + (int)(r30))) = v10;
    *(__vector4 *)(((const char *)(r28) + (int)(r31))) = v0;
    if (((f13) != (f0))) goto L_8280D138;
    r3 = 0;
L_8280D138:
    return;
}
