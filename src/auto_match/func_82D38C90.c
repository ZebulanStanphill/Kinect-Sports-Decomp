#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern unsigned int lbl_8323B330[];

void fn_82D38C90(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[976];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r27 = r3;
    r26 = r4;
    r25 = r5;
    if (((r31) == (0))) goto L_82D390AC;
    r11 = 0x80000000u;
    r24 = 0;
    r10 = ((unsigned int)stack) + (108);
    r8 = r11 | 0x80u;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r6 = (r7 & 0x80000000u);
    if (((r6) != (0))) goto L_82D3905C;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D38D18;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D38D18:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r29 = 16;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r9 + (1);
    r11 = (unsigned int)&lbl_8323B330;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    r28 = (unsigned int)&lbl_8323B330;
L_82D38D48:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r7 << 2);
    r7 = r7 + (-1);
    r9 = r11 + r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r6 = (r8 & 0x80000000u);
    if (((r6) != (0))) goto L_82D3902C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    v0 = *(const __vector4 *)(r26);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r6 = 224;
    r8 = (r11 << 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    v11 = __vspltisw(-0x1);
    r5 = r11 + r8;
    r8 = (r10 << 1);
    r11 = (r5 << 4);
    v8 = *(const __vector4 *)(((const char *)(r28) + (224)));
    r4 = r10 + r8;
    r31 = r11 + r9;
    r11 = (r4 << 4);
    r30 = r11 + r9;
    v13 = *(const __vector4 *)(r31);
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v7 = __vcmpgefp(v0, v13);
    v6 = __vcmpgefp(v12, v0);
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v9 = *(const __vector4 *)(((const char *)(r30) + (int)(r29)));
    v5 = __vand(v7, v6);
    v4 = __vor(v5, v8);
    v3 = __vcmpequwR(v4, v11, &cr6);
    if (!(cr6 & 0x20)) goto L_82D38DDC;
    f13 = f30;
    goto L_82D38DF8;
L_82D38DDC:
    v12 = __vminfp(v0, v12);
    r11 = ((unsigned int)stack) + (84);
    v8 = __vmaxfp(v12, v13);
    v7 = __vsubfp(v8, v0);
    v6 = __vmsum3fp(v7, v7);
    __stvewx(v6, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (84))));
L_82D38DF8:
    v13 = __vcmpgefp(v9, v0);
    r11 = 224;
    v12 = __vcmpgefp(v0, v10);
    v8 = *(const __vector4 *)(((const char *)(r28) + (224)));
    v7 = __vand(v12, v13);
    v6 = __vor(v7, v8);
    v5 = __vcmpequwR(v6, v11, &cr6);
    if (!(cr6 & 0x20)) goto L_82D38E20;
    f0 = f30;
    goto L_82D38E3C;
L_82D38E20:
    v13 = __vminfp(v0, v9);
    r11 = ((unsigned int)stack) + (80);
    v12 = __vmaxfp(v13, v10);
    v11 = __vsubfp(v12, v0);
    v10 = __vmsum3fp(v11, v11);
    __stvewx(v10, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
L_82D38E3C:
    r10 = 1;
    if (((f13) < (f31))) goto L_82D38E4C;
    r10 = r24;
L_82D38E4C:
    r11 = 2;
    if (((f0) < (f31))) goto L_82D38E5C;
    r11 = r24;
L_82D38E5C:
    r11 = r11 + r10;
    r11 = (r11 & 0x3u);
    if (((r11) == (1))) goto L_82D38FE4;
    if (((r11) == (2))) goto L_82D38F9C;
    if (((r11) != (3))) goto L_82D39050;
    if (((f13) >= (f0))) goto L_82D38F10;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D38EAC;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D38EAC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (r8 & 0x3FFFFFFFu);
    if (((r7) != (r6))) goto L_82D3900C;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    goto L_82D39050;
L_82D38F10:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D38F38;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D38F38:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (r8 & 0x3FFFFFFFu);
    if (((r7) != (r6))) goto L_82D38FC4;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    goto L_82D39050;
L_82D38F9C:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D38FC4;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D38FC4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    goto L_82D39050;
L_82D38FE4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D3900C;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D3900C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r10 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    goto L_82D39050;
L_82D3902C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    f31 = f1;
    if (((f1) == (f30))) goto L_82D39074;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_82D39050:
    if (((r7) != (0))) goto L_82D38D48;
    goto L_82D39074;
L_82D3905C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = r31;
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D39074:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D390AC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D390AC:
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
