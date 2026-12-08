#include "xdk/vectorintrinsics.h"

extern int fn_82575DF0();
extern void fn_82577330();
extern int fn_82590DB8();
extern float lbl_821922C0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_825765A0(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r3) + (44))));
    r30 = r3;
    f31 = f1;
    r26 = r4;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) != (f29))) goto L_825765E0;
    f0 = f29;
    goto L_825765E4;
L_825765E0:
    f0 = (double)(float)(f31 - f0);
L_825765E4:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (48))));
    r11 = (unsigned int)&lbl_821922C0;
    *(float *)(((char *)(r30) + (44))) = (float)(f31);
    r27 = 0;
    r25 = (unsigned int)&lbl_821922C0;
    if (((r10) == (0))) goto L_825766E0;
    f13 = (double)(*(const float *)(((char *)(r30) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (424))));
    if (((f13) <= (f0))) goto L_82576674;
    f12 = (double)(*(const float *)(((char *)(r30) + (80))));
    r10 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r30) + (84))));
    f11 = (double)(float)(f11 * f0 + f12);
    r10 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r30) + (52))));
    f9 = (double)(*(const float *)(((char *)(r30) + (60))));
    f10 = (double)(*(const float *)(((char *)(r30) + (56))));
    f9 = (double)(float)(f9 * f0 + f12);
    f8 = (double)(*(const float *)(((char *)(r30) + (64))));
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    f10 = (double)(float)(f8 * f0 + f10);
    *(float *)(((char *)(r30) + (80))) = (float)(f11);
    *(float *)(((char *)(r30) + (52))) = (float)(f9);
    *(float *)(((char *)(r30) + (56))) = (float)(f10);
    if (((f11) <= (f12))) goto L_82576658;
    *(float *)(((char *)(r30) + (80))) = (float)(f12);
L_82576658:
    f12 = (double)(*(const float *)(((char *)(r30) + (80))));
    if (((f12) >= (f29))) goto L_82576668;
    *(float *)(((char *)(r30) + (80))) = (float)(f29);
L_82576668:
    f0 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r30) + (68))) = (float)(f0);
    goto L_825766D0;
L_82576674:
    f0 = (double)(*(const float *)(((char *)(r30) + (80))));
    f12 = (double)(*(const float *)(((char *)(r30) + (84))));
    f12 = (double)(float)(f12 * f13 + f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (52))));
    f10 = (double)(*(const float *)(((char *)(r30) + (60))));
    f11 = (double)(*(const float *)(((char *)(r30) + (56))));
    f10 = (double)(float)(f10 * f13 + f0);
    f9 = (double)(*(const float *)(((char *)(r30) + (64))));
    f0 = (double)(*(const float *)(((char *)(r25) + (-14808))));
    f13 = (double)(float)(f9 * f13 + f11);
    *(float *)(((char *)(r30) + (52))) = (float)(f10);
    *(float *)(((char *)(r30) + (56))) = (float)(f13);
    *(float *)(((char *)(r30) + (80))) = (float)(f12);
    if (((f12) >= (f0))) goto L_825766B8;
    *(float *)(((char *)(r30) + (80))) = (float)(f29);
    goto L_825766C8;
L_825766B8:
    r10 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)(((char *)(r30) + (80))) = (float)(f0);
L_825766C8:
    *(float *)(((char *)(r30) + (68))) = (float)(f29);
    *(unsigned char *)(((char *)(r30) + (48))) = (unsigned char)(r27);
L_825766D0:
    f0 = (double)(*(const float *)(((char *)(r30) + (52))));
    *(float *)(((char *)(r11) + (488))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (56))));
    *(float *)(((char *)(r11) + (496))) = (float)(f0);
L_825766E0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    goto L_82576710;
L_825766E8:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_8257670C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8257670C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82576710:
    if (((r31) != (0))) goto L_825766E8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (144))));
    if (((r3) == (0))) goto L_8257673C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8257673C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (164))));
    if (((r3) == (0))) goto L_82576760;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576760:
    f30 = (double)(*(const float *)(((char *)(r25) + (1140))));
    r28 = r27;
L_82576768:
    r11 = r27;
    if (((r28) < (1))) goto L_8257679C;
    if (((r28) == (1))) goto L_82576794;
    if (((r28) < (3))) goto L_8257678C;
    if (((r28) != (3))) goto L_825767A0;
    r11 = r30 + (120);
    goto L_825767A0;
L_8257678C:
    r11 = r30 + (104);
    goto L_825767A0;
L_82576794:
    r11 = r30 + (112);
    goto L_825767A0;
L_8257679C:
    r11 = r30 + (96);
L_825767A0:
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82576830;
L_825767A8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (464))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (400))));
    *(unsigned char *)(((char *)(r31) + (226))) = (unsigned char)(r27);
    if (((r11) == (0))) goto L_825767E4;
    f0 = (double)(*(const float *)(((char *)(r31) + (404))));
    if (((f0) <= (f29))) goto L_825767E4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (224))));
    if (((r11) != (0))) goto L_825767E4;
    r5 = 0;
    r4 = r26;
    r3 = (unsigned int)fn_82590DB8(r3, r4, r5);
L_825767E4:
    f0 = (double)(*(const float *)(((char *)(r31) + (468))));
    if (((f0) == (f30))) goto L_82576828;
    f13 = (double)(*(const float *)(((char *)(r31) + (472))));
    f13 = (double)(float)(f31 - f13);
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (468))) = (float)(f0);
    if (((f0) > (f29))) goto L_82576828;
    r4 = r31;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r3 = r30;
    r3 = (unsigned int)fn_82575DF0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82576828;
    r31 = r29;
    goto L_82576830;
L_82576828:
    *(float *)(((char *)(r31) + (472))) = (float)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
L_82576830:
    if (((r31) != (0))) goto L_825767A8;
    r28 = r28 + (1);
    if (((r28) < (4))) goto L_82576768;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    if (((r3) == (0))) goto L_82576868;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576868:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    if (((r3) == (0))) goto L_8257688C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8257688C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (136))));
    if (((r3) == (0))) goto L_825768B0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825768B0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    if (((r3) == (0))) goto L_825768D4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825768D4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    if (((r3) == (0))) goto L_825768F8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825768F8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    if (((r3) == (0))) goto L_8257691C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8257691C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    if (((r3) == (0))) goto L_82576940;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576940:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    if (((r3) == (0))) goto L_82576964;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576964:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    if (((r3) == (0))) goto L_82576988;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576988:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    goto L_825769B8;
L_82576990:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_825769B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825769B4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_825769B8:
    if (((r31) != (0))) goto L_82576990;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    goto L_825769F0;
L_825769C8:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_825769EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825769EC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_825769F0:
    if (((r31) != (0))) goto L_825769C8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    goto L_82576A28;
L_82576A00:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82576A24;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576A24:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82576A28:
    if (((r31) != (0))) goto L_82576A00;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    goto L_82576A60;
L_82576A38:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82576A5C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576A5C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82576A60:
    if (((r31) != (0))) goto L_82576A38;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    goto L_82576A98;
L_82576A70:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82576A94;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r26;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82576A94:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82576A98:
    if (((r31) != (0))) goto L_82576A70;
    f0 = (double)(*(const float *)(((char *)(r30) + (176))));
    f13 = (double)(float)(f31 - f0);
    f0 = (double)(*(const float *)(((char *)(r25) + (16))));
    if (((f13) <= (f0))) goto L_82576AC0;
    r3 = r30;
    f1 = f31;
    fn_82577330(r3, f1);
L_82576AC0:
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
