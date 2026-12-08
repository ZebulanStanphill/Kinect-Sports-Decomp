#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern void fn_82CE5410();
extern int fn_82D1BDE0();
extern unsigned int lbl_82132D00[];
extern float lbl_821347B4;

void fn_82D1C120(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r12 = ((unsigned int)stack) + (-112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r19 = 0;
    r20 = r3;
    r21 = r4;
    r29 = r5;
    r27 = r6;
    r26 = r7;
    r25 = r8;
    r31 = r9;
    r24 = r5 + (4);
    r22 = r19;
    r30 = r19;
    if (((int)(r10) <= (int)(0))) goto L_82D1C328;
    r8 = (unsigned int)&lbl_821347B4;
    r11 = (unsigned int)&lbl_82132D00;
    r28 = r19;
    r23 = (unsigned int)&lbl_82132D00;
    f27 = (double)(*(const float *)((&lbl_821347B4)));
L_82D1C198:
    if (((r30) == (r27))) goto L_82D1C314;
    if (((r30) == (r26))) goto L_82D1C314;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    v0 = *(const __vector4 *)(r21);
    r10 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v12 = __vmsum3fp(v13, v0);
    __stvewx(v12, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f27))) goto L_82D1C314;
    *(float *)(((char *)(r25) + (12))) = (float)(f28);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    v0 = *(const __vector4 *)(r23);
    f0 = (f0 < 0.0 ? -f0 : f0);
    v13 = *(const __vector4 *)(r25);
    r10 = ((unsigned int)stack) + (84);
    f13 = (double)(float)(f30 + f29);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v11 = __vmsum4fp(v12, v13);
    v10 = __vsubfp(v0, v11);
    __stvewx(v10, (void *)(r10), (int)(0));
    f12 = (double)(*(const float *)((stack + (84))));
    f31 = (double)(float)(f12 / f0);
    if (((f31) >= (f13))) goto L_82D1C314;
    r7 = ((unsigned int)stack) + (96);
    r6 = r30;
    r5 = r26;
    r4 = r27;
    r3 = r29;
    r3 = (unsigned int)fn_82D1BDE0(r3, r4, r5);
    if (((r3) != (0))) goto L_82D1C314;
    f0 = (double)(float)(f31 - f30);
    r22 = 1;
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) >= (f29))) goto L_82D1C2A0;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1C264;
    r5 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D1C264:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 5);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82D1C308;
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (16))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (24))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r6);
    goto L_82D1C308;
L_82D1C2A0:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r19);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1C2CC;
    r5 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D1C2CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 5);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82D1C304;
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (16))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (24))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r6);
L_82D1C304:
    f30 = f31;
L_82D1C308:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82D1C314:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = r30 + (1);
    r28 = r28 + (16);
    if (((int)(r30) < (int)(r11))) goto L_82D1C198;
L_82D1C328:
    *(unsigned char *)((r20)) = (unsigned char)(r22);
    r3 = r20;
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
