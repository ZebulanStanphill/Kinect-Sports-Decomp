#include "xdk/vectorintrinsics.h"

extern int fn_82528948();
extern void fn_82599808();
extern unsigned int lbl_82196750[];

void fn_82528210(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v77;

    r31 = r3;
    r3 = r3 + (64);
    r30 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    fn_82599808(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (72))));
    r10 = r4 + (64);
    if (((r11) == (0))) goto L_8252827C;
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82528264;
L_82528258:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82528264:
    if (((r9) != (0))) goto L_82528258;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r3);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_82528284;
L_8252827C:
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r3);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
L_82528284:
    if (((r6) == (0))) goto L_825282D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r10) == (0))) goto L_825282C8;
    r11 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_825282B0;
L_825282A4:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
L_825282B0:
    if (((r9) != (0))) goto L_825282A4;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    *(unsigned int *)((r6)) = (unsigned int)(r10);
    goto L_825282D0;
L_825282C8:
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r6);
    *(unsigned int *)((r6)) = (unsigned int)(r3);
L_825282D0:
    r11 = 112;
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r30);
    r10 = 96;
    r3 = r31;
    *(__vector4 *)(((const char *)(r31) + (112))) = v77;
    *(__vector4 *)(((const char *)(r31) + (96))) = v77;
    r3 = (unsigned int)fn_82528948(r3);
    r10 = (unsigned int)&lbl_82196750;
    v0 = __vspltisw(0x1);
    r11 = r31 + (192);
    r10 = (unsigned int)&lbl_82196750;
    v10 = __vspltisw(0x0);
    r9 = 176;
    r3 = r31;
    v9 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r10);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r30);
    v8 = __vmsum4fp(v13, v13);
    v0 = __vrsqrtefp(v8);
    v12 = v8;
    v11 = __vmulfp(v8, v9);
    v8 = __vcmpeqfp(v8, v10);
    v10 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v11, v10, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v13, v0);
    v13 = __vsel(v0, v12, v8);
    v0 = v13;
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(((const char *)(r31) + (176))) = v0;
    r3 = (unsigned int)fn_82528948(r3);
    r3 = r31;
    r3 = (unsigned int)fn_82528948(r3);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
