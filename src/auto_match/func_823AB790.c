#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82365BD8();
extern void fn_8239D490();
extern int fn_8256D470();
extern float ltcg_pool_0_0f;

void fn_823AB790(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r25 = r4;
    r4 = r5;
    r31 = r3;
    r26 = r5;
    r24 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_823AB7D0;
L_823AB7C8:
    r3 = 1;
    goto L_823AB8F0;
L_823AB7D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r27 = r31 + (108);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    goto L_823AB7F4;
L_823AB7E0:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (r26))) goto L_823AB7FC;
    r29 = r29 + (8);
L_823AB7F4:
    if (((r29) != (r11))) goto L_823AB7E0;
L_823AB7FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r28 = r31 + (124);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    goto L_823AB820;
L_823AB80C:
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (r26))) goto L_823AB828;
    r30 = r30 + (8);
L_823AB820:
    if (((r30) != (r11))) goto L_823AB80C;
L_823AB828:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    if (((r29) == (r11))) goto L_823AB8F8;
    r4 = r29;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (9))));
    if (((r24) != (r3))) goto L_823AB8B8;
    if (((r10) == (0))) goto L_823AB8AC;
L_823AB86C:
    r4 = r27;
    r5 = r29;
L_823AB874:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8256D470(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r31) + (140))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_823AB898;
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_823AB898:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_823AB7C8;
    fn_822315A0(r3);
    goto L_823AB7C8;
L_823AB8AC:
    r10 = 1;
    *(unsigned char *)(((char *)(r11) + (9))) = (unsigned char)(r10);
    goto L_823AB8DC;
L_823AB8B8:
    if (((r10) != (0))) goto L_823AB8C8;
L_823AB8BC:
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (156))) = (unsigned int)(r11);
    goto L_823AB86C;
L_823AB8C8:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    if (((r10) != (0))) goto L_823AB8BC;
    r10 = 1;
    *(unsigned char *)(((char *)(r11) + (8))) = (unsigned char)(r10);
L_823AB8DC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_823AB8EC;
    fn_822315A0(r3);
L_823AB8EC:
    r3 = 0;
L_823AB8F0:
    return;
L_823AB8F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    if (((r30) == (r11))) goto L_823AB8EC;
    r4 = r30;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r24) != (r11))) goto L_823AB940;
L_823AB934:
    r5 = r30;
    r4 = r28;
    goto L_823AB874;
L_823AB940:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = 0;
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    f0 = (double)(*(const float *)(((char *)(r11) + (32))));
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = r11 + (1);
    fn_8239D490(r3, r4, r5);
    goto L_823AB934;
}
