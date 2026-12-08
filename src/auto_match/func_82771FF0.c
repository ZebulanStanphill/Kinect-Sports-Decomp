#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_826C8C70();
extern int fn_826D6290();
extern int fn_826DC448();
extern int fn_826E7800();
extern void fn_826E7990();
extern void fn_826E8AF0();
extern void fn_826E9188();
extern void fn_826E9200();
extern void fn_827590B0();
extern int fn_8275A528();
extern float lbl_8200D4C0;
extern unsigned int lbl_831E7E64[];

unsigned int fn_82771FF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;

    *(double *)((stack + (-88))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (788))));
    r25 = r4;
    r24 = r5;
    r29 = r6;
    r26 = r7;
    if (((r31) != (0))) goto L_82772020;
    r31 = r4 + (40);
L_82772020:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r23 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r23);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(1))) goto L_82772044;
    r3 = r31;
    fn_826E7990(r3);
L_82772044:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = r31;
    r8 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r8);
    *(unsigned char *)((r29)) = (unsigned char)(r11);
    *(unsigned char *)((r26)) = (unsigned char)(r11);
    r5 = (unsigned int)(*(const unsigned char *)((r29)));
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r11) != (0))) goto L_827720F4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_826E9188(r3, r4);
    r4 = ((unsigned int)stack) + (84);
    r3 = r31;
    fn_826E9188(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r10);
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = ((unsigned int)stack) + (88);
    r3 = r31;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_826E9200(r3, r4);
    r3 = r31;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = ((unsigned int)stack) + (88);
    r3 = r31;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_826E9200(r3, r4);
    goto L_827723F0;
L_827720F4:
    r10 = (r11 & 0x00000010u);
    if (((r10) == (0))) goto L_8277234C;
    r4 = r29 + (16);
    r3 = r31;
    fn_826E8AF0(r3, r4);
    r4 = r26 + (16);
    r3 = r31;
    fn_826E8AF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r23);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(1))) goto L_82772134;
    r3 = r31;
    fn_826E7990(r3);
L_82772134:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r27 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (1);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    if (((r24) == (84))) goto L_82772160;
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r11) != (19))) goto L_82772174;
L_82772160:
    r10 = (r30 & 0x00000010u);
    r11 = (r30 & 0xFFu);
    if (((r10) == (0))) goto L_82772170;
    r27 = 1;
L_82772170:
    r30 = (r11 & 0xFu);
L_82772174:
    r28 = (unsigned int)&lbl_831E7E64;
    r5 = 0;
    r4 = 20;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827721A4;
    r6 = r27;
    r4 = (unsigned int)(*(const unsigned char *)((r29)));
    r5 = (r30 & 0xFFu);
    r3 = (unsigned int)fn_8275A528(r3, r4, r5);
    goto L_827721A8;
L_827721A4:
    r3 = r23;
L_827721A8:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 20;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827721D8;
    r6 = r27;
    r4 = (unsigned int)(*(const unsigned char *)((r26)));
    r5 = (r30 & 0xFFu);
    r3 = (unsigned int)fn_8275A528(r3, r4, r5);
    goto L_827721DC;
L_827721D8:
    r3 = r23;
L_827721DC:
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) == (0))) goto L_82772340;
    if (((r3) == (0))) goto L_82772340;
    r27 = (r30 & 0xFFu);
    r28 = r23;
    if (((r27) == (0))) goto L_82772244;
    r30 = r23;
L_82772204:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r5 = r24;
    r4 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r11 + r30;
    fn_827590B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r5 = r24;
    r4 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r11 + r30;
    fn_827590B0(r3, r4, r5);
    r28 = r28 + (1);
    r30 = r30 + (8);
    if (((r28) < (r27))) goto L_82772204;
L_82772244:
    r5 = r27;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r11) != (19))) goto L_827723F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r23);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_82772288;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_82772288:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)&lbl_8200D4C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = r11 + (2);
    r11 = r10 + r11;
    f31 = (double)(*(const float *)((&lbl_8200D4C0)));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r23);
    if (((int)(r11) >= (int)(2))) goto L_827722F8;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_827722F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
    goto L_827723F0;
L_82772340:
    *(unsigned char *)((r29)) = (unsigned char)(r23);
    *(unsigned char *)((r26)) = (unsigned char)(r23);
    goto L_827723F0;
L_8277234C:
    r11 = (r11 & 0x00000040u);
    if (((r11) == (0))) goto L_827723F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r23);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_82772378;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_82772378:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = r31;
    r8 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r8);
    r11 = (r10 | r11);
    r30 = (r11 & 0xFFFFu);
    r5 = r30;
    fn_826C8C70(r3, r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r30 = r29 + (8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    r5 = ((unsigned int)stack) + (88);
    r4 = r30;
    r3 = (unsigned int)fn_826DC448(r3, r4, r5);
    r4 = r30;
    r3 = r26 + (8);
    r3 = (unsigned int)fn_826D6290(r3, r4, r5);
    r4 = r29 + (16);
    r3 = r31;
    fn_826E8AF0(r3, r4);
    r4 = r26 + (16);
    r3 = r31;
    fn_826E8AF0(r3, r4);
L_827723F0:
    f31 = (double)(*(const double *)((stack + (-88))));
    return r3;
}
