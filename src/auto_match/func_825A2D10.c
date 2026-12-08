#include "xdk/vectorintrinsics.h"

extern int fn_82599B18();
extern void fn_825A2EE0(unsigned int, unsigned int, __vector4, unsigned int);
extern unsigned int lbl_832748EC[];
extern unsigned int lbl_832978C8[];
extern unsigned int lbl_83297A40[];

void fn_825A2D10(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v12, v13;

    r10 = (unsigned int)&lbl_83297A40;
    r29 = r3;
    r30 = r4;
    r28 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297A40)));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_825A2D40;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297A40)) = (unsigned int)(r11);
L_825A2D40:
    r10 = (unsigned int)&lbl_832978C8;
    r11 = 0;
    r31 = (unsigned int)&lbl_832978C8;
    *(unsigned int *)((&lbl_832978C8)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    if (((r11) != (2))) goto L_825A2D88;
    r8 = (unsigned int)&lbl_832748EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    r10 = 0;
    r7 = (unsigned int)&lbl_832748EC;
    r9 = r7;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r7);
    *(unsigned int *)((&lbl_832748EC)) = (unsigned int)(r10);
    r10 = 8;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
L_825A2D88:
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (112);
    r4 = r30;
    r3 = r29;
    fn_825A2EE0(r3, r4, v1, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (16))));
    if (((r11) == (0))) goto L_825A2DB0;
    v0 = *(const __vector4 *)(r30);
    goto L_825A2DB8;
L_825A2DB0:
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
L_825A2DB8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (17))));
    if (((r11) == (0))) goto L_825A2DD4;
    f12 = (double)(*(const float *)(((char *)(r30) + (20))));
    f13 = (double)(*(const float *)(((char *)(r30) + (24))));
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    goto L_825A2DE0;
L_825A2DD4:
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((stack + (92))));
    f12 = (double)(*(const float *)((stack + (88))));
L_825A2DE0:
    v13 = __vspltw(v0, 0x0);
    r11 = 4;
    v12 = __vspltw(v0, 0x1);
    r10 = r31 + (4);
    v0 = __vspltw(v0, 0x2);
    r9 = r31 + (4);
    r8 = 8;
    r5 = r31;
    r4 = r30 + (68);
    __stvewx(v13, (void *)(r31), (int)(4));
    __stvewx(v12, (void *)(r10), (int)(4));
    __stvewx(v0, (void *)(r9), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 | 0x1u;
    *(float *)(((char *)(r31) + (16))) = (float)(f12);
    r11 = r11 | 0x4u;
    *(float *)(((char *)(r31) + (20))) = (float)(f13);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (32))));
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
    r11 = r11 | 0x40u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r31 = r11 + (2044);
    r3 = r31;
    r3 = (unsigned int)fn_82599B18(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (52))) = (unsigned int)(r3);
    if (((r3) == (-1))) goto L_825A2EB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r10 = ((r11) & 0x00000008u);
    if (((r10) == (0))) goto L_825A2E78;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_825A2E78;
    r11 = ((r11) & 0x00000002u);
    r11 = 1;
    if (((r11) == (0))) goto L_825A2E7C;
L_825A2E78:
    r11 = 0;
L_825A2E7C:
    r10 = (unsigned int)((int)r3 >> 8);
    r10 = ((r10 << 2) & 0x000003FCu);
    r9 = ((r3 << 2) & 0x000003FCu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r11) == (0))) goto L_825A2EA8;
    r10 = r10 | 0x8u;
    goto L_825A2EAC;
L_825A2EA8:
    r10 = ((r10) & 0xFFFFFFF7u);
L_825A2EAC:
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    r28 = 1;
L_825A2EB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r10 = ((r11) & 0x00000008u);
    if (((r10) == (0))) goto L_825A2ED4;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_825A2ED4;
    r11 = ((r11) & 0x00000002u);
    r3 = 0;
    if (((r11) == (0))) goto L_825A2ED8;
L_825A2ED4:
    r3 = r28;
L_825A2ED8:
    return;
}
