#include "xdk/vectorintrinsics.h"

extern int fn_8255DEA0();
extern int fn_82574340();

void fn_82533718(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r30 = r3 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r9 = (unsigned int)((int)r10 * (24));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = r11 + (2608);
    r10 = r9 + r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r3) == (0))) goto L_8253379C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r9) != (0))) goto L_82533768;
L_82533760:
    r5 = 0;
    goto L_82533784;
L_82533768:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r10) == (0))) goto L_82533760;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    r9 = r9 + (32);
    r9 = (r9 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
L_82533784:
    r6 = ((unsigned int)stack) + (112);
    r4 = r11 + (240);
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
L_82533790:
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    goto L_825337C0;
L_8253379C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r4) == (-1))) goto L_825337B8;
    r5 = ((unsigned int)stack) + (112);
    r3 = r11;
    r3 = (unsigned int)fn_8255DEA0(r3, r4, r5);
    goto L_82533790;
L_825337B8:
    r10 = 80;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
L_825337C0:
    v13 = __vspltw(v0, 0x0);
    r9 = ((unsigned int)stack) + (80);
    v12 = __vspltw(v0, 0x1);
    r10 = 4;
    v0 = __vspltw(v0, 0x2);
    r8 = ((unsigned int)stack) + (80);
    r11 = 8;
    r7 = ((unsigned int)stack) + (80);
    r6 = 208;
    r5 = ((unsigned int)stack) + (96);
    __stvewx(v13, (void *)(r9), (int)(0));
    r9 = ((unsigned int)stack) + (96);
    __stvewx(v12, (void *)(r8), (int)(4));
    r8 = ((unsigned int)stack) + (96);
    __stvewx(v0, (void *)(r7), (int)(8));
    r7 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    v0 = *(const __vector4 *)(((const char *)(r7) + (208)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r5), (int)(0));
    v0 = __vspltw(v0, 0x2);
    __stvewx(v12, (void *)(r9), (int)(4));
    __stvewx(v0, (void *)(r8), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = 0;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
