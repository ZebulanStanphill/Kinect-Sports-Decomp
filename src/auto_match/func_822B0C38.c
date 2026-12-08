#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern unsigned int fn_822ABA88();
extern void fn_822ABBF0();
extern int fn_8236A928();
extern double lbl_821954B0;
extern unsigned int lbl_821AC7C4[];

void fn_822B0C38(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r25 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r27 = r3;
    r8 = r25;
    r4 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = r9;
    r7 = (r7 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (unsigned int)((int)r11 * (336));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = r11 + r31;
    r26 = r11 + (4240);
    if (((r29) == (0))) goto L_822B0CD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_822B0CAC:
    r3 = r7;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (288))));
    if (((r11) != (0))) goto L_822B0CD0;
    r4 = r4 + (1);
    if (((r4) < (r29))) goto L_822B0CAC;
    goto L_822B0CD4;
L_822B0CD0:
    r8 = r3;
L_822B0CD4:
    r28 = r25;
    if (((r8) == (0))) goto L_822B0D9C;
    r11 = (unsigned int)&lbl_821954B0;
    r6 = 128;
    r11 = (unsigned int)&lbl_821954B0;
    r4 = r25;
    v8 = *(const __vector4 *)(((const char *)(r8) + (128)));
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
    if (((r29) == (0))) goto L_822B0D9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_822B0D14:
    r3 = r7;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    if (((r3) == (r8))) goto L_822B0D78;
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r6)));
    v13 = __vspltisw(0x1);
    v0 = __vsubfp(v8, v0);
    v12 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v13, 0x1);
    v7 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v7);
    v9 = __vcmpeqfp(v7, v12);
    v13 = __vmulfp(v7, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v9);
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_822B0D78;
    f0 = f13;
    r28 = r3;
L_822B0D78:
    r4 = r4 + (1);
    if (((r4) < (r29))) goto L_822B0D14;
    if (((r28) == (0))) goto L_822B0D9C;
    r5 = 3;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8236A928(r3, r4, r5);
L_822B0D9C:
    r30 = r25;
    if (((r29) == (0))) goto L_822B0E00;
    r31 = r26 + (36);
L_822B0DAC:
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r30);
    *(unsigned char *)((r31)) = (unsigned char)(r25);
    if (((r28) == (0))) goto L_822B0DEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r11) != (r30))) goto L_822B0DEC;
    r11 = 1;
    r3 = ((unsigned int)stack) + (96);
    *(unsigned char *)(((char *)(r31) + (1))) = (unsigned char)(r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r3 = (unsigned int)fn_822AA718(r3, r4, r5);
    r11 = -20;
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r31) + (-20))) = v0;
    goto L_822B0DF0;
L_822B0DEC:
    *(unsigned char *)(((char *)(r31) + (1))) = (unsigned char)(r25);
L_822B0DF0:
    r30 = r30 + (1);
    r31 = r31 + (48);
    if (((r30) < (r29))) goto L_822B0DAC;
L_822B0E00:
    r11 = (unsigned int)&lbl_821AC7C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821AC7C4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    fn_822ABBF0(r3, r4);
    return;
}
