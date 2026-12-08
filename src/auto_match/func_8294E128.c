#include "xdk/vectorintrinsics.h"

extern int fn_8294AC48();
extern int fn_82964628();
extern double lbl_82005710;
extern unsigned int lbl_82036690[];

double fn_8294E128(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    unsigned int ctr = 0;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (260))));
    r11 = (unsigned int)&lbl_82036690;
    r8 = 3;
    r29 = (unsigned int)&lbl_82036690;
    r26 = 0;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r8);
    r28 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = 2;
    r5 = r29 + (-128);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r30 = (r10 & 0xFFFFFu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    r8 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r7 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r6 = ((unsigned int)stack) + (128);
    r10 = r30;
    r31 = r3;
    r27 = r26;
    r3 = (unsigned int)fn_8294AC48(r4, r5);
    if (((r3) != (1))) goto L_8294E1C8;
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r10 = r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (192);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (128);
    r3 = r31;
    r27 = r28;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
L_8294E1C8:
    if (((r3) != (0))) goto L_8294E2BC;
    r8 = r26;
    if (((r30) == (0))) goto L_8294E218;
    r11 = ((unsigned int)stack) + (208);
L_8294E1E0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-16))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r10))) goto L_8294E234;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (r7))) goto L_8294E234;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r9) != (r10))) goto L_8294E234;
    r8 = r8 + (1);
    r11 = r11 + (4);
    if (((r8) < (r30))) goto L_8294E1E0;
L_8294E218:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r10 = r30;
    if (((r27) == (0))) goto L_8294E23C;
    r9 = 1847;
    r10 = (r10 & 0x000FFFFFu) | ((((r9 << 20) | (r9 >> 12))) & 0xFFF00000u);
    goto L_8294E244;
L_8294E234:
    r3 = 1;
    goto L_8294E2BC;
L_8294E23C:
    r9 = 231;
    r10 = (r10 & 0x000FFFFFu) | ((((r9 << 23) | (r9 >> 9))) & 0xFFF00000u);
L_8294E244:
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)&lbl_82005710;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r5 = 0;
    r3 = r31;
    f1 = (double)(*(const double *)((&lbl_82005710)));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    if (((r3) != (-1))) goto L_8294E278;
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8294E2BC;
L_8294E278:
    if (((r30) == (0))) goto L_8294E2B8;
    r11 = r26;
    ctr = r30;
    r10 = (r30 << 2);
L_8294E28C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r8 = ((unsigned int)stack) + (192);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r8);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r3);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_8294E28C;
L_8294E2B8:
    r3 = 0;
L_8294E2BC:
    return f1;
}
