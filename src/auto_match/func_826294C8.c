#include "xdk/vectorintrinsics.h"

extern int fn_82520780();
extern int fn_82522ED8();
extern int fn_82526AF8();
extern int fn_82528FA8();
extern void fn_82529320();
extern int fn_82529D38();
extern int fn_8252ACC0();
extern int fn_8252AE68();
extern int fn_8255BDB8();
extern int fn_8255CA20();
extern void fn_8257CB40();
extern unsigned int fn_82586B60();
extern int fn_825A23C0();
extern void fn_8262F288();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern unsigned int lbl_83265988[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83274930[];

double fn_826294C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((int)(r11) > (int)(91))) goto L_82629808;
    if (((r11) == (91))) goto L_82629998;
    if (((r11) == (37))) goto L_82629760;
    if (((r11) == (38))) goto L_826296FC;
    if (((r11) == (46))) goto L_826296B0;
    if (((r11) == (56))) goto L_826295C4;
    if (((r11) == (57))) goto L_826295A0;
    if (((r11) == (67))) goto L_82629528;
    if (((r11) != (70))) goto L_82629838;
    goto L_82629998;
L_82629528:
    r11 = (unsigned int)&lbl_83265988;
    r5 = r31 + (8);
    r30 = (unsigned int)&lbl_83265988;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (180))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (176))));
    r4 = r11 + (4);
    r3 = r10 + (-1);
    r3 = (unsigned int)fn_82526AF8(r3, r4, r5);
    r11 = r3 + (1);
    r10 = r3 + (1);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_82629998;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r8 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r11 >> 3);
    r11 = (r11 & 0x7u);
    r8 = (r8 << (r11 & 31));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (240))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_82629594;
    r9 = (r8 | r9);
    goto L_82629598;
L_82629594:
    r9 = (r9 & ~r8);
L_82629598:
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r9);
    goto L_82629998;
L_826295A0:
    r11 = 1;
    r10 = 8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r5 = 1;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28 + (120);
    fn_8257CB40(r3, r4, r5);
    goto L_82629998;
L_826295C4:
    r11 = (unsigned int)&lbl_83274930;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)&lbl_83274930;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r11 + (132);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r30 = r11 + (134);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r28 = r11 + (136);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r27 = r11 + (138);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r25 = r11 + (140);
    r10 = (unsigned int)((int)r10 * (20));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned short *)(((const char *)(r10) + (int)(r4))) = (unsigned short)(r6);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    r6 = r31;
    r4 = r24;
    *(unsigned short *)(((const char *)(r10) + (int)(r30))) = (unsigned short)(r6);
    r31 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r28))) = (unsigned short)(r4);
    r26 = r11 + (142);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r27))) = (unsigned short)(r31);
    r24 = r11 + (144);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r25))) = (unsigned short)(r29);
    r23 = r11 + (146);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r26))) = (unsigned short)(r3);
    r22 = r11 + (148);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r24))) = (unsigned short)(r5);
    r21 = r11 + (150);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r23))) = (unsigned short)(r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r22))) = (unsigned short)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = (unsigned int)((int)r10 * (20));
    *(unsigned short *)(((const char *)(r10) + (int)(r21))) = (unsigned short)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (212))) = (unsigned int)(r10);
    goto L_82629998;
L_826296B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 & 0xFFFFu);
    r8 = r11;
    if (((r11) == (0))) goto L_82629998;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (784))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (788))));
    goto L_826296E0;
L_826296CC:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2232))));
    if (((r7) == (r8))) goto L_826296EC;
    r11 = r11 + (8);
L_826296E0:
    if (((r11) < (r9))) goto L_826296CC;
    r10 = 0;
L_826296EC:
    if (((r10) == (0))) goto L_82629998;
    r3 = r10;
    goto L_826297FC;
L_826296FC:
    r11 = (unsigned int)&lbl_82193AD8;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    r10 = (unsigned int)&lbl_83265A28;
    r11 = (unsigned int)&lbl_82193AD8;
    r3 = (unsigned int)&lbl_83265A28;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f1 = (double)(float)(f13 * f0);
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) == (0))) goto L_82629998;
    r11 = (unsigned int)&lbl_83274930;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_83274930;
    r7 = r11 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r10 = (r10 << 2);
    *(unsigned short *)(((const char *)(r10) + (int)(r11))) = (unsigned short)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r10 = (r10 << 2);
    *(unsigned short *)(((const char *)(r10) + (int)(r7))) = (unsigned short)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (128))) = (unsigned int)(r10);
    goto L_82629998;
L_82629760:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 & 0xFFFFu);
    r9 = r11;
    if (((r11) == (0))) goto L_82629998;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (784))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (788))));
    goto L_82629790;
L_8262977C:
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (2232))));
    if (((r8) == (r9))) goto L_8262979C;
    r11 = r11 + (8);
L_82629790:
    if (((r11) < (r10))) goto L_8262977C;
    r30 = 0;
L_8262979C:
    if (((r30) == (0))) goto L_82629998;
    r4 = ((unsigned int)stack) + (104);
    r3 = r30;
    r3 = (unsigned int)fn_82529D38(r3, r4, r5);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = 80;
    f13 = (double)(*(const float *)((stack + (108))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r31) + (16))));
    r9 = ((unsigned int)stack) + (128);
    f1 = (double)(*(const float *)(((char *)(r30) + (168))));
    r8 = 0;
    r6 = ((unsigned int)stack) + (104);
    v0 = *(const __vector4 *)(((const char *)(r30) + (80)));
    r5 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    r4 = r31 + (12);
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)((stack + (108))) = (float)(f0);
    *(__vector4 *)(r9) = v0;
    r3 = r28;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    r3 = r30;
L_826297FC:
    r4 = 0;
    fn_82529320(r3, r4);
    goto L_82629998;
L_82629808:
    if (((r11) == (92))) goto L_82629998;
    if (((r11) == (94))) goto L_82629980;
    if (((r11) == (95))) goto L_82629970;
    if (((r11) == (108))) goto L_826298DC;
    if (((r11) == (110))) goto L_8262988C;
    if (((r11) == (151))) goto L_82629840;
L_82629838:
    r3 = 4;
    goto L_8262999C;
L_82629840:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2000))));
    if (((r11) == (0))) goto L_82629998;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82629880;
L_82629858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82629874;
    r4 = r28;
    r3 = (unsigned int)fn_8252ACC0(r3, r4);
    goto L_8262987C;
L_82629874:
    r4 = 0;
    r3 = (unsigned int)fn_8252AE68(r3, r4);
L_8262987C:
    r30 = r30 + (4);
L_82629880:
    if (((r30) < (r29))) goto L_82629858;
    goto L_82629998;
L_8262988C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2000))));
    r10 = 48;
    r9 = 8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    if (((r11) == (0))) goto L_82629998;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_826298D0;
L_826298B4:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r31 + (4);
L_826298D0:
    if (((r31) < (r30))) goto L_826298B4;
    goto L_82629998;
L_826298DC:
    r4 = 1;
    r3 = 4;
    r3 = (unsigned int)fn_825A23C0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = r31 + (12);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82586B60(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (1912))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (1916))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r3);
    if (((r11) >= (r10))) goto L_8262992C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82629914:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    if (((r8) == (r9))) goto L_82629930;
    r11 = r11 + (80);
    if (((r11) < (r10))) goto L_82629914;
L_8262992C:
    r11 = 0;
L_82629930:
    if (((r11) == (0))) goto L_82629948;
    r5 = ((unsigned int)stack) + (104);
    r4 = r11;
    r3 = r28;
    r3 = (unsigned int)fn_8255CA20(r3, r4, r5);
L_82629948:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2000))));
    r31 = r28 + (1956);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82629968;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
L_82629968:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r30);
    goto L_82629998;
L_82629970:
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_8262F288(r3, r4);
    goto L_82629998;
L_82629980:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (764))));
    r4 = r28;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r3 = (unsigned int)fn_8255BDB8(r3, r4, r5);
L_82629998:
    r3 = 3;
L_8262999C:
    return f1;
}
