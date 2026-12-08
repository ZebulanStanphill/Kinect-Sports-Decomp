#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern void fn_824779E0();
extern int fn_82478560();
extern int fn_82531898();
extern float fn_82539560();
extern void fn_8253D030();
extern void fn_8253D108();
extern int fn_82579288();
extern int fn_825795A8(unsigned int, __vector4, __vector4, unsigned int);
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern void fn_82F50108();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern unsigned int lbl_831C6928[];
extern unsigned int lbl_831D3AB0[];
extern float ltcg_pool_0_0f;

double fn_82477FB0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f29);
    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (348))));
    r29 = r3;
    r25 = r4;
    if (((r11) != (0))) goto L_82477FE4;
L_82477FDC:
    r3 = 0;
    goto L_82478438;
L_82477FE4:
    r11 = (unsigned int)&lbl_831D3AB0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_831D3AB0;
    r27 = 0;
    r26 = r27;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    *(float *)((stack + (84))) = (float)(f29);
    *(float *)((stack + (80))) = (float)(f29);
    if (((r11) == (0))) goto L_82478068;
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r10) == (0))) goto L_82477FDC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (64))));
    if (((r11) == (0))) goto L_82478048;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (66))));
    r11 = 1;
    if (((r11) != (0))) goto L_8247804C;
L_82478048:
    r11 = r27;
L_8247804C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82477FDC;
    f0 = (double)(*(const float *)(((char *)(r10) + (36))));
    f13 = (double)(*(const float *)(((char *)(r10) + (40))));
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    goto L_8247837C;
L_82478068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (352))));
    if (((r11) == (0))) goto L_824780A4;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2912))));
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r31 = r3;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_824780C0;
L_824780A4:
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r31 = r3;
    fn_82F4EFF8(r3);
    r3 = (r3 & 0xFFu);
L_824780C0:
    if (((r31) == (0))) goto L_82478380;
    if (((r3) == (0))) goto L_82478380;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (96);
    r5 = 2;
    r4 = 10;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (112);
    r5 = 2;
    r4 = 15;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (160);
    r5 = 2;
    r4 = 8;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (176);
    r5 = 2;
    r4 = 13;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (144);
    r5 = 2;
    r4 = 1;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (128);
    r5 = 2;
    r4 = 6;
    r3 = r31;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)&lbl_82193AD8;
    f10 = (double)(*(const float *)((stack + (132))));
    r10 = 1;
    r11 = (unsigned int)&lbl_82193AD8;
    f12 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(*(const float *)(((char *)(r11) + (40))));
    f0 = (double)(float)(f10 * f0);
    if (((f12) > (f0))) goto L_824781B8;
    r10 = r27;
L_824781B8:
    f11 = (double)(*(const float *)((stack + (116))));
    r9 = 1;
    if (((f11) > (f0))) goto L_824781CC;
    r9 = r27;
L_824781CC:
    r11 = r27;
    if (((r10) == (0))) goto L_824781E4;
    if (((r9) == (0))) goto L_824781E4;
    r11 = 1;
L_824781E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (292))));
    if (((r11) == (r10))) goto L_824782C8;
    *(unsigned int *)(((char *)(r29) + (292))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_824782C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (228))));
    if (((r11) == (0))) goto L_8247823C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (300))));
    if (((r11) != (0))) goto L_824782C8;
    r10 = (unsigned int)&lbl_831C6928;
    *(float *)(((char *)(r29) + (304))) = (float)(f29);
    r9 = 1;
    *(unsigned int *)(((char *)(r29) + (308))) = (unsigned int)(r27);
    r10 = (unsigned int)&lbl_831C6928;
    r8 = 14;
    *(unsigned char *)(((char *)(r29) + (300))) = (unsigned char)(r9);
    *(unsigned int *)(((char *)(r29) + (384))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (388))) = (unsigned int)(r8);
    goto L_824782BC;
L_8247823C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (188))));
    r10 = 1280;
    f31 = f29;
    r31 = r27;
    r10 = (unsigned int)((int)r10 / (int)r11);
    r11 = r10;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f30 = ((double)(float)(f0));
    if (((int)(r11) <= (int)(0))) goto L_824782BC;
L_8247826C:
    f1 = f31;
    r6 = -1;
    r3 = r29;
    r3 = (unsigned int)fn_82478560(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (244))));
    f31 = (double)(float)(f31 + f30);
    if (((r11) == (0))) goto L_824782A0;
    r4 = 0;
    r3 = r29;
    fn_824779E0(r3, r4);
L_824782A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (188))));
    r31 = r31 + (1);
    if (((int)(r31) < (int)(r11))) goto L_8247826C;
    f12 = (double)(*(const float *)((stack + (100))));
    f11 = (double)(*(const float *)((stack + (116))));
    f10 = (double)(*(const float *)((stack + (132))));
L_824782BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (296))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (296))) = (unsigned int)(r11);
L_824782C8:
    f0 = (double)(*(const float *)(((char *)(r30) + (176))));
    f13 = (double)(*(const float *)((stack + (148))));
    f13 = (double)(float)(f13 + f0);
    if (((f13) > (f10))) goto L_82477FDC;
    r11 = 1;
    if (((f12) > (f11))) goto L_824782EC;
    r11 = r27;
L_824782EC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_824782FC;
    f0 = f12;
    goto L_82478300;
L_824782FC:
    f0 = f11;
L_82478300:
    if (((f0) < (f13))) goto L_82478380;
    if (((f0) >= (f10))) goto L_82478380;
    if (((r11) == (0))) goto L_82478320;
    f12 = (double)(*(const float *)((stack + (96))));
    goto L_82478324;
L_82478320:
    f12 = (double)(*(const float *)((stack + (112))));
L_82478324:
    if (((r11) == (0))) goto L_82478334;
    f13 = (double)(*(const float *)((stack + (160))));
    goto L_82478338;
L_82478334:
    f13 = (double)(*(const float *)((stack + (176))));
L_82478338:
    f0 = (double)(*(const float *)(((char *)(r30) + (172))));
    f1 = (double)(float)(f12 - f13);
    f13 = (-f0);
    if (((f1) < (f13))) goto L_82478380;
    if (((f1) >= (f0))) goto L_82478380;
    r11 = (unsigned int)&lbl_821954B0;
    f2 = (double)(*(const float *)(((char *)(r30) + (168))));
    f3 = (-f2);
    r11 = (unsigned int)&lbl_821954B0;
    f4 = f29;
    f5 = (double)(*(const float *)(((char *)(r11) + (1104))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)(((char *)(r30) + (180))));
    *(float *)((stack + (80))) = (float)(f1);
    *(float *)((stack + (84))) = (float)(f0);
L_8247837C:
    r28 = 1;
L_82478380:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_82478434;
    r5 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82531898(r3, r4, r5);
    r5 = ((unsigned int)stack) + (160);
    f1 = f29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82531898(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (348))));
    r3 = r4 + (496);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (564))));
    if (((r11) == (0))) goto L_824783C4;
    fn_8253D108(r3, r4);
L_824783C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (348))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1744))));
    r3 = (unsigned int)fn_82579288(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_82478408;
    r6 = 4;
    r5 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (160);
    r3 = r31;
    r3 = (unsigned int)fn_825795A8(r3, v1, v2, r4);
    if (((r3) != (1))) goto L_82478408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r26 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r25) = v0;
L_82478408:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    f1 = f29;
    *(unsigned short *)(((char *)(r31) + (412))) = (unsigned short)(r27);
    *(unsigned int *)(((char *)(r31) + (400))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r10 + r11;
    *(unsigned char *)(((char *)(r11) + (1876))) = (unsigned char)(r27);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (348))));
    r3 = r4 + (496);
    fn_8253D030(r3, r4, f1);
L_82478434:
    r3 = r26;
L_82478438:
    f29 = (double)(*(const double *)((stack + (-96))));
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return f1;
}
