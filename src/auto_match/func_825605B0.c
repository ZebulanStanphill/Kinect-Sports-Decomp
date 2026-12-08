#include "xdk/vectorintrinsics.h"

extern int fn_82526A20();
extern int fn_82559EF0(__vector4, unsigned int, unsigned int);
extern void fn_82561880(unsigned int, __vector4);
extern int fn_825619C0();
extern unsigned int lbl_83280B88[];
extern float ltcg_pool_0_0f;

void fn_825605B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v65;

    r11 = (unsigned int)&lbl_83280B88;
    r10 = (r3 << 3);
    r29 = (unsigned int)&lbl_83280B88;
    r30 = r3;
    r11 = r29 + (4);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    goto L_825605EC;
L_825605D8:
    r3 = r31 + (132);
    r3 = (unsigned int)fn_82526A20(r3);
    if (((r3) == (0))) goto L_82560600;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_825605EC:
    if (((r31) != (0))) goto L_825605D8;
    r3 = 0;
L_825605F8:
    return;
L_82560600:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r11 = ((r7) & 0x00000002u);
    if (((r11) == (0))) goto L_8256067C;
    r9 = (r30 << 2);
    r10 = r29 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r11) == (0))) goto L_8256067C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    r8 = ((r8) & 0x00000004u);
    if (((r8) != (0))) goto L_8256067C;
    r8 = 16;
    r7 = (r7 & 0x1u);
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r7) == (0))) goto L_82560674;
    r4 = ((unsigned int)stack) + (80);
    fn_82561880(r3, v1);
    r11 = ((unsigned int)stack) + (80);
    r4 = r31 + (84);
    r3 = r31 + (80);
    v0 = *(const __vector4 *)(r11);
    v1 = __vxor(v0, v65);
    r3 = (unsigned int)fn_82559EF0(v1, r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
    goto L_8256067C;
L_82560674:
    r4 = r31 + (64);
    r3 = (unsigned int)fn_825619C0(r3, r4);
L_8256067C:
    r11 = (r30 << 2);
    r10 = r29 + (16);
    r3 = 1;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    goto L_825605F8;
}
