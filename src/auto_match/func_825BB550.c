#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int XMemSet();
extern int fn_82522ED8();
extern int fn_8255BFC0();
extern int fn_8255C478();
extern int fn_8255CB48();
extern unsigned int fn_82586B60();
extern int fn_825A23C0();
extern int fn_825A2410();
extern int fn_825BBBE0();

double fn_825BB550(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13, v67, v77, v127;

    *(double *)((stack + (-112))) = (double)(f29);
    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r25 = r4;
    if (((r11) != (0))) goto L_825BB7A8;
    r3 = r3 + (68);
    r3 = (unsigned int)fn_82586B60(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (3400))));
    r22 = r3;
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) == (0))) goto L_825BB5C8;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (10))));
    if (((r4) == (0))) goto L_825BB5C8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (764))));
    r3 = (unsigned int)fn_8255BFC0(r3, r4);
    r4 = r3;
    r3 = r25;
    r3 = (unsigned int)fn_825BBBE0(r3, r4);
    if (((int)(r3) >= (int)(0))) goto L_825BB7A8;
L_825BB5C8:
    r30 = r31 + (20);
    v127 = v67;
    r23 = 12;
    v13 = v77;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    v0 = __lvlx((const void *)(r30), (int)(0));
    v12 = __lvrx((const void *)(r23), (int)(r30));
    v12 = __vsldoi(v12, v12, 4);
    v0 = __vor(v0, v12);
    if (((r4) == (0))) goto L_825BB740;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (764))));
    r26 = 1;
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (6))));
    r3 = r27;
    r3 = (unsigned int)fn_8255BFC0(r3, r4);
    r29 = r3;
    r4 = 8;
    r3 = 16;
    r3 = (unsigned int)fn_825A23C0(r3, r4);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_825A2410(r3, r4);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r5 = (unsigned int)(*(const unsigned short *)((r28)));
    if (((r30) == (0))) goto L_825BB644;
    r4 = r30;
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    goto L_825BB64C;
L_825BB644:
    r4 = 0;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
L_825BB64C:
    if (((r29) == (0))) goto L_825BB6EC;
L_825BB654:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (4))));
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (8))));
    if (((r11) != (1))) goto L_825BB6E0;
    r11 = r29 + (20);
    v12 = v67;
    v13 = v77;
    r10 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (128);
    v0 = __lvrx((const void *)(r23), (int)(r11));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vsldoi(v0, v0, 4);
    v0 = __vor(v11, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r10) = v12;
    r3 = (unsigned int)fn_825A2410(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r4 = ((unsigned int)stack) + (144);
    r5 = (unsigned int)(*(const unsigned short *)((r28)));
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    r11 = (r30 & 0xFFFFu);
    if (((r11) == (0))) goto L_825BB6CC;
    r10 = (r24 & 0xFFFFu);
    if (((r11) == (r10))) goto L_825BB6E4;
    r4 = r30;
    r3 = r27;
    r3 = (unsigned int)fn_8255BFC0(r3, r4, r5);
    r29 = r3;
    goto L_825BB6D4;
L_825BB6CC:
    r29 = 0;
    r26 = 0;
L_825BB6D4:
    if (((r29) != (0))) goto L_825BB654;
    goto L_825BB6E4;
L_825BB6E0:
    r26 = 0;
L_825BB6E4:
    if (((r26) == (0))) goto L_825BB734;
L_825BB6EC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (138))));
    r7 = r28;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (137))));
    r3 = r25 + (1908);
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (136))));
    f1 = (double)(*(const float *)(((char *)(r31) + (60))));
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (135))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (134))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (133))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (6))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (132))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    *(unsigned char *)((stack + (95))) = (unsigned char)(r30);
    *(unsigned char *)((stack + (87))) = (unsigned char)(r29);
    r3 = (unsigned int)fn_8255C478(r3, r4, r5);
L_825BB734:
    r3 = r28;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    goto L_825BB7A8;
L_825BB740:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (138))));
    r4 = 0;
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (137))));
    r3 = r25 + (1908);
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (136))));
    f31 = (double)(*(const float *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (135))));
    f30 = (double)(*(const float *)(((char *)(r31) + (60))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (134))));
    f29 = (double)(*(const float *)(((char *)(r31) + (56))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (133))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (6))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (132))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    *(unsigned char *)((stack + (87))) = (unsigned char)(r29);
    r3 = (unsigned int)fn_8255CB48(r3, r4, r5);
    r11 = 32;
    f0 = (double)(float)(f29 * f29);
    *(float *)(((char *)(r3) + (56))) = (float)(f29);
    *(float *)(((char *)(r3) + (48))) = (float)(f30);
    *(float *)(((char *)(r3) + (52))) = (float)(f31);
    *(float *)(((char *)(r3) + (60))) = (float)(f0);
    *(__vector4 *)(((const char *)(r3) + (32))) = v127;
L_825BB7A8:
    f29 = (double)(*(const double *)((stack + (-112))));
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return f1;
}
