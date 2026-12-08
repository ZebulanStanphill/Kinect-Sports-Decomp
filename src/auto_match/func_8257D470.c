#include "xdk/vectorintrinsics.h"

extern int fn_82563908();
extern int fn_8257D6A0();
extern int fn_8257D9B8();
extern int fn_825A4ED0();
extern int fn_825A5070();
extern float lbl_82196288;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D44F0[];

__vector4 fn_8257D470(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v1, v2, v77;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2240))));
    r28 = r4;
    if (((r3) == (0))) goto L_8257D4A4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8257D4A8;
L_8257D4A4:
    r3 = 0;
L_8257D4A8:
    if (((r3) == (0))) goto L_8257D678;
    r11 = 2;
    r30 = r31 + (464);
    r10 = r30 + (12);
    ctr = r11;
L_8257D4C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x4000u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8257D4C0;
    r11 = 2;
    r10 = r30 + (12);
    ctr = r11;
L_8257D4DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x80u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8257D4DC;
    r11 = 2;
    r10 = r30 + (12);
    ctr = r11;
L_8257D4F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x8u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8257D4F8;
    r11 = 2;
    r10 = r30 + (12);
    ctr = r11;
L_8257D514:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x10u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8257D514;
    f0 = (double)(*(const float *)(((char *)(r28) + (1472))));
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r31) + (2916))) = (float)(f0);
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r28) + (1476))));
    r9 = (unsigned int)&lbl_821CA45C;
    *(float *)(((char *)(r31) + (2920))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    f13 = (double)(*(const float *)(((char *)(r28) + (1484))));
    r8 = r11 + (80);
    f12 = (double)(*(const float *)(((char *)(r28) + (1488))));
    f0 = (double)(*(const float *)(((char *)(r28) + (1480))));
    *(float *)((stack + (80))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)((stack + (92))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f12);
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    *(unsigned __int64 *)(((char *)(r11) + (80))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r11) + (88))) = (unsigned __int64)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (132))));
    *(unsigned int *)(((char *)(r11) + (996))) = (unsigned int)(r31);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2192))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    if (((r11) != (5))) goto L_8257D5AC;
    r3 = r6;
    r3 = (unsigned int)fn_825A4ED0(r3);
    r4 = r3;
    r3 = r6;
    r3 = (unsigned int)fn_825A5070(r3, r4);
    r29 = r3;
    goto L_8257D5B0;
L_8257D5AC:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
L_8257D5B0:
    if (((r29) == (0))) goto L_8257D5E4;
    r11 = (unsigned int)&lbl_82196750;
    v1 = v77;
    r4 = r31;
    f2 = (double)(*(const float *)(((char *)(r28) + (1280))));
    r11 = (unsigned int)&lbl_82196750;
    f1 = (double)(*(const float *)(((char *)(r28) + (1284))));
    r3 = r29;
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82563908(r3, r4);
    *(unsigned int *)(((char *)(r31) + (1988))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (1984))) = (unsigned int)(r3);
L_8257D5E4:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (132))));
    r3 = (unsigned int)fn_8257D6A0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r11 = r31 + (2236);
    if (((r10) == (0))) goto L_8257D618;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8257D620;
L_8257D618:
    r11 = (unsigned int)&lbl_82196288;
    r3 = (unsigned int)&lbl_82196288;
L_8257D620:
    r4 = r28 + (1468);
    r3 = (unsigned int)fn_8257D9B8(r3, r4);
    r9 = 1;
    if (((r3) == (0))) goto L_8257D644;
    r10 = (unsigned int)&lbl_831D44F0;
    r11 = r9;
    *(unsigned int *)((&lbl_831D44F0)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (2912))) = (unsigned int)(r9);
L_8257D644:
    r11 = 2;
    r10 = r30 + (12);
    ctr = r11;
L_8257D650:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8257D650;
    *(unsigned int *)(((char *)(r31) + (2592))) = (unsigned int)(r9);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (2448))) = (unsigned int)(r9);
    r3 = 1;
    *(unsigned int *)(((char *)(r31) + (2828))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (2932))) = (unsigned int)(r11);
L_8257D678:
    return v1;
}
