#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8234D5A0();
extern void fn_827F0FB8();
extern int fn_827F4818();
extern float ltcg_pool_0_0f;

void fn_8234C000(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r9, r10, r11, r28, r29, r30, r31;
    double f31;

    *(double *)((stack + (-48))) = (double)(f31);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (280))));
    r31 = r3;
    r28 = r4;
    if (((r6) != (0))) goto L_8234C02C;
    r3 = r5;
    goto L_8234C178;
L_8234C02C:
    r4 = 0;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_827F4818(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r29 = 1;
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r29);
    r3 = ((unsigned int)stack) + (80);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (128))) = (float)(f31);
    *(float *)((stack + (132))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8234D5A0(r3, r4);
    r30 = 0;
    r9 = ((unsigned int)stack) + (96);
    r10 = r30;
    r11 = r30;
    if (((r9) == (r3))) goto L_8234C08C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r30);
L_8234C08C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    *(unsigned int *)(((char *)(r31) + (300))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_8234C0A4;
    fn_822315A0(r3);
L_8234C0A4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8234C0B4;
    fn_822315A0(r3);
L_8234C0B4:
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r3 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    r3 = (unsigned int)fn_827F4818(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    *(float *)((stack + (128))) = (float)(f31);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r29);
    *(float *)((stack + (132))) = (float)(f31);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8234D5A0(r3, r4, r5);
    r9 = ((unsigned int)stack) + (96);
    r10 = r30;
    r11 = r30;
    if (((r9) == (r3))) goto L_8234C10C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r30);
L_8234C10C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (344))));
    *(unsigned int *)(((char *)(r31) + (344))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (340))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_8234C124;
    fn_822315A0(r3);
L_8234C124:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8234C134;
    fn_822315A0(r3);
L_8234C134:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r3 = r28;
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 1;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    fn_827F0FB8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
L_8234C178:
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
