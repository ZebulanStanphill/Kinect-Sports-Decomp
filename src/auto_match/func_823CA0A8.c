#include "xdk/vectorintrinsics.h"

extern void fn_822ABBF0();
extern int fn_822B33B0(unsigned int, __vector4, double);
extern int fn_82359558();
extern int fn_823692A0();
extern unsigned int fn_8236AC70();
extern int fn_823CBF20();
extern unsigned int lbl_821AC4A4[];
extern unsigned int lbl_821B2FB8[];
extern unsigned int lbl_831D2D90[];
extern unsigned int lbl_83276774[];
extern float ltcg_pool_0_0f;

__vector4 fn_823CA0A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r10 = 80;
    r31 = r3;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (3600))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (84))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (88))));
    v1 = *(const __vector4 *)(((const char *)(r9) + (80)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_822B33B0(r3, v1, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1200))));
    r25 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) != (1))) goto L_823CA128;
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823CA108;
L_823CA100:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    goto L_823CA6FC;
L_823CA108:
    if (((r26) < (4))) goto L_823CA100;
    if (((r26) <= (5))) goto L_823CA120;
    if (((r26) != (8))) goto L_823CA100;
L_823CA120:
    r3 = 28;
    goto L_823CA6FC;
L_823CA128:
    r11 = (unsigned int)&lbl_83276774;
    r11 = (unsigned int)&lbl_83276774;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_823CA148;
    r11 = (r10 & 0xFFFFFFFFu);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823CA148:
    r3 = r31;
    r3 = (unsigned int)fn_823CBF20(r3);
    r27 = 0;
    r28 = r3;
    r7 = r27;
    if (((r28) == (0))) goto L_823CA170;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    r7 = r3;
L_823CA170:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (912))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r5 = (r9 << 2);
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r8))));
    if (((r11) == (0))) goto L_823CA1A0;
    r3 = 24;
    goto L_823CA6FC;
L_823CA1A0:
    if (((r26) != (19))) goto L_823CA1B0;
    r3 = 27;
    goto L_823CA6FC;
L_823CA1B0:
    if (((r26) != (18))) goto L_823CA1C0;
    r3 = 25;
    goto L_823CA6FC;
L_823CA1C0:
    if (((r26) == (16))) goto L_823CA6DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (84))));
    if (((r11) != (17))) goto L_823CA1E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3652))));
    if (((int)(r11) >= (int)(3))) goto L_823CA6DC;
L_823CA1E0:
    if (((r26) != (8))) goto L_823CA1FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3988))));
    if (((r11) == (0))) goto L_823CA264;
    r3 = 0;
    goto L_823CA6FC;
L_823CA1FC:
    if (((r26) != (3))) goto L_823CA234;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3840))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) != (r11))) goto L_823CA22C;
    r3 = 1;
    goto L_823CA6FC;
L_823CA22C:
    r3 = 29;
    goto L_823CA6FC;
L_823CA234:
    if (((r26) != (4))) goto L_823CA244;
    r3 = 2;
    goto L_823CA6FC;
L_823CA244:
    if (((r26) != (15))) goto L_823CA254;
    r3 = 20;
    goto L_823CA6FC;
L_823CA254:
    if (((r26) != (1))) goto L_823CA264;
    r3 = 22;
    goto L_823CA6FC;
L_823CA264:
    if (((r29) != (11))) goto L_823CA274;
L_823CA26C:
    r3 = 3;
    goto L_823CA6FC;
L_823CA274:
    if (((r29) != (12))) goto L_823CA284;
L_823CA27C:
    r3 = 9;
    goto L_823CA6FC;
L_823CA284:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (84))));
    if (((r11) == (10))) goto L_823CA2A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (88))));
    if (((r11) == (11))) goto L_823CA2A4;
    if (((r11) != (12))) goto L_823CA35C;
L_823CA2A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3808))));
    if (((r11) != (r9))) goto L_823CA26C;
    if (((r26) != (0))) goto L_823CA27C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (1052))));
    if (((r11) == (2))) goto L_823CA2E4;
    if (((r11) == (8))) goto L_823CA2E4;
    if (((r11) == (9))) goto L_823CA2E4;
    if (((r11) == (6))) goto L_823CA2E4;
    if (((r11) != (7))) goto L_823CA354;
L_823CA2E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3600))));
    r10 = 3024;
    v0 = __vspltisw(0x1);
    r9 = (unsigned int)&lbl_831D2D90;
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)&lbl_831D2D90;
    v13 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    v10 = __vcfsx(v0, 0x1);
    v8 = __vmsum3fp(v13, v13);
    f0 = (double)(*(const float *)(((char *)(r9) + (380))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) < (f0))) goto L_823CA348;
L_823CA340:
    r3 = 12;
    goto L_823CA6FC;
L_823CA348:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    if (((r11) == (12))) goto L_823CA340;
L_823CA354:
    r3 = 13;
    goto L_823CA6FC;
L_823CA35C:
    if (((r26) != (13))) goto L_823CA36C;
L_823CA364:
    r3 = 19;
    goto L_823CA6FC;
L_823CA36C:
    if (((r26) != (7))) goto L_823CA3B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) == (1))) goto L_823CA364;
    if (((r28) == (0))) goto L_823CA354;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    if (((r11) != (r9))) goto L_823CA3B0;
    r11 = (unsigned int)(0 - (int)r7);
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = ((r11) & 0xFFFFFFF7u);
    r3 = r11 + (14);
    goto L_823CA6FC;
L_823CA3B0:
    r3 = 15;
    goto L_823CA6FC;
L_823CA3B8:
    if (((r26) != (5))) goto L_823CA3F0;
    r11 = r27;
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r27);
    if (((r10) == (0))) goto L_823CA3D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
L_823CA3D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (2480))));
    if (((r10) == (r11))) goto L_823CA3E8;
    r3 = 17;
    goto L_823CA6FC;
L_823CA3E8:
    r3 = 5;
    goto L_823CA6FC;
L_823CA3F0:
    if (((r28) == (0))) goto L_823CA534;
    if (((r7) != (0))) goto L_823CA444;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) == (0))) goto L_823CA624;
L_823CA40C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r8 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (r10))) goto L_823CA3B0;
    goto L_823CA354;
L_823CA444:
    r11 = (unsigned int)&lbl_831D2D90;
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r27);
    r11 = (unsigned int)&lbl_831D2D90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    if (((r11) == (0))) goto L_823CA47C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (2484))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) == (r11))) goto L_823CA624;
L_823CA47C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r11) != (20))) goto L_823CA4A0;
    r11 = r26 + (-9);
    r3 = r11 + (8);
    goto L_823CA6FC;
L_823CA4A0:
    if (((r11) != (8))) goto L_823CA4B0;
L_823CA4A8:
    r3 = 10;
    goto L_823CA6FC;
L_823CA4B0:
    if (((r11) != (3))) goto L_823CA520;
    r3 = r6;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r3 = (unsigned int)fn_823692A0(r3, r4, r5);
    r10 = -1;
    r11 = -1;
    if (((r3) == (0))) goto L_823CA4E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
L_823CA4E0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    if (((r11) != (r9))) goto L_823CA500;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r10) != (r11))) goto L_823CA500;
L_823CA4F8:
    r3 = 6;
    goto L_823CA6FC;
L_823CA500:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3552))));
    if (((r11) == (-1))) goto L_823CA518;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (3556))));
    if (((r11) == (r10))) goto L_823CA4F8;
L_823CA518:
    r3 = 21;
    goto L_823CA6FC;
L_823CA520:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) != (0))) goto L_823CA40C;
    r3 = 4;
    goto L_823CA6FC;
L_823CA534:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (1052))));
    if (((r11) == (2))) goto L_823CA560;
    if (((r11) == (8))) goto L_823CA560;
    if (((r11) == (9))) goto L_823CA560;
    if (((r11) == (6))) goto L_823CA560;
    if (((r11) != (7))) goto L_823CA658;
L_823CA560:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    if (((r11) == (12))) goto L_823CA340;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (2484))));
    if (((r11) == (-1))) goto L_823CA624;
    r10 = (unsigned int)&lbl_821B2FB8;
    r11 = ((((r11 << 29) | (r11 >> 3))) & 0x00000004u);
    r10 = (unsigned int)&lbl_821B2FB8;
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    fn_822ABBF0(r3, r4);
    r11 = (unsigned int)&lbl_821AC4A4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)&lbl_821AC4A4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r10) != (0))) goto L_823CA4A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    v0 = __vspltisw(0x1);
    r10 = 3024;
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_831D2D90;
    v10 = __vcfsx(v0, 0x1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r9 = (unsigned int)&lbl_831D2D90;
    v0 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    v8 = __vmsum3fp(v0, v0);
    f0 = (double)(*(const float *)(((char *)(r9) + (380))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_823CA340;
L_823CA624:
    r11 = (r25 & 0xFFu);
    if (((r11) == (0))) goto L_823CA120;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3552))));
    if (((r10) == (-1))) goto L_823CA68C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = r11 - r10;
    goto L_823CA6BC;
L_823CA658:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (1052))));
    if (((r11) == (1))) goto L_823CA674;
    if (((r11) == (11))) goto L_823CA674;
    if (((r11) != (12))) goto L_823CA624;
L_823CA674:
    r3 = r6;
    r3 = (unsigned int)fn_8236AC70(r3);
    if (((r3) == (0))) goto L_823CA624;
    r3 = 11;
    goto L_823CA6FC;
L_823CA68C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1052))));
    if (((r10) != (3))) goto L_823CA6A0;
    r3 = 14;
    goto L_823CA6FC;
L_823CA6A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2484))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = r10 - r11;
L_823CA6BC:
    if (((r11) == (0))) goto L_823CA518;
    if (((r26) != (9))) goto L_823CA354;
    r3 = 18;
    goto L_823CA6FC;
L_823CA6DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (1212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    if (((r11) > (r10))) goto L_823CA6F8;
    r3 = 23;
    if (((r11) >= (r10))) goto L_823CA6FC;
L_823CA6F8:
    r3 = 26;
L_823CA6FC:
    return v1;
}
