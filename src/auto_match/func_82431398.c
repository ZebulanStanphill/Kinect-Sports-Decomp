#include "xdk/vectorintrinsics.h"

extern float fn_82337C80();
extern int fn_82359558();
extern int fn_82430E58();
extern int fn_82430F70();
extern __vector4 fn_8255AE78(__vector4, double);
extern double fn_82F65018();
extern float lbl_82193E50;
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D3488[];
extern float lbl_83297714;
extern float lbl_83297718;
extern float ltcg_pool_0_0f;

__vector4 fn_82431398(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13, v77, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r10 = (unsigned int)&lbl_821CA1A0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (580))));
    r9 = ((unsigned int)stack) + (112);
    v127 = v77;
    r8 = (unsigned int)&lbl_821CA1A0;
    r11 = (unsigned int)&lbl_82193E50;
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_821CA1A0)));
    r26 = (unsigned int)&lbl_82193E50;
    *(__vector4 *)(r9) = v77;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r27 = r4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_82431414;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f29 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_82431418;
L_82431414:
    f29 = (double)(*(const float *)(((char *)(r26) + (-5916))));
L_82431418:
    r28 = (r5 & 0xFFu);
    r25 = 0;
    if (((r28) == (0))) goto L_82431544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (13))) goto L_82431538;
    if (((r11) == (15))) goto L_82431538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r29 = 80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82431458;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    goto L_8243145C;
L_82431458:
    v0 = v77;
L_8243145C:
    r11 = 64;
    *(__vector4 *)(((const char *)(r31) + (64))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (220))));
    if (((r11) == (0))) goto L_82431480;
    r11 = (unsigned int)&lbl_83297714;
    f1 = (double)(*(const float *)((&lbl_83297714)));
    goto L_82431484;
L_82431480:
    f1 = (double)(*(const float *)(((char *)(r26) + (-9884))));
L_82431484:
    r4 = r30;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82430F70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r10 = r3;
    r3 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    v127 = *(const __vector4 *)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (0))) goto L_824314DC;
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    *(__vector4 *)(r9) = v0;
    goto L_824314E4;
L_824314DC:
    r10 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r10) = v77;
L_824314E4:
    f12 = (double)(*(const float *)(((char *)(r11) + (212))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((stack + (100))));
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(float)(f12 - f0);
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = r10 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f12 : f0;
    *(float *)(((char *)(r11) + (212))) = (float)(f0);
    f2 = (double)(*(const float *)((stack + (136))));
    f1 = (double)(*(const float *)((stack + (128))));
    f1 = fn_82F65018(f1, f2);
    f30 = ((double)(float)(f1));
    goto L_824316D8;
L_82431538:
    r11 = 64;
    v127 = *(const __vector4 *)(((const char *)(r31) + (64)));
    goto L_824316D4;
L_82431544:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    if (((r3) == (0))) goto L_824316CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) == (9))) goto L_82431580;
    if (((int)(r11) <= (int)(10))) goto L_82431574;
    if (((int)(r11) <= (int)(12))) goto L_82431580;
L_82431574:
    f1 = (double)(*(const float *)(((char *)(r26) + (-9852))));
    r3 = ((unsigned int)stack) + (144);
    goto L_82431588;
L_82431580:
    f1 = (double)(*(const float *)(((char *)(r26) + (-21864))));
    r3 = ((unsigned int)stack) + (128);
L_82431588:
    r4 = r30;
    r3 = (unsigned int)fn_82430E58(r3, r4);
    v127 = *(const __vector4 *)(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = 128;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r9 = 80;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(((const char *)(r10) + (80))) = v0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (96))) = (float)(f31);
    f1 = fn_82337C80(r3);
    *(float *)((stack + (104))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    *(float *)((stack + (100))) = (float)(f1);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    f30 = (double)(*(const float *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(float *)((stack + (88))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    if (((r11) == (0))) goto L_824316A8;
    r9 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(__vector4 *)(r9) = v77;
    if (((int)(r11) <= (int)(0))) goto L_8243168C;
    if (((int)(r11) <= (int)(2))) goto L_8243165C;
    if (((r11) == (3))) goto L_82431634;
    if (((r11) != (5))) goto L_8243168C;
L_82431634:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((int)(r11) < (int)(8))) goto L_8243168C;
    if (((int)(r11) <= (int)(10))) goto L_82431688;
    if (((int)(r11) <= (int)(11))) goto L_8243168C;
    if (((int)(r11) > (int)(14))) goto L_8243168C;
    goto L_82431688;
L_8243165C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((int)(r11) < (int)(8))) goto L_8243168C;
    if (((int)(r11) <= (int)(10))) goto L_82431688;
    if (((int)(r11) <= (int)(11))) goto L_8243168C;
    if (((int)(r11) <= (int)(14))) goto L_82431688;
    if (((r11) != (18))) goto L_8243168C;
L_82431688:
    f31 = (double)(*(const float *)(((char *)(r10) + (48))));
L_8243168C:
    r11 = ((unsigned int)stack) + (128);
    *(float *)((stack + (136))) = (float)(f31);
    f1 = f30;
    v1 = *(const __vector4 *)(r11);
    v1 = fn_8255AE78(v1, f1);
    r11 = 464;
    *(__vector4 *)(((const char *)(r30) + (464))) = v1;
L_824316A8:
    r11 = (unsigned int)&lbl_831D3488;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)&lbl_831D3488;
    f13 = (double)(*(const float *)(((char *)(r10) + (108))));
    f0 = (double)(*(const float *)(((char *)(r11) + (112))));
    if (((f13) <= (f0))) goto L_824316D8;
    r25 = 1;
    goto L_824316D8;
L_824316CC:
    r11 = 2;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_824316D4:
    f30 = (double)(*(const float *)((stack + (84))));
L_824316D8:
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r27) + (8))));
    *(float *)((stack + (120))) = (float)(f0);
    f1 = f30;
    f0 = (double)(*(const float *)((r27)));
    f13 = (double)(*(const float *)(((char *)(r27) + (4))));
    f0 = (double)(float)(f0 * f29);
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    v1 = *(const __vector4 *)(r11);
    v1 = fn_8255AE78(v1, f1);
    v127 = __vaddfp(v127, v1);
    if (((r28) == (0))) goto L_824317D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r11) == (0))) goto L_824317D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r11) == (14))) goto L_8243173C;
    if (((r11) == (15))) goto L_8243173C;
    if (((r11) != (13))) goto L_824317D0;
L_8243173C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (220))));
    if (((r11) == (0))) goto L_82431750;
    f1 = (double)(*(const float *)(((char *)(r26) + (-9852))));
    goto L_82431754;
L_82431750:
    f1 = (double)(*(const float *)(((char *)(r26) + (-9884))));
L_82431754:
    r4 = r30;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82430F70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (220))));
    r11 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    if (((r11) == (0))) goto L_82431790;
    r10 = 448;
    r9 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(((const char *)(r30) + (448)));
    v0 = __vsubfp(v0, v13);
    *(__vector4 *)(r9) = v0;
    goto L_8243179C;
L_82431790:
    v0 = __vsubfp(v0, v127);
    r10 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v0;
L_8243179C:
    f31 = (double)(*(const float *)((stack + (120))));
    f30 = (double)(*(const float *)((stack + (112))));
    f2 = f31;
    f1 = f30;
    f1 = fn_82F65018(f1, f2);
    f0 = (double)(float)(f30 * f30);
    f30 = ((double)(float)(f1));
    f0 = (double)(float)(f31 * f31 + f0);
L_824317BC:
    f1 = (double)(*(const float *)((stack + (116))));
    f1 = fn_82F65018(f1, f2);
    f0 = ((double)(float)(f1));
    goto L_82431834;
L_824317D0:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    if (((r3) == (0))) goto L_82431830;
    r11 = (unsigned int)&lbl_83297718;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    f1 = (double)(*(const float *)((&lbl_83297718)));
    r3 = (unsigned int)fn_82430E58(r3, r4);
    r11 = ((unsigned int)stack) + (112);
    f13 = (double)(*(const float *)((stack + (116))));
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(float)(f0 + f13);
    *(float *)((stack + (116))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v127);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(float)(f0 * f0);
    f0 = (double)(float)(f13 * f13 + f0);
    goto L_824317BC;
L_82431830:
    f0 = (double)(*(const float *)((stack + (80))));
L_82431834:
    f13 = (double)(*(const float *)((r26)));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r27) + (20))));
    f12 = (double)(float)(f12 * f29 + f13);
    f13 = (double)(*(const float *)(((char *)(r27) + (24))));
    f11 = (double)(float)(f13 + f0);
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (224))));
    f13 = (double)(*(const double *)(((char *)(r11) + (240))));
    f12 = (double)(float)(f12 + f30);
    f11 = (double)(float)(f11 * f0);
    f0 = (double)(float)(f12 * f0);
    f12 = ((double)(float)(f12));
    f10 = ((double)(float)(f10));
    f12 = (f11 - f12);
    f0 = (f0 - f10);
    f12 = (f12 * f13);
    f0 = (f0 * f13);
    f13 = ((double)(float)(f12));
    *(float *)((stack + (80))) = (float)(f13);
    f0 = ((double)(float)(f0));
    *(float *)((stack + (84))) = (float)(f0);
    if (((r25) == (0))) goto L_824318BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_824318BC;
    f0 = (double)(*(const float *)(((char *)(r27) + (16))));
    goto L_824318C0;
L_824318BC:
    f0 = (double)(*(const float *)(((char *)(r27) + (12))));
L_824318C0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 416;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(float *)(((char *)(r30) + (552))) = (float)(f0);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r30) + (532))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r30) + (416))) = v127;
    *(unsigned int *)(((char *)(r30) + (536))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r30) + (540))) = (unsigned int)(r8);
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
