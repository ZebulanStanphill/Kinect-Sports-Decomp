#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82274768();
extern int fn_82275128();
extern void fn_82275470();
extern void fn_822771E8();
extern int fn_8227DED0();
extern int fn_8227E820();
extern void fn_8227EB10();
extern void fn_8265CA20();
extern void fn_8266F628();
extern int fn_82672C20();
extern int fn_82F4D690();
extern float lbl_821922C0;
extern double lbl_821954B0;
extern unsigned int lbl_83265A58[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_82274A80(void)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-104))) = (double)(f31);
    r3 = (unsigned int)fn_82275128();
    r11 = (unsigned int)&lbl_8327F880;
    r25 = 0;
    r11 = (unsigned int)&lbl_8327F880;
    r24 = r25;
    r28 = r25;
    r22 = r25;
    r26 = r3;
    f31 = (double)(*(const float *)(((char *)(r11) + (20))));
    r23 = r25;
    r3 = (unsigned int)fn_82F4D690();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (66))));
    if (((r10) != (0))) goto L_82274AF0;
    r11 = r11 ^ 0x1u;
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (66))));
    if (((r10) == (0))) goto L_82274AF0;
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
L_82274AF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    r21 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    if (((r11) == (r10))) goto L_82274B1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    if (((r11) == (0))) goto L_82274B1C;
    r11 = (r3 & 0xFFu);
    r29 = r21;
    if (((r11) != (0))) goto L_82274B20;
L_82274B1C:
    r29 = r25;
L_82274B20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    if (((r11) == (r10))) goto L_82274B48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    if (((r11) == (0))) goto L_82274B48;
    r11 = (r3 & 0xFFu);
    r27 = r21;
    if (((r11) != (0))) goto L_82274B4C;
L_82274B48:
    r27 = r25;
L_82274B4C:
    if (((r29) != (0))) goto L_82274B5C;
    if (((r27) == (0))) goto L_82274ECC;
L_82274B5C:
    r30 = r26 + (-4);
    r31 = 2;
L_82274B64:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    f1 = f31;
    fn_822771E8(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r31 = r31 + (-1);
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r25);
    if (((r31) != (0))) goto L_82274B64;
    if (((r29) == (0))) goto L_82274D14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    if (((r11) == (0))) goto L_82274C4C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-8))));
    if (((r3) == (r4))) goto L_82274BEC;
    r11 = r4 - r3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r10 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    r5 = (unsigned int)((int)r11 >> 3);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r6 = ((unsigned int)stack) + (112);
    r11 = r5 + (1);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    fn_82275470(r3, r4, r5, r6);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82274BEC;
    fn_8265CA20(r3);
L_82274BEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    if (((r31) == (0))) goto L_82274C4C;
    if (((r11) == (0))) goto L_82274C4C;
    if (((r31) == (r11))) goto L_82274C4C;
    r4 = 0;
    r3 = r31;
    fn_8227EB10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r25);
    r5 = 2;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r26;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82274C4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    if (((r10) == (0))) goto L_82274C84;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r21);
    r5 = 2;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r26;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r26) + (24))) = (unsigned int)(r25);
L_82274C84:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)fn_82275128(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    f1 = f31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (r10 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_8227DED0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r24 = r31;
    r28 = r31;
    goto L_82274CE0;
L_82274CC8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r10 = (~(r10 | r10));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82274D64;
    r11 = r11 + (4);
L_82274CE0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) != (r10))) goto L_82274CC8;
    r11 = r25;
L_82274CF0:
    r10 = r11 + (-1);
    r23 = r21;
    if (((r27) == (0))) goto L_82274D10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82274D1C;
L_82274D10:
    r27 = r25;
L_82274D14:
    if (((r27) == (0))) goto L_82274E60;
L_82274D1C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    if (((r30) == (r11))) goto L_82274E60;
L_82274D2C:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r28) == (0))) goto L_82274D94;
    if (((r31) == (0))) goto L_82274D94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    if (((r11) == (0))) goto L_82274D6C;
    *(unsigned int *)(((char *)(r28) + (52))) = (unsigned int)(r25);
    r5 = 0;
    *(unsigned int *)(((char *)(r28) + (64))) = (unsigned int)(r25);
    r3 = r31;
    *(unsigned int *)(((char *)(r28) + (68))) = (unsigned int)(r25);
    goto L_82274D8C;
L_82274D64:
    r11 = r21;
    goto L_82274CF0;
L_82274D6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_82274D94;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r25);
    r5 = 1;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r25);
    r3 = r28;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r25);
L_82274D8C:
    r4 = 1;
    r3 = (unsigned int)fn_8227E820(r3, r4, r5);
L_82274D94:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r28 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)fn_82275128(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    f1 = f31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (r10 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_8227DED0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r11;
    if (((r11) == (r9))) goto L_82274E04;
L_82274DE0:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (108))));
    r8 = (~(r8 | r8));
    r8 = (r8 & 0x1u);
    if (((r8) != (0))) goto L_82274E94;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r10 + (4);
    if (((r10) != (r8))) goto L_82274DE0;
L_82274E04:
    r10 = r25;
L_82274E08:
    r8 = r10 + (-1);
    r22 = (r10 | r22);
    if (((r11) == (r9))) goto L_82274E40;
L_82274E1C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (108))));
    r10 = (~(r10 | r10));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82274E9C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r11 + (4);
    if (((r11) != (r10))) goto L_82274E1C;
L_82274E40:
    r11 = r25;
L_82274E44:
    r10 = r11 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    r30 = r30 + (8);
    r23 = (r11 | r23);
    if (((r30) != (r9))) goto L_82274D2C;
L_82274E60:
    if (((r28) == (0))) goto L_82274ECC;
    if (((r24) == (0))) goto L_82274ECC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    if (((r11) == (0))) goto L_82274EA4;
    *(unsigned int *)(((char *)(r28) + (52))) = (unsigned int)(r25);
    r5 = 0;
    *(unsigned int *)(((char *)(r28) + (64))) = (unsigned int)(r25);
    r3 = r24;
    *(unsigned int *)(((char *)(r28) + (68))) = (unsigned int)(r25);
    goto L_82274EC4;
L_82274E94:
    r10 = r21;
    goto L_82274E08;
L_82274E9C:
    r11 = r21;
    goto L_82274E44;
L_82274EA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (68))));
    if (((r11) == (0))) goto L_82274ECC;
    *(unsigned int *)(((char *)(r24) + (52))) = (unsigned int)(r25);
    r5 = 1;
    *(unsigned int *)(((char *)(r24) + (64))) = (unsigned int)(r25);
    r3 = r28;
    *(unsigned int *)(((char *)(r24) + (68))) = (unsigned int)(r25);
L_82274EC4:
    r4 = 1;
    r3 = (unsigned int)fn_8227E820(r3, r4, r5);
L_82274ECC:
    r11 = (unsigned int)&lbl_83265A58;
    r11 = (unsigned int)&lbl_83265A58;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (1))) goto L_82274EEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82274EF4;
L_82274EEC:
    r22 = r25;
    r23 = r25;
L_82274EF4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r26) + (12))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) <= (f0))) goto L_82274F0C;
    r22 = r25;
L_82274F0C:
    f10 = (double)(float)(f13 - f31);
    r10 = (unsigned int)&lbl_821922C0;
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r26) + (16))));
    r10 = (unsigned int)&lbl_821922C0;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = r11 + (40);
    r8 = r11 + (40);
    f13 = (double)(*(const float *)(((char *)(r10) + (1140))));
    f12 = (double)(*(const float *)(((char *)(r10) + (16))));
    f9 = (double)(float)(f10 - f13);
    r7 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r7 | r10);
    f9 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f10 = (f9 >= 0.0) ? f10 : f13;
    f9 = (double)(float)(f10 - f12);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f9 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f10 = (f9 >= 0.0) ? f12 : f10;
    *(float *)(((char *)(r26) + (12))) = (float)(f10);
    if (((f11) <= (f0))) goto L_82274F84;
    r23 = r25;
L_82274F84:
    f11 = (double)(float)(f11 - f31);
    r10 = r11 + (40);
    r11 = r11 + (40);
    r31 = r26;
    r30 = 2;
    f10 = (double)(float)(f11 - f13);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f13 = (f10 >= 0.0) ? f11 : f13;
    f11 = (double)(float)(f13 - f12);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f12 : f13;
    *(float *)(((char *)(r26) + (16))) = (float)(f0);
L_82274FDC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r23 & 0xFFu);
    *(unsigned char *)(((char *)(r11) + (64))) = (unsigned char)(r22);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned char *)(((char *)(r11) + (65))) = (unsigned char)(r23);
    if (((r10) != (0))) goto L_82275000;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_8266F628(r3, r4);
L_82275000:
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82274FDC;
    r3 = (unsigned int)fn_82275128(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r29 = r26;
    r11 = (r11 << 2);
    r28 = 2;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
L_8227502C:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = 2;
    if (((r31) != (r27))) goto L_82275070;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned char *)(((char *)(r31) + (67))) = (unsigned char)(r21);
    fn_82273CD8(r3, r4);
    *(unsigned char *)((stack + (88))) = (unsigned char)(r21);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = 1;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    goto L_822750A0;
L_82275070:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    *(unsigned char *)(((char *)(r31) + (67))) = (unsigned char)(r25);
    fn_82273CD8(r3, r4);
    *(unsigned char *)((stack + (104))) = (unsigned char)(r25);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = 1;
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
L_822750A0:
    fn_82273C88(r3);
    r28 = r28 + (-1);
    r29 = r29 + (4);
    if (((r28) != (0))) goto L_8227502C;
    r3 = r26;
    fn_82274768(r3);
    f31 = (double)(*(const double *)((stack + (-104))));
    return f1;
}
