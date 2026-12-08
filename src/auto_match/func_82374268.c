#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_82365BD8();
extern int fn_82373AC0();
extern int fn_82376CE0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern void fn_8265C9E0();
extern unsigned int fn_823755F0[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4E38;
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_82374268(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r30 = 0;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r6);
    r29 = r3;
    *(unsigned int *)((stack + (308))) = (unsigned int)(r7);
    r31 = r4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    if (((r5) == (0))) goto L_82374368;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (440))));
    r3 = r4 + (440);
    if (((r11) == (0))) goto L_82374368;
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r10 = r30;
    r11 = r3;
    if (((r3) == (0))) goto L_823742E8;
L_823742BC:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (0))) goto L_823742E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (4);
    r10 = r10 + (1);
    r9 = (unsigned int)(0 - (int)r9);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_823742BC;
L_823742E8:
    r9 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r10 = r10;
    r8 = r11 | 0x660Du;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    f13 = ((double)(float)(f0));
    r11 = r11 + (1013907456);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (112))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8251FA58(r3);
    r11 = 1;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_82374370;
L_82374368:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
L_82374370:
    r10 = (unsigned int)&fn_823755F0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    r11 = 5;
    r8 = (unsigned int)&fn_823755F0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    r10 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r31);
    r9 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r8 = r10 + (-8);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r7);
    r10 = r9 + (-8);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r6);
    ctr = r11;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r5);
L_823743B4:
    if (--ctr != 0) goto L_823743B4;
    r3 = 8624;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82374400;
    r11 = ((unsigned int)stack) + (104);
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (308);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r8 = ((unsigned int)stack) + (300);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (176);
    r5 = r31 + (2016);
    r4 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)fn_82376CE0(r3, r4, r5);
    r11 = r3;
    goto L_82374404;
L_82374400:
    r11 = r30;
L_82374404:
    r9 = 416;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r10 = r11 + (16);
    r7 = 400;
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r4 = r29;
    v0 = *(const __vector4 *)(((const char *)(r31) + (416)));
    r3 = r31 + (388);
    *(__vector4 *)(((const char *)(r10) + (400))) = v0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r11) + (296))) = (float)(f0);
    *(float *)(((char *)(r11) + (300))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (620))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r10) + (8576))) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_82374460;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_82374460:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_823744C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)&lbl_831E4E38;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f13 = (double)(*(const float *)((&lbl_831E4E38)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    if (((f0) <= (f13))) goto L_823744BC;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r11) + (412))));
    r11 = 1;
    if (((f0) <= (f13))) goto L_823744C0;
L_823744BC:
    r11 = 2;
L_823744C0:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r10) + (8552))) = (unsigned int)(r11);
L_823744C8:
    r4 = r31;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_82373AC0(r3, r4, r5);
    r11 = r3;
    r4 = r29;
    r3 = ((unsigned int)stack) + (112);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r4 = r3;
    r3 = r31;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_82374510;
    fn_822315A0(r3);
L_82374510:
    r3 = r29;
    return;
}
