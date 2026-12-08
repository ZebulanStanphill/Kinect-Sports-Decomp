#include "xdk/vectorintrinsics.h"

extern void fn_82532C90();
extern void fn_8253FDC8();
extern int strncmp();
extern float lbl_8218E8E8;

void fn_82573650(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r25 = r4;
    r27 = r5;
    r26 = r6;
    r28 = r7;
    if (((r11) == (0))) goto L_825736CC;
    r11 = (r11 & 0xFFFFFFFFu);
    r31 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)((int)r11 * (328));
    r30 = r11 + r31;
    if (((r8) == (0))) goto L_82573698;
    r31 = r8 + (328);
L_82573698:
    if (((r31) >= (r30))) goto L_825736CC;
L_825736A8:
    r3 = r29;
    r5 = 128;
    r4 = r31;
    r3 = (unsigned int)strncmp(r3, r4, r5);
    if (((r3) == (0))) goto L_825736D8;
    r31 = r31 + (328);
    if (((r31) < (r30))) goto L_825736A8;
L_825736CC:
    r3 = 0;
L_825736D0:
    return;
L_825736D8:
    r11 = r31 + (276);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r9 = (unsigned int)&lbl_8218E8E8;
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (88);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvrx((const void *)(r10), (int)(r11));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r28) = v12;
    f13 = (double)(*(const float *)(((char *)(r31) + (272))));
    f1 = (double)(float)(f13 * f0);
    fn_8253FDC8(f1, r3, r4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    if (((r5) == (-1))) goto L_82573798;
    if (((r27) == (0))) goto L_82573738;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (68))));
    goto L_8257373C;
L_82573738:
    r11 = 0;
L_8257373C:
    r11 = (r11 << 2);
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    fn_82532C90(r3, r4, r5);
    v0 = *(const __vector4 *)(r28);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (128);
    v12 = v67;
    v13 = __vspltw(v0, 0x2);
    r9 = ((unsigned int)stack) + (112);
    v9 = __vspltw(v0, 0x1);
    r8 = ((unsigned int)stack) + (96);
    v11 = __vspltw(v0, 0x0);
    v0 = v77;
    v10 = *(const __vector4 *)(r10);
    v8 = *(const __vector4 *)(r11);
    v8 = __vmaddfp(v10, v13, v8);
    v10 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(r8);
    v10 = __vmaddfp(v9, v10, v8);
    v13 = __vmaddfp(v11, v13, v10);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r28) = v12;
L_82573798:
    if (((r26) == (0))) goto L_825737E8;
    v0 = *(const __vector4 *)(r28);
    r11 = 48;
    r10 = 32;
    v13 = *(const __vector4 *)(r26);
    v6 = __vspltw(v0, 0x2);
    r9 = 16;
    v7 = __vspltw(v0, 0x1);
    v9 = v67;
    v8 = __vspltw(v0, 0x0);
    v0 = v77;
    v12 = *(const __vector4 *)(((const char *)(r26) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r26) + (32)));
    v12 = __vmaddfp(v11, v6, v12);
    v10 = *(const __vector4 *)(((const char *)(r26) + (16)));
    v12 = __vmaddfp(v7, v10, v12);
    v13 = __vmaddfp(v8, v13, v12);
    v12 = __vsel(v13, v0, v9);
    *(__vector4 *)(r28) = v12;
L_825737E8:
    r3 = r31;
    goto L_825736D0;
}
