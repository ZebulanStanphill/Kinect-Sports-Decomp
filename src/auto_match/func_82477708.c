#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern void fn_824779E0();
extern int fn_82477F00();
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern void fn_82F50108();
extern int fn_82F50D98();
extern float lbl_8218E8E8;
extern float lbl_821916FC;
extern unsigned int lbl_831D3AB0[];
extern float ltcg_pool_0_0f;

void fn_82477708(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[336];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f2, f3, f4, f12, f13, f30, f31;
    __vector4 v0, v13;
    unsigned int ctr;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)&lbl_831D3AB0;
    f30 = f1;
    r31 = r3;
    r28 = (unsigned int)&lbl_831D3AB0;
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (236))));
    if (((r11) == (0))) goto L_82477758;
    f4 = (double)(*(const float *)(((char *)(r28) + (264))));
    f3 = (double)(*(const float *)(((char *)(r28) + (260))));
    f2 = (double)(*(const float *)(((char *)(r28) + (256))));
    f1 = (double)(*(const float *)(((char *)(r28) + (252))));
    r3 = (unsigned int)fn_82477F00(f1, f2, f3, f4);
    r29 = r3;
    goto L_824778A0;
L_82477758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    if (((r11) == (0))) goto L_8247778C;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2912))));
    r3 = r27;
    r3 = (unsigned int)fn_82F50D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = r3;
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_824777A8;
L_8247778C:
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r30 = r3;
    fn_82F4EFF8(r3);
    r3 = (r3 & 0xFFu);
L_824777A8:
    if (((r30) == (0))) goto L_824778A0;
    if (((r3) == (0))) goto L_824778A0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (112);
    r5 = 2;
    r4 = 10;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (128);
    r5 = 2;
    r4 = 15;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = 2;
    r4 = 8;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (96);
    r5 = 2;
    r4 = 13;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r10 = ((unsigned int)stack) + (96);
    r11 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((stack + (116))));
    r9 = (unsigned int)&lbl_8218E8E8;
    r8 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(r10);
    r10 = 1;
    v0 = *(const __vector4 *)(r11);
    v0 = __vaddfp(v0, v13);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)((stack + (116))));
    if (((f13) > (f0))) goto L_82477880;
    r10 = 0;
L_82477880:
    f13 = (double)(*(const float *)((stack + (132))));
    r11 = 1;
    if (((f13) > (f0))) goto L_82477894;
    r11 = 0;
L_82477894:
    if (((r10) == (r11))) goto L_824778A0;
    r29 = 1;
L_824778A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (324))));
    r11 = ((r11) & 0x00000008u);
    r11 = (unsigned int)(0 - (int)r11);
    r30 = (r11 & r29);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    if (((r10) != (0))) goto L_82477938;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = (r30 & 0xFFu);
    if (((r10) != (0))) goto L_824778E4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (392))));
    if (((r11) != (0))) goto L_824778E4;
    *(float *)(((char *)(r31) + (316))) = (float)(f13);
    goto L_824778F0;
L_824778E4:
    f0 = (double)(*(const float *)(((char *)(r31) + (316))));
    f0 = (double)(float)(f30 + f0);
    *(float *)(((char *)(r31) + (316))) = (float)(f0);
L_824778F0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (392))));
    if (((r11) == (0))) goto L_82477908;
    r11 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    goto L_8247790C;
L_82477908:
    f0 = (double)(*(const float *)(((char *)(r28) + (268))));
L_8247790C:
    f12 = (double)(*(const float *)(((char *)(r31) + (316))));
    if (((f12) <= (f0))) goto L_824779B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r10 = 1;
    *(float *)(((char *)(r31) + (320))) = (float)(f13);
    r11 = r11 | 0x8u;
    *(float *)(((char *)(r31) + (316))) = (float)(f13);
    *(unsigned char *)(((char *)(r31) + (324))) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
    goto L_824779B8;
L_82477938:
    f0 = (double)(*(const float *)(((char *)(r31) + (320))));
    if (((f0) > (f31))) goto L_82477968;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
    if (((r11) == (0))) goto L_82477968;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (392))));
    r3 = r31;
    r4 = ((r11 >> 5) & 0x00000001u);
    fn_824779E0(r3, r4);
L_82477968:
    f0 = (double)(*(const float *)(((char *)(r31) + (320))));
    r11 = (r30 & 0xFFu);
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r31) + (320))) = (float)(f0);
    if (((r11) != (0))) goto L_82477998;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (392))));
    if (((r11) != (0))) goto L_82477998;
    f0 = (double)(*(const float *)(((char *)(r31) + (316))));
    f0 = (double)(float)(f30 + f0);
    *(float *)(((char *)(r31) + (316))) = (float)(f0);
    goto L_8247799C;
L_82477998:
    *(float *)(((char *)(r31) + (316))) = (float)(f31);
L_8247799C:
    f13 = (double)(*(const float *)(((char *)(r31) + (316))));
    f0 = (double)(*(const float *)(((char *)(r28) + (268))));
    if (((f13) <= (f0))) goto L_824779B8;
    r11 = 0;
    *(float *)(((char *)(r31) + (316))) = (float)(f31);
    *(unsigned char *)(((char *)(r31) + (324))) = (unsigned char)(r11);
L_824779B8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (324))));
    if (((r11) == (0))) goto L_824779D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r11 | 0x8u;
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r11);
L_824779D0:
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
