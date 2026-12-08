#include "xdk/vectorintrinsics.h"

extern int fn_82437388();
extern int fn_824510C0();
extern int fn_82453DE8();
extern void fn_8265C9E0();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821B9D60[];

void fn_82449098(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r31 = r3;
    r3 = (unsigned int)fn_824510C0();
    r11 = (unsigned int)&lbl_821B9D60;
    r3 = 36;
    r11 = (unsigned int)&lbl_821B9D60;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    fn_8265C9E0(r3);
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = (unsigned int)&lbl_821954B0;
    r28 = (unsigned int)&lbl_8218E8E8;
    r30 = (unsigned int)&lbl_821954B0;
    r29 = 0;
    if (((r3) == (0))) goto L_82449114;
    r10 = 3000;
    f0 = (double)(*(const float *)(((char *)(r30) + (564))));
    f13 = (double)(*(const float *)(((char *)(r30) + (576))));
    r11 = r3;
    f12 = (double)(*(const float *)(((char *)(r28) + (14824))));
    f11 = (double)(*(const float *)(((char *)(r30) + (580))));
    *(float *)((r3)) = (float)(f0);
    *(float *)(((char *)(r3) + (4))) = (float)(f13);
    *(float *)(((char *)(r3) + (8))) = (float)(f12);
    *(float *)(((char *)(r3) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r29);
    goto L_82449118;
L_82449114:
    r11 = r29;
L_82449118:
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    r11 = 28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = 5;
    *(unsigned int *)(((char *)(r10) + (520))) = (unsigned int)(r11);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r11) + (276))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82437388(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r30) + (76))));
    f13 = (double)(*(const float *)((r28)));
    r11 = 37;
    r3 = r31;
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f0 = (double)(float)(f12 * f0);
    *(float *)(((char *)(r9) + (60))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(float *)(((char *)(r10) + (72))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r10) + (384))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82453DE8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r29);
    return;
}
