#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern int fn_824772F0();
extern int fn_82477FB0();
extern int fn_8254E7D8();
extern int fn_8254EB70();
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern void fn_82F50108();
extern int fn_82F50D98();
extern float lbl_82193CF0;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4D44;
extern float ltcg_pool_0_0f;

__vector4 fn_82476F60(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (352))));
    r31 = r3;
    f30 = f1;
    if (((r11) == (0))) goto L_82476FB4;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2912))));
    r3 = r29;
    r3 = (unsigned int)fn_82F50D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r3;
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r28 = r3;
    goto L_82476FD0;
L_82476FB4:
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r30 = r3;
    fn_82F4EFF8(r3);
    r28 = (r3 & 0xFFu);
L_82476FD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r29 = 0;
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82476FE8;
    r3 = r29;
    goto L_82476FF0;
L_82476FE8:
    r3 = r30;
    r3 = (unsigned int)fn_824772F0(r3);
L_82476FF0:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (r3 & 0xFFu);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_82477018;
    if (((r28) == (0))) goto L_82477018;
    f0 = (double)(*(const float *)(((char *)(r31) + (248))));
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (248))) = (float)(f0);
    goto L_8247701C;
L_82477018:
    *(float *)(((char *)(r31) + (248))) = (float)(f31);
L_8247701C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    f0 = (double)(*(const float *)(((char *)(r31) + (248))));
    f13 = (double)(*(const float *)(((char *)(r31) + (80))));
    v1 = v77;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((f0) <= (f13))) goto L_82477078;
    if (((r11) == (0))) goto L_8247705C;
    r11 = (unsigned int)&lbl_82193CF0;
    r10 = (unsigned int)&lbl_831E4D44;
    r11 = (unsigned int)&lbl_82193CF0;
    f1 = (double)(*(const float *)((&lbl_831E4D44)));
    f3 = (double)(*(const float *)(((char *)(r11) + (20))));
    f2 = f3;
    r3 = (unsigned int)fn_8254E7D8(r3);
L_8247705C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r11 | 0x1u;
    r10 = r10 | 0x1u;
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r10);
    goto L_824772E0;
L_82477078:
    if (((r11) == (0))) goto L_82477090;
    f3 = f31;
    f2 = f31;
    f1 = f31;
    r3 = (unsigned int)fn_8254E7D8(r3);
L_82477090:
    if (((r28) == (0))) goto L_8247712C;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (96);
    r5 = 2;
    r4 = 10;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (112);
    r5 = 2;
    r4 = 15;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v13);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    goto L_82477138;
L_8247712C:
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
L_82477138:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (244))));
    if (((r11) == (0))) goto L_82477224;
    f13 = (double)(*(const float *)(((char *)(r31) + (260))));
    f13 = (double)(float)(f13 + f30);
    f12 = (double)(*(const float *)(((char *)(r31) + (116))));
    *(float *)(((char *)(r31) + (260))) = (float)(f13);
    if (((f13) <= (f12))) goto L_82477164;
    *(unsigned char *)(((char *)(r31) + (244))) = (unsigned char)(r29);
    goto L_82477254;
L_82477164:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (245))));
    if (((r11) == (0))) goto L_82477184;
    f13 = (double)(*(const float *)(((char *)(r31) + (108))));
    if (((f0) <= (f13))) goto L_82477254;
    *(unsigned char *)(((char *)(r31) + (245))) = (unsigned char)(r29);
    goto L_82477254;
L_82477184:
    f13 = (double)(*(const float *)(((char *)(r31) + (104))));
    if (((f0) >= (f13))) goto L_82477254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82477254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r10 = 1;
    f0 = (double)(*(const float *)(((char *)(r31) + (120))));
    r11 = r11 + (1);
    *(float *)(((char *)(r31) + (260))) = (float)(f31);
    *(unsigned char *)(((char *)(r31) + (245))) = (unsigned char)(r10);
    r9 = r11;
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    if (((f13) < (f0))) goto L_82477254;
    f13 = (double)(*(const float *)(((char *)(r31) + (124))));
    f0 = (double)(*(const float *)(((char *)(r31) + (272))));
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r10);
    f12 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (256))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r10);
    if (((f12) >= (f13))) goto L_82477214;
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (272))) = (float)(f0);
L_82477214:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r11);
    goto L_824772E0;
L_82477224:
    f13 = (double)(*(const float *)(((char *)(r31) + (104))));
    if (((f0) >= (f13))) goto L_82477254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82477254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r10 = 1;
    *(float *)(((char *)(r31) + (260))) = (float)(f31);
    r11 = r11 | 0x2u;
    *(unsigned char *)(((char *)(r31) + (244))) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
L_82477254:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (244))));
    if (((r11) == (0))) goto L_8247726C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r11);
L_8247726C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r11 = (r11 & 0x00000020u);
    if (((r11) == (0))) goto L_824772E0;
    if (((r28) == (0))) goto L_824772E0;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82477FB0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (0))) goto L_824772C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r11 = r11 | 0x20u;
    r9 = r9 | 0x20u;
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r9);
    v1 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_8254EB70(r3, r4, r5);
    goto L_824772E0;
L_824772C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    v1 = v77;
    if (((r11) == (0))) goto L_824772E0;
    f3 = f31;
    f2 = f31;
    f1 = f31;
    r3 = (unsigned int)fn_8254E7D8(r3, r4, r5);
L_824772E0:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
