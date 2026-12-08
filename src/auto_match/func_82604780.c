#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int __u64tod();
extern int fn_825089A0();
extern float fn_82539560();
extern int fn_825A6A78();
extern void fn_826038C8();
extern void fn_82603968(unsigned int, __vector4, __vector4);
extern int fn_8288B760();
extern void fn_82D89BD8();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D5118[];
extern float ltcg_pool_0_0f;

__vector4 fn_82604780(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v13, v77, v124, v125, v126, v127;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-64);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1264))));
    r28 = r3;
    r30 = r3 + (1264);
    if (((r11) == (0))) goto L_82604A08;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    if (((r3) != (0))) goto L_826047C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r10 = r11 + (-1);
    goto L_826047CC;
L_826047C8:
    r3 = (unsigned int)fn_8288B760(r3);
L_826047CC:
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82604A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (1248))));
    if (((r11) != (0))) goto L_826047E8;
    r3 = r28;
    r3 = (unsigned int)fn_825A6A78(r3);
L_826047E8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (1248))));
    if (((r11) != (0))) goto L_82604818;
    r10 = 1;
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r10);
    r3 = r31 + (20);
    goto L_82604A08;
L_82604818:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (9))));
    if (((r11) == (0))) goto L_82604A08;
    r29 = r30 + (16);
    r11 = 80;
    r10 = (unsigned int)&lbl_821917A8;
    r9 = 44;
    r10 = (unsigned int)&lbl_821917A8;
    v0 = *(const __vector4 *)(r29);
    r26 = 0;
    v13 = *(const __vector4 *)(((const char *)(r28) + (80)));
    r27 = 48;
    v0 = __vsubfp(v0, v13);
    v13 = __lvlx((const void *)(r10), (int)(44));
    v13 = __vspltw(v13, 0x0);
    v0 = __vsubfp(v0, v77);
    v0 = __vrlimi(v0, v13, 0x1, 0);
    v0 = __vcmpbfpR(v0, v13, &cr6);
    if (!(cr6 & 0x20)) goto L_8260488C;
    r11 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(((const char *)(r30) + (48)));
    r10 = 536;
    v0 = __vsubfp(v0, v77);
    r11 = (unsigned int)&lbl_821954B0;
    v13 = __lvlx((const void *)(r11), (int)(536));
    v13 = __vspltw(v13, 0x0);
    v0 = __vrlimi(v0, v13, 0x1, 0);
    v0 = __vcmpbfpR(v0, v13, &cr6);
    if ((cr6 & 0x20)) goto L_82604A04;
L_8260488C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (1984))));
    fn_82D89BD8(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (10))));
    if (((r11) == (0))) goto L_826048F4;
    r11 = 64;
    v127 = *(const __vector4 *)(r29);
    r28 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    v126 = *(const __vector4 *)(((const char *)(r30) + (int)(r27)));
    v124 = *(const __vector4 *)(((const char *)(r30) + (64)));
    v125 = *(const __vector4 *)(((const char *)(r30) + (32)));
    fn_82D89BD8(r3);
    r10 = 160;
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v127;
    r9 = 176;
    *(__vector4 *)(((const char *)(r31) + (int)(r27))) = v126;
    r11 = 1;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (160))) = v125;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r31) + (176))) = v124;
    *(unsigned int *)(((char *)(r31) + (268))) = (unsigned int)(r11);
    fn_826038C8(r3);
    goto L_82604908;
L_826048F4:
    r11 = 32;
    v1 = *(const __vector4 *)(r29);
    r3 = r31;
    v2 = *(const __vector4 *)(((const char *)(r30) + (32)));
    fn_82603968(r3, v1, v2);
L_82604908:
    r3 = (unsigned int)fn_825089A0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_831D5118;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (128))));
    r29 = (unsigned int)&lbl_831D5118;
    r28 = r3 - r10;
    f1 = (double)(*(const float *)(((char *)(r29) + (36))));
    if ((cr6 & 0x20)) goto L_82604978;
    if (!(cr6 & 0x20)) goto L_82604978;
    r3 = 1000;
    r3 = (unsigned int)__u64tod(r3);
    r3 = r28;
    f31 = ((double)(float)(f1));
    r3 = (unsigned int)__u64tod(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f1 = ((double)(float)(f1));
    r11 = (unsigned int)&lbl_821CA45C;
    f3 = f31;
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    f4 = f5;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
L_82604978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    f0 = (double)(*(const float *)(((char *)(r29) + (32))));
    f13 = (double)(*(const float *)(((char *)(r30) + (116))));
    *(float *)(((char *)(r31) + (128))) = (float)(f1);
    *(float *)(((char *)(r31) + (132))) = (float)(f0);
    r11 = r30 + (116);
    *(float *)(((char *)(r31) + (136))) = (float)(f13);
    if (((r11) == (0))) goto L_826049C0;
    r10 = 5;
    r9 = r31 + (128);
    r8 = r31 + (236);
    r9 = r9 + (-4);
    ctr = r10;
L_826049B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r10);
    r8 = (unsigned int)(((char *)(r8) + (4)));
    if (--ctr != 0) goto L_826049B0;
    goto L_826049D4;
L_826049C0:
    f13 = (double)(*(const float *)(((char *)(r30) + (120))));
    f0 = (double)(*(const float *)(((char *)(r29) + (48))));
    *(float *)(((char *)(r31) + (240))) = (float)(f1);
    *(float *)(((char *)(r31) + (244))) = (float)(f0);
    *(float *)(((char *)(r31) + (248))) = (float)(f13);
L_826049D4:
    r9 = 96;
    r8 = 112;
    r10 = r30 + (120);
    v0 = *(const __vector4 *)(((const char *)(r30) + (96)));
    *(__vector4 *)(((const char *)(r31) + (112))) = v0;
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r30) + (120))));
    if (((f0) >= (f13))) goto L_826049FC;
    r11 = r10;
L_826049FC:
    f0 = (double)(*(const float *)((r11)));
    *(float *)(((char *)(r30) + (12))) = (float)(f0);
L_82604A04:
    *(unsigned char *)(((char *)(r30) + (9))) = (unsigned char)(r26);
L_82604A08:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restvmx_124(r3);
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
