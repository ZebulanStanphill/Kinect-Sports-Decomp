#include "xdk/vectorintrinsics.h"

extern void fn_8252D6E0();
extern int fn_8255DEA0();
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82503DA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2912))));
    r31 = r3;
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_82504000;
    r3 = r30;
    fn_82F4EFF8(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (r3 & 0xFFu);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_82503FCC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3104))));
    if (((r11) == (0))) goto L_82503FCC;
    r11 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = ((unsigned int)stack) + (96);
    r3 = r31;
    *(__vector4 *)(r11) = v77;
    *(__vector4 *)(r10) = v77;
    fn_8252D6E0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) == (0))) goto L_82503E50;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82503E50;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    goto L_82503E54;
L_82503E50:
    r4 = -1;
L_82503E54:
    if (((r4) == (-1))) goto L_82503E78;
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_8255DEA0(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (2948))));
    f13 = (double)(*(const float *)((stack + (84))));
    f30 = (double)(float)(f13 - f0);
    goto L_82503E7C;
L_82503E78:
    f30 = (double)(*(const float *)((stack + (84))));
L_82503E7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) == (0))) goto L_82503EB0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82503EB0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    goto L_82503EB4;
L_82503EB0:
    r4 = -1;
L_82503EB4:
    if (((r4) == (-1))) goto L_82503ED8;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8255DEA0(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (2948))));
    f13 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f13 - f0);
    goto L_82503EDC;
L_82503ED8:
    f12 = (double)(*(const float *)((stack + (100))));
L_82503EDC:
    f0 = (double)(*(const float *)(((char *)(r31) + (2936))));
    r11 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)(((char *)(r31) + (2876))));
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (2936))) = (float)(f0);
    r11 = (unsigned int)&lbl_82192730;
    r10 = (unsigned int)&lbl_821954B0;
    if (((f0) > (f31))) goto L_82503F14;
    f13 = (double)(*(const float *)(((char *)(r11) + (5056))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (2936))) = (float)(f0);
    goto L_82503F20;
L_82503F14:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2952))));
    if (((r9) != (50))) goto L_82503F50;
L_82503F20:
    f0 = (double)(float)(f30 - f12);
    r9 = r10 + (40);
    f13 = (double)(*(const float *)(((char *)(r31) + (2944))));
    r7 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r8 = (r7 | r8);
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f0 = (f0 >= 0.0) ? f12 : f30;
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r31) + (2940))) = (float)(f0);
L_82503F50:
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r8 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r31) + (2940))));
    r9 = r10 + (40);
    f10 = (double)(float)(f11 - f0);
    r8 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r11) + (2112))));
    r10 = r10 + (40);
    f9 = (double)(*(const float *)(((char *)(r31) + (2944))));
    f8 = (double)(*(const float *)(((char *)(r31) + (2876))));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r8 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r8 | r11);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f0 = (f10 >= 0.0) ? f11 : f0;
    f11 = (double)(float)(f0 - f13);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f11 >= 0.0) ? f13 : f0;
    *(float *)(((char *)(r31) + (2940))) = (float)(f0);
    f0 = (double)(float)(f0 - f9);
    f0 = (double)(float)(f0 * f8);
    f0 = (double)(float)(f0 * f12 + f9);
    *(float *)(((char *)(r31) + (2944))) = (float)(f0);
L_82503FCC:
    r3 = r30;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82503FE4;
    *(float *)(((char *)(r31) + (2940))) = (float)(f31);
    *(float *)(((char *)(r31) + (2944))) = (float)(f31);
L_82503FE4:
    r3 = r30;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82504000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2952))));
    r11 = r11 + (1);
    goto L_82504004;
L_82504000:
    r11 = 0;
L_82504004:
    r10 = (r11 >> 31);
    *(unsigned int *)(((char *)(r31) + (2952))) = (unsigned int)(r11);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((int)(r10) < (int)(51))) goto L_82504020;
    r10 = 51;
L_82504020:
    *(unsigned int *)(((char *)(r31) + (2952))) = (unsigned int)(r10);
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
