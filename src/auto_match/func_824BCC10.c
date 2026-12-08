#include "xdk/vectorintrinsics.h"

extern int fn_82292450();
extern int fn_8248A520();
extern float fn_8248A9A8();
extern int fn_8248B870();
extern int fn_8248BFB8();
extern int fn_8248C060();
extern int fn_8248C270();
extern void fn_8248DE88();
extern int fn_824BE598();
extern int fn_824BEAC0();
extern int fn_824BEE20();
extern int fn_824BEFB0();
extern int memcpy();
extern float lbl_821922C0;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8326B900[];
extern unsigned int lbl_8328111C[];
extern float ltcg_pool_0_0f;

void fn_824BCC10(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    f30 = f1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_824BD6F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) != (0))) goto L_824BD6F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (128))));
    r24 = r3 + (272);
    r3 = r24;
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8248A520(r3);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    r11 = (unsigned int)&lbl_821954B0;
    r22 = (unsigned int)&lbl_821954B0;
    if (((r5) == (0))) goto L_824BCC74;
    f30 = (double)(*(const float *)(((char *)(r22) + (1720))));
L_824BCC74:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f1 = f30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    r25 = 40;
    r23 = 0;
    if (((r11) == (0))) goto L_824BCFA8;
    if (((r3) == (0))) goto L_824BD6F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (244))));
    r30 = r31 + (244);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    r29 = r11;
    if (((r11) == (r10))) goto L_824BCF9C;
    r28 = (unsigned int)&lbl_8328111C;
L_824BCCC4:
    f0 = (double)(*(const float *)(((char *)(r31) + (220))));
    f13 = (double)(*(const float *)(((char *)(r29) + (4))));
    if (((f0) < (f13))) goto L_824BCF9C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) < (1))) goto L_824BCF10;
    if (((r11) == (1))) goto L_824BCEEC;
    if (((r11) < (3))) goto L_824BCDE8;
    if (((r11) == (3))) goto L_824BCD14;
    if (((r11) < (5))) goto L_824BCD08;
    if (((r11) != (5))) goto L_824BCF14;
    r3 = r31;
    r3 = (unsigned int)fn_824BEAC0(r3, r5);
    goto L_824BCF14;
L_824BCD08:
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r11);
    goto L_824BCF14;
L_824BCD14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 - r10;
    if (0) goto L_824BCDBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r9 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)((int)r11 * (40));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    goto L_824BCD58;
L_824BCD48:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r9) == (r4))) goto L_824BCD90;
    r11 = r11 + (32);
L_824BCD58:
    if (((r11) != (r10))) goto L_824BCD48;
    r11 = r23;
L_824BCD64:
    if (((r11) != (0))) goto L_824BCD70;
    r3 = (unsigned int)fn_8248C270(r3, r4);
L_824BCD70:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)((int)r10 * (40));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    goto L_824BCDA8;
L_824BCD90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_824BCD64;
L_824BCD98:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    if (((r9) == (r10))) goto L_824BCDE0;
    r3 = r3 + (32);
L_824BCDA8:
    if (((r3) != (r11))) goto L_824BCD98;
    r3 = r23;
L_824BCDB4:
    if (((r3) == (0))) goto L_824BD6F0;
L_824BCDBC:
    r11 = r31 + (112);
L_824BCDC0:
    r10 = r10 + (1);
    if (0) goto L_824BCDC0;
    goto L_824BCF14;
L_824BCDE0:
    r3 = (unsigned int)fn_8248B870(r3);
    goto L_824BCDB4;
L_824BCDE8:
    if (((r11) == (0))) goto L_824BCE18;
    r11 = r31 + (108);
L_824BCDF8:
    r10 = r10 + (1);
    if (0) goto L_824BCDF8;
    goto L_824BCF14;
L_824BCE18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 - r10;
    if (0) goto L_824BCEC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r9 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)((int)r11 * (40));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    goto L_824BCE5C;
L_824BCE4C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r9) == (r4))) goto L_824BCE94;
    r11 = r11 + (32);
L_824BCE5C:
    if (((r11) != (r10))) goto L_824BCE4C;
    r11 = r23;
L_824BCE68:
    if (((r11) != (0))) goto L_824BCE74;
    r3 = (unsigned int)fn_8248C270(r3, r4);
L_824BCE74:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)((int)r10 * (40));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    goto L_824BCEAC;
L_824BCE94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_824BCE68;
L_824BCE9C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    if (((r9) == (r10))) goto L_824BCEE4;
    r3 = r3 + (32);
L_824BCEAC:
    if (((r3) != (r11))) goto L_824BCE9C;
    r3 = r23;
L_824BCEB8:
    if (((r3) == (0))) goto L_824BD6F0;
L_824BCEC0:
    r11 = r31 + (112);
L_824BCEC4:
    r10 = r10 + (1);
    if (0) goto L_824BCEC4;
    goto L_824BCF14;
L_824BCEE4:
    r3 = (unsigned int)fn_8248B870(r3);
    goto L_824BCEB8;
L_824BCEEC:
    r11 = r31 + (116);
L_824BCEF0:
    r10 = r10 + (1);
    if (0) goto L_824BCEF0;
    goto L_824BCF14;
L_824BCF10:
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r23);
L_824BCF14:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (r10))) goto L_824BCF8C;
    r9 = (r10 & 0xFFFFFFFFu);
    r11 = r29 + (8);
    if (((r11) == (r9))) goto L_824BCF54;
    r10 = r11 + (-16);
L_824BCF38:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    r10 = (unsigned int)(((char *)(r10) + (8)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    if (((r11) != (r9))) goto L_824BCF38;
L_824BCF54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r11 + (-8);
    r9 = r10;
    if (((r10) == (r11))) goto L_824BCF78;
    r11 = (r11 & 0xFFFFFFFFu);
L_824BCF6C:
    r9 = r9 + (8);
    if (((r9) != (r11))) goto L_824BCF6C;
L_824BCF78:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
L_824BCF8C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (r10))) goto L_824BCCC4;
L_824BCF9C:
    f0 = (double)(*(const float *)(((char *)(r31) + (220))));
    f0 = (double)(float)(f30 + f0);
    *(float *)(((char *)(r31) + (220))) = (float)(f0);
L_824BCFA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_824BD564;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r10 = (unsigned int)&lbl_821922C0;
    r11 = r31 + (112);
    r26 = (unsigned int)&lbl_821922C0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((int)(r8) <= (int)(0))) goto L_824BD0F0;
L_824BCFD4:
    r10 = r10 + (-1);
    if (0) goto L_824BCFD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r28 = r31 + (52);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r11 = r10 - r11;
    if (0) goto L_824BD31C;
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 - r10;
    if (0) goto L_824BD078;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)((int)r10 * (40));
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r10);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r30) == (r10))) goto L_824BD078;
L_824BD054:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r11) != (r27))) goto L_824BD068;
    r3 = r30;
    fn_8248DE88(r3);
L_824BD068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r30 = r30 + (104);
    if (((r30) != (r11))) goto L_824BD054;
L_824BD078:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)((int)r11 * (40));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (164))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    if (((r4) != (0))) goto L_824BD0A8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
L_824BD0A8:
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = r9 - r10;
    r10 = (unsigned int)((int)r10 / (int)r25);
    if (((r11) < (r10))) goto L_824BD0D4;
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r23);
L_824BD0D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)((int)r11 * (40));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_8248C270(r3, r4);
    goto L_824BD31C;
L_824BD0F0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r11 = r31 + (108);
    if (((int)(r10) <= (int)(0))) goto L_824BD31C;
L_824BD100:
    r10 = r10 + (-1);
    if (0) goto L_824BD100;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r8) == (0))) goto L_824BD154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)((int)r11 * (40));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r10 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) >= (r10))) goto L_824BD154;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    goto L_824BD31C;
L_824BD154:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = r31 + (20);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r10 - r11;
    if (0) goto L_824BD31C;
    if (((r8) == (0))) goto L_824BD1BC;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (40));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r29) == (r9))) goto L_824BD1BC;
L_824BD198:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r11) != (r27))) goto L_824BD1AC;
    r3 = r29;
    fn_8248DE88(r3);
L_824BD1AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r29 = r29 + (104);
    if (((r29) != (r11))) goto L_824BD198;
L_824BD1BC:
    r11 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r26) + (-3952))));
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r11);
    r11 = (unsigned int)((int)r10 * (40));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = r11 + r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f13 * f0);
    goto L_824BD21C;
L_824BD20C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    if (((r11) == (r5))) goto L_824BD29C;
    r10 = r10 + (104);
L_824BD21C:
    if (((r10) != (r9))) goto L_824BD20C;
    f0 = f31;
L_824BD228:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    f1 = (double)(float)(f0 - f13);
    r3 = (unsigned int)fn_8248C060(r3, r4, r5, f1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 / (int)r25);
    if (((r11) < (r10))) goto L_824BD260;
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r23);
L_824BD260:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 / (int)r25);
    if (((r11) <= (1))) goto L_824BD31C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r9 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)((int)r11 * (40));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r9 = r8 + r9;
    r4 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_824BD2B4;
L_824BD29C:
    f0 = (double)(*(const float *)(((char *)(r10) + (48))));
    goto L_824BD228;
L_824BD2A4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r8) == (r4))) goto L_824BD2F0;
    r11 = r11 + (104);
L_824BD2B4:
    if (((r11) != (r10))) goto L_824BD2A4;
    r11 = r23;
L_824BD2C0:
    if (((r11) != (0))) goto L_824BD31C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    f0 = (double)(*(const float *)(((char *)(r26) + (-3952))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f13 * f0);
    goto L_824BD308;
L_824BD2F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_824BD2C0;
L_824BD2F8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r9) == (r4))) goto L_824BD3E8;
    r11 = r11 + (104);
L_824BD308:
    if (((r11) != (r10))) goto L_824BD2F8;
    f0 = f31;
L_824BD314:
    f1 = (double)(float)(f0 - f13);
    r3 = (unsigned int)fn_8248BFB8(r3, r4, f1);
L_824BD31C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r11 = r31 + (116);
    if (((int)(r10) <= (int)(0))) goto L_824BD398;
L_824BD32C:
    r10 = r10 + (-1);
    if (0) goto L_824BD32C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    if (((r11) == (0))) goto L_824BD398;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)((int)r10 * (40));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) != (r11))) goto L_824BD398;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 - r10;
    if (0) goto L_824BD398;
    f0 = (double)(*(const float *)(((char *)(r26) + (-3960))));
    *(float *)(((char *)(r31) + (140))) = (float)(f0);
    *(float *)(((char *)(r31) + (136))) = (float)(f31);
    *(float *)(((char *)(r31) + (132))) = (float)(f31);
L_824BD398:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (0))) goto L_824BD3F0;
    f0 = (double)(*(const float *)(((char *)(r31) + (140))));
    r11 = r22 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (140))) = (float)(f0);
    if (((f0) != (f31))) goto L_824BD3F0;
    f0 = (double)(*(const float *)(((char *)(r26) + (-2796))));
    *(float *)(((char *)(r31) + (132))) = (float)(f0);
    goto L_824BD478;
L_824BD3E8:
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    goto L_824BD314;
L_824BD3F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r11) == (0))) goto L_824BD43C;
    f0 = (double)(*(const float *)(((char *)(r31) + (132))));
    r11 = r22 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (132))) = (float)(f0);
    if (((f0) != (f31))) goto L_824BD43C;
    f0 = (double)(*(const float *)(((char *)(r26) + (-2796))));
    goto L_824BD474;
L_824BD43C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) == (0))) goto L_824BD478;
    f0 = (double)(*(const float *)(((char *)(r31) + (136))));
    r11 = r22 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
L_824BD474:
    *(float *)(((char *)(r31) + (136))) = (float)(f0);
L_824BD478:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    f0 = (double)(*(const float *)(((char *)(r31) + (1204))));
    *(float *)(((char *)(r31) + (1208))) = (float)(f0);
    *(float *)(((char *)(r31) + (1204))) = (float)(f31);
    if (((r11) != (4))) goto L_824BD4A0;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_824BD524;
L_824BD4A0:
    f13 = (double)(*(const float *)(((char *)(r31) + (132))));
    if (((f13) <= (f31))) goto L_824BD4C0;
    f0 = (double)(*(const float *)(((char *)(r26) + (-2796))));
    f12 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r26) + (16))));
    f13 = (double)(float)(f12 * f13);
    goto L_824BD4D4;
L_824BD4C0:
    f13 = (double)(*(const float *)(((char *)(r31) + (136))));
    if (((f13) <= (f31))) goto L_824BD528;
    f0 = (double)(*(const float *)(((char *)(r26) + (16))));
    f13 = (double)(float)(f13 * f0);
L_824BD4D4:
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = r22 + (40);
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = r22 + (40);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f13 : f31;
    f12 = (double)(float)(f13 - f0);
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r10 | r11);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f0 : f13;
L_824BD524:
    *(float *)(((char *)(r31) + (1204))) = (float)(f0);
L_824BD528:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r31) + (1204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (160))));
    *(float *)(((char *)(r10) + (160))) = (float)(f0);
    *(float *)(((char *)(r10) + (168))) = (float)(f0);
    *(float *)(((char *)(r10) + (172))) = (float)(f0);
    *(float *)(((char *)(r10) + (164))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    if (((r11) == (0))) goto L_824BD6DC;
    *(float *)(((char *)(r11) + (160))) = (float)(f0);
    *(float *)(((char *)(r11) + (164))) = (float)(f0);
    *(float *)(((char *)(r11) + (168))) = (float)(f0);
    *(float *)(((char *)(r11) + (172))) = (float)(f0);
    goto L_824BD6DC;
L_824BD564:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r26 = r31 + (196);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((r30) == (r11))) goto L_824BD6D4;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_8326B900;
    r25 = (unsigned int)&lbl_8326B900;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824BD588:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824BD6C4;
    f0 = (double)(*(const float *)((r30)));
    r11 = r22 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)((r30)) = (float)(f0);
    if (((f0) != (f31))) goto L_824BD6C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r3 = r24;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    f1 = fn_8248A9A8(r3);
    *(float *)(((char *)(r30) + (8))) = (float)(f1);
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    f0 = (double)(*(const float *)(((char *)(r25) + (8))));
    *(float *)(((char *)(r30) + (40))) = (float)(f0);
    r3 = (unsigned int)fn_824BE598(r3, r4, r5);
    if (((r3) == (0))) goto L_824BD640;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r30 + (4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r29;
    r3 = r31 + (4);
L_824BD640:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r11) == (0))) goto L_824BD664;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1288))));
    if (((r3) == (0))) goto L_824BD660;
    r4 = 1;
    r3 = (unsigned int)fn_82292450(r3, r4);
L_824BD660:
    *(unsigned int *)(((char *)(r31) + (1288))) = (unsigned int)(r23);
L_824BD664:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r29 = r30 + (44);
    if (((r29) == (r27))) goto L_824BD698;
    r28 = r30;
L_824BD678:
    r5 = 44;
    r4 = r29;
    r3 = r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r29 = r29 + (44);
    r28 = r28 + (44);
    if (((r29) != (r27))) goto L_824BD678;
L_824BD698:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = r11 + (-44);
    r9 = r10;
    if (((r10) == (r11))) goto L_824BD6BC;
    r11 = (r11 & 0xFFFFFFFFu);
L_824BD6B0:
    r9 = r9 + (44);
    if (((r9) != (r11))) goto L_824BD6B0;
L_824BD6BC:
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r10);
    goto L_824BD6C8;
L_824BD6C4:
    r30 = r30 + (44);
L_824BD6C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((r30) != (r11))) goto L_824BD588;
L_824BD6D4:
    r3 = r31;
    r3 = (unsigned int)fn_824BEFB0(r3, r4, r5);
L_824BD6DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    if (((r11) == (0))) goto L_824BD6F0;
    r3 = r31;
    r3 = (unsigned int)fn_824BEE20(r3, r4, r5);
L_824BD6F0:
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
