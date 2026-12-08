#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82CE4F60();
extern void fn_82F65E18();
extern float lbl_82132D70;
extern unsigned int lbl_8323B1A0[];

double fn_82D1F1E8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v127;

    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)&lbl_8323B1A0;
    r24 = r3 + (20);
    r23 = (unsigned int)&lbl_8323B1A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r11) == (0))) goto L_82D1F234;
    r10 = 32;
L_82D1F220:
    v0 = *(const __vector4 *)(r23);
    *(__vector4 *)(((const char *)(r11) + (int)(r10))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D1F220;
L_82D1F234:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((r29) == (0))) goto L_82D1F3E8;
    r8 = 0x55550000u;
    r27 = 16;
    r31 = r8 | 0x5556u;
L_82D1F26C:
    r25 = r29 + (32);
    f1 = f28;
    r3 = ((unsigned int)stack) + (80);
    r4 = r25;
    r3 = (unsigned int)fn_82CE4F60(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) == (0))) goto L_82D1F3DC;
    r30 = 2;
    r28 = r29 + (8);
    r26 = 3;
L_82D1F298:
    r11 = r30 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = ((unsigned int)stack) + (84);
    r7 = (r10 >> 31);
    r8 = r9 + (16);
    r10 = r10 + r7;
    v0 = *(const __vector4 *)(r8);
    r7 = (r10 << 1);
    r5 = r10 + r7;
    r10 = (r9 >> 31);
    r8 = r11 - r5;
    r11 = r9 + r10;
    r4 = r8 + (2);
    r10 = (r11 << 1);
    r3 = (r4 << 2);
    r11 = r11 + r10;
    r11 = r30 - r11;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r29))));
    r9 = r11 + (2);
    r8 = (r9 << 2);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r27)));
    v13 = __vsubfp(v13, v0);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r29))));
    v12 = *(const __vector4 *)(((const char *)(r7) + (int)(r27)));
    v0 = __vsubfp(v12, v0);
    v11 = __vmsum3fp(v13, v13);
    __stvewx(v11, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) == (f31))) goto L_82D1F3CC;
    v12 = __vmsum3fp(v0, v0);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (88);
    f13 = (double)(float)(f30 / f0);
    *(float *)((stack + (96))) = (float)(f13);
    v11 = __lvlx((const void *)(r11), (int)(0));
    v10 = __vspltw(v11, 0x0);
    __stvewx(v12, (void *)(r10), (int)(0));
    v13 = __vmulfp(v13, v10);
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f0) == (f31))) goto L_82D1F3CC;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (92);
    f13 = (double)(float)(f30 / f0);
    *(float *)((stack + (96))) = (float)(f13);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vspltw(v12, 0x0);
    v10 = __vmulfp(v0, v11);
    v9 = __vmsum3fp(v13, v10);
    __stvewx(v9, (void *)(r10), (int)(0));
    f1 = (double)(*(const float *)((stack + (92))));
    f12 = (f1 < 0.0 ? -f1 : f1);
    if (((f12) < (f30))) goto L_82D1F39C;
    if (((f1) <= (f31))) goto L_82D1F394;
    f0 = f31;
    goto L_82D1F3A4;
L_82D1F394:
    f0 = f29;
    goto L_82D1F3A4;
L_82D1F39C:
    fn_82F65E18(r3);
    f0 = ((double)(float)(f1));
L_82D1F3A4:
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(float *)((stack + (96))) = (float)(f0);
    r11 = r11 + (32);
    v0 = *(const __vector4 *)(r25);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v13 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r11) = v0;
L_82D1F3CC:
    r26 = r26 + (-1);
    r28 = r28 + (4);
    r30 = r30 + (1);
    if (((r26) != (0))) goto L_82D1F298;
L_82D1F3DC:
    r29 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r29) != (0))) goto L_82D1F26C;
L_82D1F3E8:
    r30 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r30) == (0))) goto L_82D1F478;
    r11 = (unsigned int)&lbl_82132D70;
    v127 = __vspltisw(0x0);
    r29 = (unsigned int)&lbl_82132D70;
L_82D1F400:
    r31 = r30 + (32);
    v13 = *(const __vector4 *)(r29);
    v12 = v127;
    r3 = ((unsigned int)stack) + (80);
    r4 = r31;
    f1 = f28;
    v6 = *(const __vector4 *)(r31);
    v5 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v5);
    v10 = __vmulfp(v5, v13);
    v8 = __vcmpeqfp(v127, v5);
    v11 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v4 = __vspltw(v13, 0x0);
    v3 = __vmulfp(v6, v4);
    *(__vector4 *)(r31) = v3;
    r3 = (unsigned int)fn_82CE4F60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) != (0))) goto L_82D1F46C;
    v0 = *(const __vector4 *)(r23);
    *(__vector4 *)(r31) = v0;
L_82D1F46C:
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r30) != (0))) goto L_82D1F400;
L_82D1F478:
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
