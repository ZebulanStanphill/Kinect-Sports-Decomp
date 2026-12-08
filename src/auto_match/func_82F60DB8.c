#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82A1F2F8();
extern int fn_82F62058();
extern int fn_82F62180();
extern float lbl_82006848;

void fn_82F60DB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v60, v61, v62, v63;
    unsigned int ctr = 0;

    r31 = r3;
    r27 = r4;
    r26 = r5;
    r30 = r6;
    r29 = r7;
    r28 = r8;
    if (((r5) == (0))) goto L_82F610A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    if (((r4) != (r11))) goto L_82F610A4;
    r25 = r3 + (4);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (80);
    r3 = r25;
    r3 = (unsigned int)fn_82F62058(r3, r4, r5);
    if (((r3) != (0))) goto L_82F610AC;
    r3 = (unsigned int)fn_82A1F2F8();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r8 = r3 - r11;
    if (((r11) != (0))) goto L_82F60E24;
    r8 = 0;
L_82F60E24:
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r3);
    if (((r30) == (0))) goto L_82F60E34;
    r8 = r30;
L_82F60E34:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82F60E4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = r11 + r8;
    goto L_82F60E50;
L_82F60E4C:
    r11 = r3;
L_82F60E50:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    *(unsigned int *)(((char *)(r10) + (68))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r10) + (72))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r10) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82F60E88;
    r11 = r29;
    goto L_82F60EC4;
L_82F60E88:
    v63 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (128);
    r7 = ((unsigned int)stack) + (144);
    r6 = ((unsigned int)stack) + (160);
    v63 = __vupkd3d(v63, 0x4);
    r11 = ((unsigned int)stack) + (112);
    v62 = __vpermwi(v63, 234);
    v61 = __vpermwi(v63, 186);
    v60 = __vpermwi(v63, 174);
    v63 = __vpermwi(v63, 171);
    *(__vector4 *)(r10) = v62;
    *(__vector4 *)(r9) = v61;
    *(__vector4 *)(r7) = v60;
    *(__vector4 *)(r6) = v63;
L_82F60EC4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    v63 = *(const __vector4 *)(r11);
    r30 = 16;
    r7 = r10;
    r9 = 32;
    r6 = 0;
    *(__vector4 *)(r10) = v63;
    r10 = 48;
    v63 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(((const char *)(r7) + (16))) = v63;
    v63 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(((const char *)(r7) + (32))) = v63;
    v63 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(__vector4 *)(((const char *)(r7) + (48))) = v63;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r6);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = r11 + (1);
    r28 = r10 + (96);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    if (((r8) == (0))) goto L_82F61018;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82F61018;
    r9 = (unsigned int)&lbl_82006848;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r8 = ((unsigned int)stack) + (88);
    f0 = (double)(*(const float *)((&lbl_82006848)));
    f12 = (double)(*(const double *)((stack + (96))));
    f12 = ((double)(float)(f12));
    f0 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f13 / f0);
    *(float *)((stack + (88))) = (float)(f0);
    v63 = __lvlx((const void *)(r8), (int)(0));
    v63 = __vspltw(v63, 0x0);
    if (((r27) == (0))) goto L_82F6108C;
    r5 = 0;
    r3 = 88;
    r4 = 2;
    r8 = r28;
    r31 = r27;
    r29 = -16;
    goto L_82F60F90;
L_82F60F8C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82F60F90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r7 = 20;
    r10 = 0;
    r9 = r11 + r5;
    r11 = r8 + (16);
    r6 = r9 - r8;
    ctr = r7;
L_82F60FAC:
    r7 = r4 + r10;
    r27 = r3 + r10;
    r7 = (r7 << 4);
    r27 = (r27 << 2);
    r10 = r10 + (1);
    v62 = *(const __vector4 *)(((const char *)(r7) + (int)(r26)));
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v62;
    v61 = *(const __vector4 *)(r9);
    r9 = r9 + (64);
    v62 = __vsubfp(v62, v61);
    v62 = __vmulfp(v62, v63);
    *(__vector4 *)(r11) = v62;
    v61 = *(const __vector4 *)(((const char *)(r6) + (int)(r11)));
    v62 = __vsubfp(v62, v61);
    v62 = __vmulfp(v62, v63);
    *(__vector4 *)(((const char *)(r11) + (int)(r30))) = v62;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r26))));
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r7);
    r11 = r11 + (64);
    if (--ctr != 0) goto L_82F60FAC;
    r31 = r31 + (-1);
    r5 = r5 + (1280);
    r8 = r8 + (1280);
    r4 = r4 + (28);
    r3 = r3 + (112);
    if (((r31) != (0))) goto L_82F60F8C;
    goto L_82F6108C;
L_82F61018:
    if (((r27) == (0))) goto L_82F6108C;
    v63 = __vspltisw(0x0);
    r8 = 88;
    r9 = 2;
    r11 = r28 + (32);
    r6 = r27;
    r29 = -16;
L_82F61038:
    r7 = 20;
    r10 = 0;
    ctr = r7;
L_82F61044:
    r7 = r9 + r10;
    r4 = r8 + r10;
    r7 = (r7 << 4);
    r5 = -32;
    r4 = (r4 << 2);
    r10 = r10 + (1);
    v62 = *(const __vector4 *)(((const char *)(r7) + (int)(r26)));
    *(__vector4 *)(((const char *)(r11) + (-32))) = v62;
    *(__vector4 *)(r11) = v63;
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v63;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r26))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r7);
    r11 = r11 + (64);
    if (--ctr != 0) goto L_82F61044;
    r6 = r6 + (-1);
    r9 = r9 + (28);
    r8 = r8 + (112);
    if (((r6) != (0))) goto L_82F61038;
L_82F6108C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r25;
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r28);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82F62180(r3, r4);
    goto L_82F610AC;
L_82F610A4:
    r3 = 0x82240000u;
    r3 = r3 | 0x403u;
L_82F610AC:
    return;
}
