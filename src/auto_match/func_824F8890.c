#include "xdk/vectorintrinsics.h"

extern int fn_824FA0F8();
extern int fn_824FA188();
extern int fn_8255A780();
extern unsigned int fn_82F4EC30();
extern int fn_82F53418();
extern float lbl_82193E2C;
extern double lbl_821954B0;
extern float lbl_831D42F8;
extern float ltcg_pool_0_0f;

void fn_824F8890(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f9 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (768))));
    r31 = r3;
    if (((r11) != (0))) goto L_824F88D8;
    r3 = 0;
    r3 = (unsigned int)fn_82F4EC30(r3);
    r5 = 1;
    r4 = r31 + (776);
    r3 = (unsigned int)fn_82F53418(r3, r4, r5);
    r11 = 0;
    if (((r3) == (0))) goto L_824F88D4;
    r11 = r3;
L_824F88D4:
    *(unsigned int *)(((char *)(r31) + (768))) = (unsigned int)(r11);
L_824F88D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (772))));
    if (((r11) != (0))) goto L_824F890C;
    r3 = 0;
    r3 = (unsigned int)fn_82F4EC30(r3);
    r5 = 1;
    r4 = r31 + (780);
    r3 = (unsigned int)fn_82F53418(r3, r4, r5);
    r11 = 0;
    if (((r3) == (0))) goto L_824F8908;
    r11 = r3;
L_824F8908:
    *(unsigned int *)(((char *)(r31) + (772))) = (unsigned int)(r11);
L_824F890C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (768))));
    r10 = 80;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (772))));
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_831D42F8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (80)));
    v13 = *(const __vector4 *)(((const char *)(r8) + (80)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (68))));
    *(__vector4 *)(r7) = v0;
    f9 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r7 = (unsigned int)&lbl_831D42F8;
    *(__vector4 *)(r6) = v13;
    if (((r4) == (0))) goto L_824F897C;
    if (((r9) == (0))) goto L_824F8960;
    *(float *)(((char *)(r31) + (544))) = (float)(f9);
    goto L_824F89BC;
L_824F8960:
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) == (f9))) goto L_824F89BC;
    f0 = (double)(*(const float *)((r7)));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)((stack + (84))));
    goto L_824F899C;
L_824F897C:
    if (((r9) == (0))) goto L_824F89BC;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) == (f9))) goto L_824F89BC;
    f0 = (double)(*(const float *)((r7)));
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)((stack + (100))));
L_824F899C:
    f0 = (-f0);
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    f0 = (double)(*(const float *)((r7)));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (548))) = (float)(f0);
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_824FA188(r3, r4, r5);
L_824F89BC:
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (-f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (544))));
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = r11 + (40);
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = r10 + (40);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f11 = (double)(float)(f12 - f13);
    r10 = (unsigned int)&lbl_821954B0;
    r3 = r31;
    r10 = r10 + (40);
    r5 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r6 = (r5 | r6);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r6))));
    f13 = (f11 >= 0.0) ? f12 : f13;
    f12 = (double)(float)(f13 - f0);
    r6 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r6 | r9);
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r9))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (544))) = (float)(f13);
    f0 = (double)(*(const float *)(((char *)(r7) + (4))));
    f12 = (-f0);
    f11 = (double)(float)(f13 - f12);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f13 = (f11 >= 0.0) ? f13 : f12;
    f12 = (double)(float)(f13 - f0);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (548))) = (float)(f0);
    r3 = (unsigned int)fn_824FA0F8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    *(float *)(((char *)(r31) + (540))) = (float)(f1);
    if (((r11) == (2))) goto L_824F8B48;
    if (((r11) != (3))) goto L_824F8BCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (728))));
    f12 = (double)(*(const float *)(((char *)(r31) + (544))));
    f13 = (double)(*(const float *)(((char *)(r31) + (536))));
    f0 = f12;
    r11 = (r11 << 4);
    f13 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r31) + (536))) = (float)(f13);
    r11 = r11 + r31;
    if (((f12) <= (f9))) goto L_824F8ADC;
    f12 = (double)(*(const float *)(((char *)(r11) + (696))));
    if (((f13) > (f12))) goto L_824F8AF4;
L_824F8ADC:
    if (((f0) >= (f9))) goto L_824F8B00;
    f0 = (double)(*(const float *)(((char *)(r31) + (536))));
    f13 = (double)(*(const float *)(((char *)(r11) + (696))));
    if (((f0) >= (f13))) goto L_824F8B00;
L_824F8AF4:
    f0 = (double)(*(const float *)(((char *)(r11) + (696))));
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
    *(float *)(((char *)(r31) + (544))) = (float)(f9);
L_824F8B00:
    r10 = (unsigned int)&lbl_82193E2C;
    f2 = (double)(*(const float *)(((char *)(r11) + (700))));
    f0 = (double)(*(const float *)(((char *)(r7) + (20))));
    r11 = (unsigned int)&lbl_82193E2C;
    f13 = (double)(*(const float *)(((char *)(r11) + (-9816))));
    f3 = (double)(float)(f0 + f13);
    r3 = (unsigned int)fn_8255A780(f1, f2, f3);
    if (((r3) == (0))) goto L_824F8B38;
    f0 = (double)(*(const float *)(((char *)(r31) + (544))));
    if (((f0) != (f9))) goto L_824F8BCC;
    r4 = 1;
    goto L_824F8BC4;
L_824F8B38:
    f0 = (double)(*(const float *)(((char *)(r31) + (732))));
    f0 = (double)(float)(f0 + f1);
    *(float *)(((char *)(r31) + (540))) = (float)(f0);
    goto L_824F8BCC;
L_824F8B48:
    f0 = (double)(*(const float *)(((char *)(r7) + (32))));
    r11 = (unsigned int)&lbl_82193E2C;
    f13 = (double)(*(const float *)(((char *)(r31) + (544))));
    f0 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (536))));
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    r11 = (unsigned int)&lbl_82193E2C;
    f13 = (double)(*(const float *)(((char *)(r11) + (36))));
    f0 = (double)(float)(f0 + f12);
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
    if (((f0) <= (f13))) goto L_824F8B84;
    f13 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f0 - f13);
    goto L_824F8BA0;
L_824F8B84:
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r10) + (524))));
    if (((f0) >= (f13))) goto L_824F8BA4;
    f13 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f0 + f13);
L_824F8BA0:
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
L_824F8BA4:
    f0 = (double)(*(const float *)(((char *)(r7) + (16))));
    f12 = (-f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (544))));
    if (((f13) < (f12))) goto L_824F8BCC;
    if (((f13) >= (f0))) goto L_824F8BCC;
    r4 = 3;
L_824F8BC4:
    r3 = r31;
    r3 = (unsigned int)fn_824FA188(r3, r4, r5);
L_824F8BCC:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
