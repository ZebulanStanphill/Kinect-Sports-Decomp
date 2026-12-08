#include "xdk/vectorintrinsics.h"

extern int fn_82230218();
extern int fn_82230300();
extern unsigned int fn_822ABA88();
extern int fn_822BD338();
extern int fn_822E5DE0();
extern int fn_82397F30();
extern int fn_8239A0D8();
extern unsigned int lbl_82193C20[];

__vector4 fn_82399F48(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v12, v13;
    unsigned int cr6 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r24 = r3;
    r26 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_8239A0CC;
    r10 = (unsigned int)&lbl_82193C20;
    r27 = 0;
    r25 = (unsigned int)&lbl_82193C20;
L_82399F88:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_8239A0A8;
L_82399FB0:
    r4 = r28;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    if (((r11) != (0))) goto L_8239A088;
    r3 = r24;
    r3 = (unsigned int)fn_82397F30(r3);
    if (((r3) == (0))) goto L_82399FE0;
    r3 = r31;
    r3 = (unsigned int)fn_8239A0D8(r3, r4);
L_82399FE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r6 = 6;
    r5 = 0;
    r4 = r29 + (4);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230218(r3, r4, r5);
    r4 = r23;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r29 = (r3 & 0xFFu);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((r29) != (0))) goto L_8239A088;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r11) == (2))) goto L_8239A088;
    r29 = r31 + (128);
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r29);
    v1 = v13;
    r3 = (unsigned int)fn_822E5DE0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = 160;
    r9 = 0;
    v0 = *(const __vector4 *)(r11);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r25), (int)(160));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_8239A088;
    *(__vector4 *)(r29) = v0;
L_8239A088:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r28) < (r11))) goto L_82399FB0;
L_8239A0A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r26 = r26 + (1);
    r27 = r27 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r26) < (int)(r10))) goto L_82399F88;
L_8239A0CC:
    return v1;
}
