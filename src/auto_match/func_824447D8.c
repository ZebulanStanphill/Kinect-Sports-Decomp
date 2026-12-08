#include "xdk/vectorintrinsics.h"

extern int fn_8255A0D0(__vector4, unsigned int);
extern int fn_8255A780();
extern int fn_825C39A8();
extern unsigned int fn_82573C00[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_824447D8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (96);
    r31 = r3;
    r10 = r9;
    v10 = __vcfsx(v0, 0x1);
    r30 = 0;
    v1 = *(const __vector4 *)(r9);
    r11 = 0;
    v8 = __vmsum3fp(v1, v1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v11 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v12;
    f0 = (double)(*(const float *)((stack + (96))));
L_82444840:
    r9 = r11 + r10;
    f13 = (double)(*(const float *)(((char *)(r9) + (260))));
    if (((f0) < (f13))) goto L_82444860;
    r9 = r11 + r10;
    f13 = (double)(*(const float *)(((char *)(r9) + (264))));
    if (((f0) < (f13))) goto L_82444874;
L_82444860:
    r11 = r11 + (24);
    r30 = r30 + (1);
    if (((int)(r11) < (int)(72))) goto L_82444840;
    goto L_8244494C;
L_82444874:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r3 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)fn_8255A0D0(v1, r3);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f0 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)&lbl_821954B0;
    f1 = (-f0);
    f3 = (double)(*(const float *)(((char *)(r10) + (164))));
    f2 = (double)(*(const float *)(((char *)(r11) + (1160))));
    r3 = (unsigned int)fn_8255A780(f1, f2, f3);
    if (((r3) == (0))) goto L_824448C4;
    r11 = (r10 & 0xFFFFFFFFu);
    r10 = (unsigned int)((int)r30 * (24));
    r10 = r10 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (256))));
    goto L_82444910;
L_824448C4:
    f3 = (double)(*(const float *)(((char *)(r10) + (168))));
    r3 = (unsigned int)fn_8255A780(f1, f2, f3);
    if (((r3) == (0))) goto L_824448E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)((int)r30 * (24));
    r10 = r10 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (252))));
    goto L_82444910;
L_824448E8:
    f3 = (double)(*(const float *)(((char *)(r10) + (172))));
    r3 = (unsigned int)fn_8255A780(f1, f2, f3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)((int)r30 * (24));
    r10 = r10 + r11;
    if (((r3) == (0))) goto L_8244490C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (248))));
    goto L_82444910;
L_8244490C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (244))));
L_82444910:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r4) == (0))) goto L_8244494C;
    r10 = r7 + (444);
    if (((r10) == (0))) goto L_8244494C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (76))));
    if (((r9) == (0))) goto L_8244494C;
    r9 = (unsigned int)&fn_82573C00;
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = r11 + (316);
    r6 = 0;
    r5 = (unsigned int)&fn_82573C00;
    r3 = (unsigned int)fn_825C39A8(r3, r4, r5, r6, r7, r8);
L_8244494C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
