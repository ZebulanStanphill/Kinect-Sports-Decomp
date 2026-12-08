#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_8251FA58();
extern void fn_82522D98();
extern int fn_82590DB8();
extern int fn_82591730();
extern unsigned int jumptable_82194F58[];
extern float ltcg_pool_0_0f;

void fn_825866E8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11, r12, r30, r31;
    double f0;
    __vector4 v0, v12, v13, v72;
    unsigned int ctr;

    r10 = r4 + (-5);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r5);
    r31 = r3;
    r11 = r5;
    if (((r10) > (21))) goto L_82586A20;
    r12 = (unsigned int)&jumptable_82194F58;
    r0 = (unsigned int)(*(const unsigned char *)(((const char *)(r12) + (int)(r10))));
    r0 = (0 << 2);
    r12 = r12 + 0;
    ctr = r12;
L_8258673C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 0;
    r4 = 0;
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r11) + (324))));
    *(float *)(((char *)(r31) + (192))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (328))));
    *(float *)(((char *)(r31) + (196))) = (float)(f0);
    *(unsigned int *)(((char *)(r9) + (400))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82590DB8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = 176;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r9) == (0))) goto L_82586788;
    v12 = v72;
    goto L_82586790;
L_82586788:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
L_82586790:
    r9 = 148;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 160;
    v13 = __lvlx((const void *)(r10), (int)(148));
    v0 = *(const __vector4 *)(((const char *)(r8) + (160)));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
L_825867AC:
    r3 = 1;
    *(__vector4 *)(((const char *)(r31) + (int)(r11))) = v0;
    goto L_82586A2C;
L_825867B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r10) != (0))) goto L_82586838;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = 1;
    r5 = 0;
    r4 = 0;
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r10) + (324))));
    *(float *)(((char *)(r31) + (192))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r10) + (328))));
    *(float *)(((char *)(r31) + (196))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (400))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82590DB8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = 176;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r9) == (0))) goto L_82586810;
    v12 = v72;
    goto L_82586818;
L_82586810:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
L_82586818:
    r9 = 148;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 160;
    v13 = __lvlx((const void *)(r10), (int)(148));
    v0 = *(const __vector4 *)(((const char *)(r8) + (160)));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(((const char *)(r31) + (int)(r11))) = v0;
L_82586838:
    r3 = 1;
    goto L_82586A2C;
L_82586840:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 0;
    r4 = 0;
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r11) + (324))));
    *(float *)(((char *)(r31) + (192))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (328))));
    *(float *)(((char *)(r31) + (196))) = (float)(f0);
    *(unsigned int *)(((char *)(r10) + (400))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_82590DB8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = 176;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r9) == (0))) goto L_8258688C;
    v12 = v72;
    goto L_82586894;
L_8258688C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
L_82586894:
    r9 = 148;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 160;
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r5 = 0;
    v0 = __lvlx((const void *)(r10), (int)(148));
    v13 = *(const __vector4 *)(((const char *)(r8) + (160)));
    *(unsigned char *)(((char *)(r31) + (266))) = (unsigned char)(r30);
    v0 = __vspltw(v0, 0x0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (200))) = (float)(f0);
    *(unsigned char *)(((char *)(r31) + (271))) = (unsigned char)(r5);
    v0 = __vmaddfp(v12, v0, v13);
    goto L_825867AC;
L_825868CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 1;
    f0 = (double)(*(const float *)((stack + (148))));
    r3 = 1;
    *(unsigned int *)(((char *)(r11) + (400))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (192))) = (float)(f0);
    goto L_82586A2C;
L_825868E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r11) != (0))) goto L_82586838;
    f0 = (double)(*(const float *)((stack + (148))));
    *(float *)(((char *)(r31) + (204))) = (float)(f0);
    goto L_82586838;
L_82586904:
    r10 = 96;
    v0 = *(const __vector4 *)(r11);
    r3 = 1;
    *(__vector4 *)(((const char *)(r31) + (96))) = v0;
    goto L_82586A2C;
L_82586918:
    r11 = 0;
    r3 = 1;
    *(unsigned char *)(((char *)(r31) + (268))) = (unsigned char)(r11);
    goto L_82586A2C;
L_82586928:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r3 = 1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (232))) = (float)(f0);
    goto L_82586A2C;
L_8258693C:
    if (((r11) == (0))) goto L_82586838;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (423))));
    if (((r10) == (0))) goto L_82586964;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    f0 = (double)(*(const float *)((stack + (148))));
    *(float *)(((char *)(r11) + (376))) = (float)(f0);
    goto L_82586838;
L_82586964:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (424))));
    if (((r10) != (0))) goto L_82586838;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r11) == (0))) goto L_82586838;
    r3 = 440;
    fn_82522D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 440;
    r30 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (148))));
    *(float *)(((char *)(r30) + (376))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    r3 = (unsigned int)fn_8251FA58(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (436))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned char *)(((char *)(r11) + (423))) = (unsigned char)(r10);
    goto L_82586838;
L_825869C8:
    if (((r11) == (0))) goto L_82586838;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((stack + (148))));
    r10 = 1;
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    r9 = 0;
    *(unsigned char *)(((char *)(r31) + (266))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r31) + (271))) = (unsigned char)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (200))) = (float)(f0);
    goto L_82586838;
L_825869F8:
    r5 = 1;
L_825869FC:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82586838;
L_82586A18:
    r5 = 0;
    goto L_825869FC;
L_82586A20:
    r5 = r11;
    r3 = r31;
    r3 = (unsigned int)fn_82591730(r3, r4, r5);
L_82586A2C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
