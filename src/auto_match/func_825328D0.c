#include "xdk/vectorintrinsics.h"

extern int fn_8255FCD0();
extern void fn_825A2520();
extern int fn_82F66368();
extern int strchr();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_825328D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (384))));
    r29 = r4;
    r30 = r3 + (384);
    if (((r11) == (0))) goto L_82532AB8;
    if (((r4) == (0))) goto L_82532AB8;
    r4 = 63;
    r3 = r29;
    r3 = (unsigned int)strchr(r3, r4);
    r28 = r3;
    if (((r28) != (0))) goto L_82532928;
    r5 = r30 + (8);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29;
    r3 = (unsigned int)fn_8255FCD0(r3, r4, r5);
    goto L_82532ABC;
L_82532928:
    r31 = r28 - r29;
    r5 = r29;
    r6 = r31;
    r4 = 64;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F66368(r3, r4, r5, r6);
    r11 = ((unsigned int)stack) + (96);
    r10 = r3 + (-1);
    r31 = r31 + r11;
    r26 = 0;
    r11 = r29 - r28;
    r28 = r11 + (64);
    *(unsigned char *)((r31)) = (unsigned char)(r26);
    r5 = 1;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (159))));
    r11 = (r10 & r11);
    *(unsigned char *)((stack + (159))) = (unsigned char)(r11);
    r4 = r28;
    *(unsigned char *)((r31)) = (unsigned char)(r26);
    r3 = r31;
    r23 = r26;
    fn_825A2520(r3, r4, r5);
    r27 = r30 + (8);
    r4 = ((unsigned int)stack) + (96);
    r5 = r27;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8255FCD0(r3, r4, r5);
    if (((r3) == (0))) goto L_82532AB8;
L_825329A0:
    *(unsigned char *)((r31)) = (unsigned char)(r26);
    r23 = r23 + (1);
    r4 = r28;
    r5 = r23 + (1);
    r3 = r31;
    fn_825A2520(r3, r4, r5);
    r5 = r27;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8255FCD0(r3, r4, r5);
    if (((r3) != (0))) goto L_825329A0;
    if (((r23) == (0))) goto L_82532AB8;
    r29 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r10 = 0x3C6E0000u;
    r24 = r11 | 0x660Du;
    r9 = r23;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r25 = r10 | 0xF35Fu;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)((int)r11 * (int)r24);
    r11 = r11 + r25;
    f31 = ((double)(float)(f0));
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((stack + (80))));
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 - f30);
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_82532A80;
L_82532A44:
    if (((r23) == (1))) goto L_82532AB0;
    r11 = (unsigned int)((int)r11 * (int)r24);
    r11 = r11 + r25;
    r10 = (r11 & 0x7FFFFFu);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f0 - f30);
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82532A80:
    *(unsigned char *)((r31)) = (unsigned char)(r26);
    r5 = r11 + (1);
    r4 = r28;
    r3 = r31;
    fn_825A2520(r3, r4, r5);
    r5 = r27;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8255FCD0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r11) == (r3))) goto L_82532A44;
L_82532AB0:
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r3);
    goto L_82532ABC;
L_82532AB8:
    r3 = 0;
L_82532ABC:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
