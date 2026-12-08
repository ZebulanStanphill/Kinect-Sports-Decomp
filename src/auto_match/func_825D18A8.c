#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82547CF0();
extern void fn_8263B758();
extern int fn_82837D98();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_825D18A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)&lbl_821954B0;
    r30 = r3;
    r29 = r4;
    r11 = r5;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r22 = r6;
    f0 = (double)(*(const float *)(((char *)(r31) + (404))));
    r28 = r7;
    *(float *)((r7)) = (float)(f0);
    r27 = r8;
    *(float *)((r8)) = (float)(f31);
    if (((r5) == (0))) goto L_825D1AE4;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r4 = 0;
    r3 = (unsigned int)fn_82837D98(r3, r4, r5);
    r5 = ((unsigned int)stack) + (96);
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    fn_8263B758(r3, r4, r5);
    f13 = (double)(*(const float *)((r29)));
    f12 = (double)(*(const float *)((r30)));
    f0 = (double)(*(const double *)(((char *)(r31) + (232))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = r26;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r26);
    f11 = (double)(*(const double *)((stack + (80))));
    f11 = ((double)(float)(f11));
    f13 = (double)(float)(f13 * f11);
    f12 = (double)(float)(f12 * f11);
    f13 = (f13 + f0);
    f12 = (f12 - f0);
    f13 = ((double)(float)(f13));
    f12 = ((double)(float)(f12));
    *(double *)((stack + (80))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(double *)((stack + (80))) = (double)(f13);
    r23 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r25 = r11;
    if (((int)(r11) < (int)(r26))) goto L_825D198C;
    r25 = r26;
L_825D198C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    f13 = (double)(*(const float *)(((char *)(r29) + (4))));
    f12 = (double)(*(const float *)(((char *)(r30) + (4))));
    r10 = r31 + (40);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((stack + (80))));
    f11 = ((double)(float)(f11));
    f13 = (double)(float)(f13 * f11);
    f12 = (double)(float)(f12 * f11);
    f13 = (f13 + f0);
    f0 = (f12 - f0);
    f13 = ((double)(float)(f13));
    f0 = ((double)(float)(f0));
    f12 = (double)(float)(f13 - f11);
    *(double *)((stack + (80))) = (double)(f0);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f0 >= 0.0) ? f11 : f13;
    *(double *)((stack + (80))) = (double)(f0);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r29) >= (int)(r24))) goto L_825D1AF8;
    f30 = (double)(*(const float *)(((char *)(r31) + (32))));
L_825D1A18:
    r30 = r23;
    if (((int)(r23) >= (int)(r25))) goto L_825D1AD4;
L_825D1A24:
    r10 = 0x04900000u;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = 0;
    r10 = r10 | 0x102u;
    if (((r9) != (r10))) goto L_825D1A58;
    r6 = 1;
    r5 = r26;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82547CF0(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r11))));
L_825D1A58:
    r11 = (r11 & 0xFFu);
    f0 = (double)(*(const float *)((r28)));
    f13 = (double)(*(const float *)((r27)));
    r10 = r31 + (40);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    r9 = r31 + (40);
    f12 = ((double)(float)(f12));
    r30 = r30 + (1);
    f12 = (double)(float)(f12 * f30);
    f11 = (double)(float)(f0 - f12);
    f10 = (double)(float)(f13 - f12);
    r7 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r6 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r11 = (r7 | r11);
    r8 = (r6 | r8);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f0 = (f11 >= 0.0) ? f12 : f0;
    f13 = (f10 >= 0.0) ? f13 : f12;
    *(float *)((r28)) = (float)(f0);
    *(float *)((r27)) = (float)(f13);
    if (((int)(r30) < (int)(r25))) goto L_825D1A24;
L_825D1AD4:
    r29 = r29 + (1);
    if (((int)(r29) < (int)(r24))) goto L_825D1A18;
    goto L_825D1AF8;
L_825D1AE4:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((r27)) = (float)(f0);
    *(float *)((r28)) = (float)(f0);
L_825D1AF8:
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
