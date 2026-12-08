#include "xdk/vectorintrinsics.h"

extern int fn_82591730();
extern int fn_82599B18();
extern float fn_828095F8();
extern float lbl_831E4E38;
extern unsigned int lbl_832978C8[];
extern unsigned int lbl_83297A40[];
extern float ltcg_pool_0_0f;

double fn_826189C0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r28 = r3;
    if (((r4) == (5))) goto L_826189E8;
    r3 = (unsigned int)fn_82591730(r3, r4, r5);
    goto L_82618B8C;
L_826189E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r27 = r28 + (16);
    if (((int)(r11) >= (int)(0))) goto L_82618B88;
    r10 = (unsigned int)&lbl_83297A40;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297A40)));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82618A10;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297A40)) = (unsigned int)(r11);
L_82618A10:
    r10 = (unsigned int)&lbl_832978C8;
    r8 = 160;
    r31 = (unsigned int)&lbl_832978C8;
    r10 = 0;
    r11 = 4;
    r7 = r31 + (4);
    r9 = 8;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r10 = r31 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r5 = r11;
    r4 = 176;
    r3 = 28;
    r30 = r31 + (28);
    r26 = r31 + (28);
    r29 = r28 + (4);
    v0 = *(const __vector4 *)(((const char *)(r6) + (160)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r31), (int)(4));
    v0 = __vspltw(v0, 0x2);
    __stvewx(v12, (void *)(r7), (int)(4));
    __stvewx(v0, (void *)(r10), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (176)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r31), (int)(28));
    v0 = __vspltw(v0, 0x2);
    __stvewx(v12, (void *)(r30), (int)(r5));
    __stvewx(v0, (void *)(r26), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 | 0x20u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    f1 = (double)(*(const float *)(((char *)(r30) + (180))));
    f1 = fn_828095F8(f1);
    f0 = (double)(*(const float *)(((char *)(r30) + (184))));
    f13 = (double)(float)(f0 * f0);
    r11 = (unsigned int)&lbl_831E4E38;
    f11 = f0;
    f12 = (double)(*(const float *)(((char *)(r30) + (176))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f10 = f12;
    f0 = (double)(*(const float *)((&lbl_831E4E38)));
    f30 = (double)(float)(f1 - f0);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(float)(f12 * f12 + f13);
    f1 = (double)(float)(f11 / f0);
    if (((f12) <= (f31))) goto L_82618AF4;
    f1 = fn_828095F8(f1);
    goto L_82618AFC;
L_82618AF4:
    f1 = fn_828095F8(f1);
    f1 = (-f1);
L_82618AFC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(float *)(((char *)(r31) + (20))) = (float)(f1);
    *(float *)(((char *)(r31) + (16))) = (float)(f30);
    r5 = r31;
    r11 = r11 | 0x4u;
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    r4 = r28 + (12);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r3 = (unsigned int)fn_82599B18(r3, r4, r5);
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    if (((int)(r3) <= (int)(-1))) goto L_82618B88;
    r11 = (unsigned int)((int)r3 >> 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r9 = ((r3 << 2) & 0x000003FCu);
    r11 = ((r11 << 2) & 0x000003FCu);
    r8 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = r10 | 0x8u;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = (unsigned int)((int)r9 >> 8);
    r7 = ((r7 << 2) & 0x000003FCu);
    r9 = ((r9 << 2) & 0x000003FCu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((char *)(r28) + (24))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (400))) = (unsigned int)(r8);
L_82618B88:
    r3 = 1;
L_82618B8C:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
