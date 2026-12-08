#include "xdk/vectorintrinsics.h"

extern int fn_8225F160();
extern void fn_8248BE38();
extern int fn_824BF608();
extern unsigned int lbl_82191338[];
extern unsigned int lbl_8326B900[];
extern unsigned int lbl_8328111C[];

void fn_824BE598(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_8328111C;
    f31 = f1;
    r30 = r3;
    r28 = r4;
    r31 = r6;
    r27 = r7;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8328111C)));
    r25 = r8;
    r26 = r9;
    if (((r11) == (0))) goto L_824BE5F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1348))));
    if (((r11) == (0))) goto L_824BE600;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1352))));
    r10 = 3;
    if (((r7) != (0))) goto L_824BE608;
L_824BE5F0:
    r3 = 0;
L_824BE5F4:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
L_824BE600:
    r3 = (unsigned int)fn_8225F160(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
L_824BE608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1292))));
    r11 = r11 + (1);
    if (((r11) > (r10))) goto L_824BE5F0;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)&lbl_82191338;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = (unsigned int)&lbl_82191338;
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    f12 = (double)(*(const float *)(((char *)(r11) + (48))));
    f0 = (double)(float)(f13 * f0);
    if (((f12) < (f0))) goto L_824BE5F0;
    if (((r27) == (0))) goto L_824BE690;
    r9 = (unsigned int)&lbl_8326B900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r29 = r30 + (4);
    r9 = (unsigned int)&lbl_8326B900;
    f13 = (double)(*(const float *)(((char *)(r9) + (8))));
    f0 = (double)(float)(f13 - f0);
    goto L_824BE688;
L_824BE678:
    f13 = (double)(*(const float *)(((char *)(r31) + (36))));
    if (((f13) > (f0))) goto L_824BE6A4;
    r31 = r31 + (40);
L_824BE688:
    if (((r31) != (r11))) goto L_824BE678;
L_824BE690:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1348))));
    if (((r6) == (0))) goto L_824BE6E8;
    r8 = 1;
    goto L_824BE710;
L_824BE6A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1348))));
    if (((r11) == (0))) goto L_824BE6D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1352))));
L_824BE6BC:
    if (((r11) != (r10))) goto L_824BE5F0;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f0) < (f31))) goto L_824BE948;
    goto L_824BE5F0;
L_824BE6D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_824BE5F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    goto L_824BE6BC;
L_824BE6E8:
    if (((r25) != (0))) goto L_824BE708;
    if (((r27) != (0))) goto L_824BE708;
    r11 = r28 + (36);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    goto L_824BE70C;
L_824BE708:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
L_824BE70C:
    r8 = (r11 / r10);
L_824BE710:
    if (((r6) == (0))) goto L_824BE758;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r29 = r30 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = 0;
    if (((r11) == (r7))) goto L_824BE750;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1352))));
L_824BE734:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r5) != (r9))) goto L_824BE744;
    r10 = r10 + (1);
L_824BE744:
    r11 = r11 + (40);
    if (((r11) != (r7))) goto L_824BE734;
L_824BE750:
    r11 = r10;
    goto L_824BE848;
L_824BE758:
    if (((r25) != (0))) goto L_824BE7DC;
    if (((r27) != (0))) goto L_824BE7DC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = 0;
    if (((r11) == (r7))) goto L_824BE844;
    r11 = r11 + (24);
L_824BE784:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (r26))) goto L_824BE7B8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (0))) goto L_824BE7B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (0))) goto L_824BE7B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r10 = 1;
    if (((r10) == (r28))) goto L_824BE7BC;
L_824BE7B8:
    r10 = 0;
L_824BE7BC:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_824BE7C8;
    r9 = r9 + (1);
L_824BE7C8:
    r11 = r11 + (40);
    r10 = r11 + (-24);
    if (((r10) != (r7))) goto L_824BE784;
    goto L_824BE844;
L_824BE7DC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = 0;
    if (((r11) == (r7))) goto L_824BE844;
    r11 = r11 + (24);
L_824BE7F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (r26))) goto L_824BE824;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (0))) goto L_824BE81C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_824BE824;
L_824BE81C:
    r10 = 1;
    goto L_824BE828;
L_824BE824:
    r10 = 0;
L_824BE828:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_824BE834;
    r9 = r9 + (1);
L_824BE834:
    r11 = r11 + (40);
    r10 = r11 + (-24);
    if (((r10) != (r7))) goto L_824BE7F8;
L_824BE844:
    r11 = r9;
L_824BE848:
    if (((r8) == (0))) goto L_824BE5F0;
    if (((r11) >= (r8))) goto L_824BE860;
L_824BE858:
    r3 = 1;
    goto L_824BE5F4;
L_824BE860:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r8;
    goto L_824BE924;
L_824BE870:
    if (((r6) == (0))) goto L_824BE890;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1352))));
    r10 = r9 - r10;
    goto L_824BE8FC;
L_824BE890:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r10) != (r26))) goto L_824BE8F8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r9) == (0))) goto L_824BE8B0;
    if (((r25) != (0))) goto L_824BE904;
L_824BE8B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) == (0))) goto L_824BE8D4;
    if (((r27) != (0))) goto L_824BE904;
    if (((r25) != (0))) goto L_824BE904;
    if (((r10) != (0))) goto L_824BE8F8;
L_824BE8D4:
    if (((r9) != (0))) goto L_824BE8F8;
    if (((r27) != (0))) goto L_824BE8F8;
    if (((r25) != (0))) goto L_824BE8F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) == (r28))) goto L_824BE904;
L_824BE8F8:
    r10 = 0;
L_824BE8FC:
    if (((r10) == (0))) goto L_824BE920;
L_824BE904:
    if (((r31) == (r7))) goto L_824BE91C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f0) >= (f13))) goto L_824BE920;
L_824BE91C:
    r31 = r11;
L_824BE920:
    r11 = r11 + (40);
L_824BE924:
    if (((r11) != (r8))) goto L_824BE870;
    if (((r31) == (r7))) goto L_824BE5F0;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f0) < (f31))) goto L_824BE948;
    if (((r25) == (0))) goto L_824BE5F0;
L_824BE948:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8248BE38(r3, r4);
    r5 = r31;
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_824BF608(r3, r4, r5);
    goto L_824BE858;
}
