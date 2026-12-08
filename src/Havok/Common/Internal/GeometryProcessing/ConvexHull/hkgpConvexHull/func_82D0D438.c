#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82CEE578();
extern int fn_82D0AEE8();
extern int fn_82D12450();
extern int fn_82D16400();
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B1D0[];
extern unsigned int lbl_8323B464[];

double fn_82D0D438(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[1056];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_8323B1A0;
    r10 = (unsigned int)&lbl_8323B1D0;
    r9 = (unsigned int)&lbl_8323B1A0;
    r8 = (unsigned int)&lbl_8323B1D0;
    r7 = 16;
    r25 = r5;
    r31 = r6;
    v0 = *(const __vector4 *)(r9);
    r26 = r4;
    r6 = 32;
    v13 = *(const __vector4 *)(r8);
    v12 = *(const __vector4 *)(((const char *)(r8) + (16)));
    r5 = 48;
    r4 = ((unsigned int)stack) + (128);
    r11 = ((unsigned int)stack) + (144);
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (176);
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    r7 = ((unsigned int)stack) + (80);
    v10 = *(const __vector4 *)(((const char *)(r8) + (48)));
    *(__vector4 *)(r4) = v13;
    r5 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v12;
    r4 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v11;
    r28 = r3;
    *(__vector4 *)(r9) = v10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(__vector4 *)(r7) = v0;
    r3 = (unsigned int)fn_82D16400(r3, r4, r5);
    r27 = 0;
    if (((int)(r25) <= (int)(0))) goto L_82D0D628;
    r11 = ((unsigned int)stack) + (80);
    v127 = *(const __vector4 *)(r11);
L_82D0D4E4:
    r30 = 0;
    r29 = 0;
L_82D0D4EC:
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    r3 = (unsigned int)fn_82D0AEE8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    v13 = __vmulfp(v127, v0);
    *(__vector4 *)(r10) = v13;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r4 = ((unsigned int)stack) + (96);
    f1 = f31;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (437))));
    r3 = (unsigned int)fn_82D12450(r3, r4, r5);
    r9 = (r3 & 0xFFu);
    if (((r9) != (0))) goto L_82D0D54C;
    r29 = r29 + (1);
    if (((int)(r29) < (int)(1024))) goto L_82D0D4EC;
    goto L_82D0D5A0;
L_82D0D54C:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0D574;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D0D574:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = 1;
    r10 = (r10 << 4);
    r11 = r10 + r11;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r8);
L_82D0D5A0:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82D0D5CC;
    r27 = r27 + (1);
    if (((int)(r27) < (int)(r25))) goto L_82D0D4E4;
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
L_82D0D5CC:
    r5 = 512;
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_8323B464;
    r5 = 0x00010000u;
    r8 = 3433;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (192);
    r5 = r5 | 0x559Eu;
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (112);
L_82D0D628:
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
