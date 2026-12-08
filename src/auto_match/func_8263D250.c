#include "xdk/vectorintrinsics.h"

extern int fn_8263CFF8();
extern int fn_8263E248();
extern int fn_826417C8();
extern int fn_82645110();
extern int fn_82647258();
extern double lbl_821954B0;

__vector4 fn_8263D250(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v7, v13;

    *(double *)((stack + (-160))) = (double)(f31);
    r27 = 5;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (10368))));
    r31 = r3;
    *(unsigned int *)((stack + (348))) = (unsigned int)(r6);
    r28 = r4;
    *(unsigned int *)((stack + (356))) = (unsigned int)(r7);
    r25 = r6;
    *(unsigned int *)((stack + (364))) = (unsigned int)(r8);
    r26 = r7;
    *(unsigned int *)((stack + (372))) = (unsigned int)(r9);
    r24 = r8;
    f31 = f1;
    r23 = r9;
    r18 = r10;
    r21 = 0;
    r14 = r27;
    if (((r5) == (-1))) goto L_8263D2EC;
    r11 = r5 + (3154);
    r10 = 0x000A0000u;
    r11 = (r11 << 2);
    r14 = 4;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = ((r21) & 0x000F0000u);
    if (((r11) != (r10))) goto L_8263D2D4;
    r11 = 1;
    r21 = (r21 & 0xFFF0FFFFu) | ((((r11 << 17) | (r11 >> 15))) & 0x000F0000u);
L_8263D2D4:
    r11 = ((r21) & 0x000F0000u);
    r10 = 0x000C0000u;
    if (((r11) != (r10))) goto L_8263D2EC;
    r11 = 3;
    r21 = (r21 & 0xFFF0FFFFu) | ((((r11 << 16) | (r11 >> 16))) & 0x000F0000u);
L_8263D2EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10560))));
    r10 = ((r28) & 0x00000010u);
    r20 = 0;
    r30 = (r11 & 0xFFFFFFF0u);
    if (((r10) == (0))) goto L_8263D308;
    r20 = 118;
    r30 = r30 | 0x1u;
L_8263D308:
    r11 = ((r28) & 0x00000020u);
    if (((r11) == (0))) goto L_8263D37C;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r11 = ((r28) & 0x00000040u);
    r20 = r20 | 0x8701u;
    r30 = r30 | 0x4u;
    if (((r11) == (0))) goto L_8263D330;
    r30 = (r30 & 0xFFFF00FFu) | ((((r29 << 8) | (r29 >> 24))) & 0x0000FF00u);
    r30 = ((r30) & 0xFFFFFFDFu);
    goto L_8263D340;
L_8263D330:
    r11 = ((r28) & 0x00000080u);
    if (((r11) == (0))) goto L_8263D340;
    r30 = (r30 & 0xFFFF00FFu) | ((((r29 << 8) | (r29 >> 24))) & 0x0000FF00u);
    r30 = r30 | 0x20u;
L_8263D340:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r3) <= (r11))) goto L_8263D358;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3);
L_8263D358:
    r11 = 8461;
    r10 = 255;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r29 = (r29 & 0x000000FFu) | ((((r10 << 16) | (r10 >> 16))) & 0xFFFFFF00u);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r29);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = r11 | 0x10000000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
L_8263D37C:
    r5 = r30;
    r4 = 256;
    r3 = r31;
    r3 = (unsigned int)fn_826417C8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r3) <= (r11))) goto L_8263D3A4;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
L_8263D3A4:
    r11 = 0x00020000u;
    r10 = 0;
    r11 = r11 | 0x2080u;
    r9 = 0;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = 0x20000000u;
    r29 = ((r28) & 0x00000030u);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = r11 | 0x2000u;
    r16 = r20;
    r17 = r14;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r30 = r3;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    if (((r29) != (0))) goto L_8263D4F4;
    if (((r3) == (5))) goto L_8263D4F4;
    if (((r3) == (7))) goto L_8263D4F4;
    if (((r3) == (15))) goto L_8263D4F4;
    if (((r29) != (0))) goto L_8263D410;
    r11 = 80;
    r10 = 16;
    goto L_8263D424;
L_8263D410:
    r10 = 8;
    r11 = 80;
    if (((r11) == (1))) goto L_8263D424;
    r11 = 40;
L_8263D424:
    r9 = r24 - r25;
    if (((int)(r9) < (int)(r11))) goto L_8263D4F4;
    r11 = r23 - r26;
    if (((int)(r11) < (int)(r10))) goto L_8263D4F4;
    r11 = 15;
    v0 = *(const __vector4 *)(r18);
    v7 = __lvsl((const void *)(r18), (int)(0));
    r6 = ((unsigned int)stack) + (136);
    r5 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(((const char *)(r18) + (15)));
    v1 = __vperm(v0, v13, v7);
    r3 = (unsigned int)fn_8263E248(r3, r4, r5);
    r10 = 8707;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = 0;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r10 = (r11 >> 8);
    r8 = 8194;
    *(unsigned __int64 *)((stack + (136))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (136))));
    r6 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r9);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r10 = (unsigned int)&lbl_821954B0;
    r7 = (r21 & 0xFFFu);
    r9 = 8461;
    r11 = (r11 & 0xFFu);
    r12 = 1;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r8);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    f0 = (double)(*(const double *)(((char *)(r10) + (1744))));
    f0 = (f13 - f0);
    r11 = r11 | 0xFF0000u;
    f13 = (double)(*(const double *)(((char *)(r10) + (1752))));
    r16 = 0x00000000u;
    r17 = r27;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r7);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r16 = r16 | 0x8777u;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r9);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    f0 = (f0 * f13);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = r11 | 0x100u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = (r11 | r12);
    f31 = ((double)(float)(f0));
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x10000000u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
L_8263D4F4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r30);
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_8263D518;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10944))));
    r10 = (r11 & 0xFFFFFF80u);
    if (((r10) != (0))) goto L_8263D518;
    r11 = ((r11) & 0x00000040u);
    if (((r11) == (0))) goto L_8263D520;
L_8263D518:
    r3 = r31;
    r3 = (unsigned int)fn_82647258(r3, r4, r5);
L_8263D520:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r11 = ((r10) & 0x00000010u);
    if (((r11) == (0))) goto L_8263D534;
    r11 = 1;
    goto L_8263D5C4;
L_8263D534:
    r11 = ((r10) & 0x00000020u);
    if (((r11) == (0))) goto L_8263D5BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12616))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12904))));
    if (((r9) == (r11))) goto L_8263D554;
    if (((r11) != (0))) goto L_8263D5BC;
L_8263D554:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12620))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12908))));
    if (((r9) == (r11))) goto L_8263D56C;
    if (((r11) != (0))) goto L_8263D5BC;
L_8263D56C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12624))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12912))));
    if (((r9) == (r11))) goto L_8263D584;
    if (((r11) != (0))) goto L_8263D5BC;
L_8263D584:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12628))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12916))));
    if (((r9) == (r11))) goto L_8263D59C;
    if (((r11) != (0))) goto L_8263D5BC;
L_8263D59C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12920))));
    if (((r9) == (r11))) goto L_8263D5B4;
    if (((r11) != (0))) goto L_8263D5BC;
L_8263D5B4:
    r11 = 1;
    goto L_8263D5C0;
L_8263D5BC:
    r11 = 0;
L_8263D5C0:
    r11 = (r11 & 0xFFu);
L_8263D5C4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8263D608;
    r10 = r15;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r8 = r18;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r17);
    r7 = r23;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r14);
    r6 = r24;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r16);
    r5 = r26;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r20);
    r4 = r25;
    f1 = f31;
    r3 = r31;
    r3 = (unsigned int)fn_8263CFF8(r3, r4, r5);
    goto L_8263D7E4;
L_8263D608:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12884))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_8263D6C8;
    r11 = ((r10) & 0x00000040u);
    if (((r11) == (0))) goto L_8263D6C8;
    r12 = 0x15550000u;
    r12 = r12 | 0x5555u;
    r30 = (r19 & r12);
    if (((r30) == (0))) goto L_8263D6C8;
    if (((r29) == (0))) goto L_8263D6BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) <= (r10))) goto L_8263D654;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
    r11 = r3;
L_8263D654:
    r10 = 0xC0000000u;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    r9 = r15;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r20);
    r10 = r10 | 0x6000u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r8 = r18;
    f1 = f31;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r3 = r31;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13348))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13352))));
    r9 = (r9 & 0x0003FFFFu) | ((((r10 << 18) | (r10 >> 14))) & 0xFFFC0000u);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13168))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13172))));
    r10 = (r9 & 0xFFFFC000u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r7 = r23 - r5;
    r10 = (r10 & 0xFFFFC000u) | ((r6) & 0x00003FFFu);
    r6 = r24 - r4;
    r5 = r26 - r5;
    r4 = r25 - r4;
    r3 = (unsigned int)fn_8263CFF8(r3, r4, r5);
L_8263D6BC:
    r12 = 0xEAAA0000u;
    r12 = r12 | 0xAAAAu;
    r19 = (r19 & r12);
L_8263D6C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12924))));
    r22 = 0;
    if (((r11) <= (0))) goto L_8263D7E4;
    r23 = 0;
    r28 = r31 + (13172);
    r24 = r31 + (12932);
    goto L_8263D6F0;
L_8263D6E8:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (348))));
L_8263D6F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (-4))));
    if (((int)(r25) > (int)(r11))) goto L_8263D700;
    r25 = r11;
L_8263D700:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r26) > (int)(r11))) goto L_8263D710;
    r26 = r11;
L_8263D710:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    if (((int)(r27) < (int)(r11))) goto L_8263D724;
    r27 = r11;
L_8263D724:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    if (((int)(r11) >= (int)(r29))) goto L_8263D738;
    r29 = r11;
L_8263D738:
    if (((int)(r25) >= (int)(r27))) goto L_8263D7C8;
    if (((int)(r26) >= (int)(r29))) goto L_8263D7C8;
    r11 = 3;
    r11 = (r11 << (r23 & 31));
    r30 = (r11 & r19);
    if (((r30) == (0))) goto L_8263D7C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) <= (r10))) goto L_8263D774;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
    r11 = r3;
L_8263D774:
    r9 = 0xC0000000u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r10 = r15;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r14);
    r9 = r9 | 0x6000u;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r17);
    r8 = r18;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r3 = r31;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r20);
    f1 = f31;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r7 = r29 - r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    r5 = r26 - r9;
    r6 = r27 - r11;
    r4 = r25 - r11;
    r3 = (unsigned int)fn_8263CFF8(r3, r4, r5);
L_8263D7C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12924))));
    r22 = r22 + (1);
    r24 = r24 + (16);
    r23 = r23 + (2);
    r28 = r28 + (8);
    if (((r22) < (r11))) goto L_8263D6E8;
L_8263D7E4:
    f31 = (double)(*(const double *)((stack + (-160))));
    return v1;
}
