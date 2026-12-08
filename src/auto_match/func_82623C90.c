#include "xdk/vectorintrinsics.h"

extern void fn_828389E0();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_821CC0C0[];
extern float lbl_821CC0D0;
extern unsigned int lbl_8320A898[];

void fn_82623C90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v11, v12, v13;

    r31 = r5;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r5 = r4;
    r4 = 0;
    r30 = r6;
    r29 = r7;
    fn_828389E0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (83);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_821CC0D0;
    r7 = (unsigned int)&lbl_821CC0C0;
    v0 = __lvsl((const void *)(r11), (int)(0));
    r11 = (unsigned int)&lbl_821CC0D0;
    v12 = *(const __vector4 *)(r10);
    r10 = (unsigned int)&lbl_821CC0C0;
    v7 = __vsldoi(v0, v0, 4);
    v11 = *(const __vector4 *)(r9);
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_8320A898;
    r12 = 1;
    v12 = __vperm(v11, v12, v7);
    v13 = *(const __vector4 *)(r10);
    v12 = __vupkd3d(v12, 0x0);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    v0 = __vmaddfp(v0, v12, v13);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)((r30)) = (float)(f0);
    *(float *)((r29)) = (float)(f0);
    v0 = __vpermwi(v0, 198);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (104))));
    f12 = (double)(*(const float *)((stack + (108))));
    f11 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(*(const float *)((stack + (100))));
    *(float *)(((char *)(r11) + (6020))) = (float)(f0);
    *(float *)(((char *)(r11) + (6016))) = (float)(f11);
    *(float *)(((char *)(r11) + (6024))) = (float)(f13);
    *(float *)(((char *)(r11) + (6028))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r10 = (r10 | r12);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r10);
    return;
}
