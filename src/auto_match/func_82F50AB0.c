#include "xdk/vectorintrinsics.h"

extern void fn_824B4288();
extern void fn_82F50188();
extern void fn_82F53898();
extern void fn_82F539A8();
extern void fn_8307DA20();
extern unsigned int lbl_821657C0[];

void fn_82F50AB0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = r3 + (32);
    r4 = 448;
    fn_824B4288(r3, r4);
    r3 = r31 + (480);
    r4 = 2736;
    fn_824B4288(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r3 = r11 + (96);
    fn_82F53898();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r3 = r11 + (4160);
    fn_82F53898();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r30 = 0;
    r4 = 80;
    *(unsigned int *)(((char *)(r11) + (6212))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r3 = r11 + (6228);
    fn_824B4288(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r4 = 80;
    r3 = r11 + (6328);
    fn_824B4288(r3, r4);
    r11 = (unsigned int)&lbl_821657C0;
    r10 = 3264;
    r29 = (unsigned int)&lbl_821657C0;
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(((const char *)(r31) + (3264))) = v0;
    fn_8307DA20(r3);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r8 = 16;
    r7 = 3232;
    r4 = r11 + (96);
    *(unsigned int *)(((char *)(r31) + (3296))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = 1;
    *(unsigned int *)(((char *)(r31) + (3300))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    v0 = *(const __vector4 *)(((const char *)(r29) + (16)));
    *(float *)(((char *)(r31) + (3220))) = (float)(f0);
    *(unsigned char *)(((char *)(r31) + (3249))) = (unsigned char)(r30);
    *(__vector4 *)(((const char *)(r31) + (3232))) = v0;
    *(unsigned char *)(((char *)(r31) + (3248))) = (unsigned char)(r6);
    *(unsigned int *)(((char *)(r31) + (3304))) = (unsigned int)(r11);
    r3 = r31;
    fn_82F50188(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    r4 = r11 + (96);
    r3 = r11 + (4160);
    fn_82F539A8(r3, r4);
    r11 = 20;
    r10 = r30;
    ctr = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    *(float *)(((char *)(r11) + (6428))) = (float)(f0);
L_82F50BBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3312))));
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r30);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82F50BBC;
    return;
}
