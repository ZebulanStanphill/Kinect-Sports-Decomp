#include "xdk/vectorintrinsics.h"

extern int fn_82FAB9C0();
extern int fn_83006458();
extern unsigned int fn_83006FF8();
extern unsigned int fn_83007088();
extern int fn_83007488();
extern int fn_83007940();
extern int fn_8300C538();
extern unsigned int lbl_832642E0[];

void fn_8300B260(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = r4;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r5);
    r26 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r11 = r11 + (4);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    if (((r4) == (0))) goto L_8300B2E4;
    r11 = (unsigned int)&lbl_832642E0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642E0)));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_82FAB9C0(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_8300B3E4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = r3;
    r3 = r31;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    if (((r30) != (1))) goto L_8300B4D4;
L_8300B2E4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r5 = ((unsigned int)stack) + (212);
    r4 = ((unsigned int)stack) + (204);
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (292))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r3 = r26;
    r9 = r11 + (4);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_83007940(r3, r4);
    if (((r3) != (1))) goto L_8300B4D8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r31 = 0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (62))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r10 << 1);
    r7 = r10 + r9;
    r6 = (r7 << 4);
    *(unsigned int *)(((char *)(r26) + (84))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    f0 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    *(float *)(((char *)(r26) + (88))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r8 = (r8 & 0xFFFFFFC1u) | ((((r10 << 1) | (r10 >> 31))) & 0x0000003Eu);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r26) + (62))) = (unsigned char)(r8);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r11 = r11 + (4);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_8300B3F4;
    r25 = r26 + (92);
L_8300B37C:
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = r11 + (1);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f31 = (double)(*(const float *)((stack + (80))));
    r3 = (unsigned int)fn_8300C538(r3, r4, r5);
    if (((r3) == (0))) goto L_8300B3E4;
    r11 = (r28 & 0xFFu);
    *(float *)((r3)) = (float)(f31);
    r31 = r31 + (1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    if (((r31) >= (r27))) goto L_8300B3F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    goto L_8300B37C;
L_8300B3E4:
    r3 = 2;
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
L_8300B3F4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = 0;
    r5 = ((unsigned int)stack) + (212);
    r4 = ((unsigned int)stack) + (204);
    r3 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (296))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (1))) goto L_8300B4D8;
    r5 = ((unsigned int)stack) + (212);
    r4 = ((unsigned int)stack) + (204);
    r3 = r26;
    r3 = (unsigned int)fn_83006458(r3, r4, r5);
    if (((r3) != (1))) goto L_8300B4D8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r31 = 0;
    r8 = r11 + (4);
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r8);
    if (((r30) == (0))) goto L_8300B4B8;
    goto L_8300B458;
L_8300B454:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (204))));
L_8300B458:
    r9 = 9;
    r10 = ((unsigned int)stack) + (87);
    r11 = r8 + (-1);
    ctr = r9;
L_8300B468:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned char *)(((char *)(r10) + (1))) = (unsigned char)(r9);
    r10 = (unsigned int)(((char *)(r10) + (1)));
    if (--ctr != 0) goto L_8300B468;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (92))));
    r10 = r8 + (9);
    r3 = r26;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r10);
    if (((r9) == (0))) goto L_8300B49C;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (93))));
    r3 = (unsigned int)fn_83007088(r3, r4, r5);
    goto L_8300B4A4;
L_8300B49C:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)fn_83006FF8(r3, r4);
L_8300B4A4:
    if (((r3) != (1))) goto L_8300B4D8;
    r31 = r31 + (1);
    if (((r31) < (r30))) goto L_8300B454;
L_8300B4B8:
    r5 = ((unsigned int)stack) + (212);
    r4 = ((unsigned int)stack) + (204);
    r3 = r26;
    r3 = (unsigned int)fn_83007488(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
L_8300B4D4:
    r3 = r30;
L_8300B4D8:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
