#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_822CDF28();
extern int fn_822CFF20();
extern int fn_822DF998();
extern void fn_822DFE60();
extern unsigned int fn_822E00E8();
extern float fn_822E0E38();
extern void fn_82359BB0();
extern int fn_82365BD8();
extern int fn_8236FB68();
extern int fn_82508078();
extern int fn_8288B760();
extern unsigned int lbl_831CD598[];

__vector4 fn_822DE2C8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_822DE2FC;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822DE300;
L_822DE2FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_822DE300:
    if (((r11) == (0))) goto L_822DE504;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = ((unsigned int)stack) + (128);
    r4 = r11 + (388);
    r3 = (unsigned int)fn_822CFF20(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r27 = 32;
    if (((int)(r11) < (int)(24))) goto L_822DE414;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (132))));
L_822DE330:
    if (((r30) == (r28))) goto L_822DE414;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r10) == (0))) goto L_822DE40C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r11) != (0))) goto L_822DE40C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (188))));
    if (((r11) != (0))) goto L_822DE40C;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r29;
    r3 = (unsigned int)fn_822E00E8(r3, r4);
    r31 = r3;
    if (((r31) != (0))) goto L_822DE3F8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    v127 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    f1 = fn_822E0E38(r3);
    v1 = v127;
    r3 = r31;
    r3 = (unsigned int)fn_822CDF28(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_822DE40C;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r29;
    r5 = r31;
    fn_822DFE60(r3, r4, r5);
    r11 = r31 & 0x64u;
    if (((r11) == (0))) goto L_822DE3F8;
    r3 = 40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_822DE3F8;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_822DE3F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (488))));
    *(unsigned int *)(((char *)(r11) + (492))) = (unsigned int)(r31);
    r10 = (r10 & r31);
    *(unsigned int *)(((char *)(r11) + (488))) = (unsigned int)(r10);
L_822DE40C:
    r30 = r30 + (8);
    goto L_822DE330;
L_822DE414:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (148))));
    if (((r11) == (0))) goto L_822DE4E4;
    r5 = 4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = (unsigned int)&lbl_831CD598;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = (unsigned int)&lbl_831CD598;
    f0 = (double)(*(const float *)(((char *)(r11) + (172))));
    f13 = (double)(*(const float *)(((char *)(r11) + (168))));
L_822DE444:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r10) == (r11))) goto L_822DE4DC;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r9) == (0))) goto L_822DE4D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    if (((r9) != (0))) goto L_822DE4D4;
    r9 = ((unsigned int)stack) + (112);
    v13 = __vspltisw(0x1);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    r11 = ((unsigned int)stack) + (80);
    v11 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v13, 0x1);
    v12 = *(const __vector4 *)(r9);
    v13 = __vsubfp(v12, v0);
    *(__vector4 *)(r11) = v0;
    v8 = __vmsum3fp(v13, v13);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v12;
    f12 = (double)(*(const float *)((stack + (96))));
    if (((f12) > (f13))) goto L_822DE4FC;
    f12 = (double)(*(const float *)((stack + (84))));
    if (((f12) > (f0))) goto L_822DE4FC;
L_822DE4D4:
    r10 = r10 + (8);
    goto L_822DE444;
L_822DE4DC:
    r11 = 0;
    *(unsigned int *)(((char *)(r29) + (148))) = (unsigned int)(r11);
L_822DE4E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    if (((int)(r11) >= (int)(24))) goto L_822DE4FC;
    r4 = 255;
    r3 = r29;
    r3 = (unsigned int)fn_822DF998(r3, r4, r5);
L_822DE4FC:
    r3 = ((unsigned int)stack) + (128);
    fn_82359BB0(r3);
L_822DE504:
    return v1;
}
