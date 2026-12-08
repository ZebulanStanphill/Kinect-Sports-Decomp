#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int __restvmx_121();
extern void fn_82561880(unsigned int, __vector4);
extern int fn_825BFA00();
extern int fn_825C1840();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_83280B88[];
extern float ltcg_pool_0_0f;

void fn_82571978(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v121, v122, v123, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-56);
    r12 = ((unsigned int)stack) + (-96);
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (264))));
    r9 = 128;
    v123 = v1;
    r10 = (unsigned int)&lbl_821954B0;
    v122 = v2;
    r8 = (unsigned int)&lbl_82192730;
    v127 = v3;
    r7 = ((unsigned int)stack) + (160);
    v125 = v4;
    r8 = (unsigned int)&lbl_82192730;
    v124 = v5;
    r31 = r3;
    f28 = f1;
    v0 = __lvlx((const void *)(r10), (int)(128));
    r27 = r4;
    r26 = r5;
    v126 = __vspltw(v0, 0x0);
    r6 = (r11 & 0x1u);
    f29 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(__vector4 *)(r7) = v126;
    if (((r6) != (0))) goto L_825719F4;
    r11 = ((r11) & 0x00000002u);
    if (((r11) == (0))) goto L_82571A74;
L_825719F4:
    r11 = (unsigned int)&lbl_83280B88;
    r28 = (unsigned int)&lbl_83280B88;
    r29 = r28 + (16);
L_82571A00:
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r3) == (0))) goto L_82571A5C;
    r11 = 16;
    r30 = r31 + (224);
    r4 = ((unsigned int)stack) + (176);
    v121 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v0 = *(const __vector4 *)(r30);
    v0 = __vsubfp(v121, v0);
    v0 = __vmsum3fp(v0, v0);
    v126 = __vminfp(v0, v126);
    fn_82561880(r3, v1);
    v0 = *(const __vector4 *)(r30);
    r11 = ((unsigned int)stack) + (176);
    v0 = __vsubfp(v0, v121);
    r10 = ((unsigned int)stack) + (192);
    v13 = *(const __vector4 *)(r11);
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (192))));
    if (((f0) <= (f29))) goto L_82571A5C;
    f29 = f0;
L_82571A5C:
    r29 = r29 + (4);
    r11 = r28 + (24);
    if (((int)(r29) < (int)(r11))) goto L_82571A00;
    r11 = ((unsigned int)stack) + (160);
    *(__vector4 *)(r11) = v126;
L_82571A74:
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    f30 = (double)(*(const float *)((stack + (160))));
    r28 = 0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (r10 & 0x1u);
    f31 = (double)(*(const float *)(((char *)(r11) + (528))));
    r29 = 240;
    r30 = 224;
    if (((r10) == (0))) goto L_82571AF0;
    r9 = r28;
    if (((f30) >= (f31))) goto L_82571AB0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    goto L_82571AC4;
L_82571AB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r9 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_82571AF0;
L_82571AC4:
    v5 = v124;
    r6 = r26;
    v4 = v125;
    r5 = r27;
    v3 = v127;
    r4 = r31;
    r3 = r31 + (44);
    v2 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v1 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_825BFA00(r3, r4, r5);
L_82571AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) == (0))) goto L_82571B64;
    r10 = r28;
    if (((f30) >= (f31))) goto L_82571B20;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f29) <= (f0))) goto L_82571B20;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    goto L_82571B34;
L_82571B20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r10 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_82571B64;
L_82571B34:
    v5 = v127;
    r9 = r31;
    v4 = v122;
    r7 = r26;
    v3 = v123;
    r4 = r27;
    r3 = r31 + (144);
    v2 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v1 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f1 = f28;
    r3 = (unsigned int)fn_825C1840(r3, r4, r5);
L_82571B64:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1160))));
    if (((r11) == (0))) goto L_82571B7C;
    r11 = r11 | 0x20u;
    goto L_82571B80;
L_82571B7C:
    r11 = ((r11) & 0xFFFFFFDFu);
L_82571B80:
    *(unsigned int *)(((char *)(r27) + (1160))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (16))) = (unsigned short)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (36))) = (unsigned short)(r28);
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restvmx_121(r3, r4, r5);
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
