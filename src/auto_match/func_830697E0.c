#include "xdk/vectorintrinsics.h"

extern unsigned int fn_83062E18();
extern void fn_83065890();
extern int fn_83065B90();
extern void fn_83065BA8();
extern void fn_830677A0();
extern void fn_830678C8();
extern void fn_830679A8();
extern int fn_83069458();
extern int memset();
extern float lbl_8201DCC0;
extern unsigned int lbl_8217E890[];
extern unsigned int lbl_8217E8A0[];

void fn_830697E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r26 = r3;
    r29 = r4;
    f31 = f1;
    r3 = (r11 << 2);
    r23 = r6;
    r22 = r7;
    r19 = r8;
    r3 = (unsigned int)fn_83065B90(r3);
    r21 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_83065B90(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r20 = r3;
    r4 = 0;
    r5 = (r11 << 2);
    r3 = r21;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)&lbl_8217E890;
    r25 = 0;
    r24 = (unsigned int)&lbl_8217E890;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r3 = r26;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_83062E18(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    fn_83065890(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r4) == (0))) goto L_830698C0;
L_8306986C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    if (((int)(r11) <= (int)(0))) goto L_830698A0;
    r11 = (r11 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (112))));
    r11 = (r11 << 2);
    r11 = r11 + r21;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r10 = r11 + (-4);
    f13 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r11) + (-4))) = (float)(f0);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_830698A0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_8306986C;
L_830698C0:
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r25;
    if (((int)(r8) <= (int)(0))) goto L_830698F4;
    r9 = (r8 & 0xFFFFFFFFu);
    r11 = r21 + (-4);
L_830698E0:
    r10 = r10 + (1);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f13 + f0);
    if (((int)(r10) < (int)(r9))) goto L_830698E0;
L_830698F4:
    r10 = (unsigned int)&lbl_8201DCC0;
    r9 = r25;
    r11 = r25;
    f13 = (double)(*(const float *)((&lbl_8201DCC0)));
    f0 = (double)(float)(f0 * f13);
    if (((int)(r8) <= (int)(0))) goto L_83069948;
    r10 = r21;
L_83069914:
    f13 = (double)(*(const float *)((r10)));
    if (((f13) >= (f0))) goto L_83069930;
    r8 = 1;
    r9 = 1;
    *(unsigned char *)(((const char *)(r11) + (int)(r20))) = (unsigned char)(r8);
    goto L_83069934;
L_83069930:
    *(unsigned char *)(((const char *)(r11) + (int)(r20))) = (unsigned char)(r25);
L_83069934:
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(r8))) goto L_83069914;
L_83069948:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_83069C08;
    if (((r19) == (0))) goto L_8306996C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (220))));
    r3 = r19;
    fn_830677A0(r3, r4, r5);
L_8306996C:
    r3 = r26;
    r3 = (unsigned int)fn_83062E18(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    fn_83065890(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r4) == (0))) goto L_830699D4;
L_8306998C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    if (((int)(r11) <= (int)(0))) goto L_830699B4;
    r10 = r11 + r20;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (-1))));
    if (((r10) == (0))) goto L_830699B4;
    r11 = (unsigned int)(-(int)r11);
    *(unsigned int *)(((char *)(r4) + (56))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_830699B4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_8306998C;
L_830699D4:
    r3 = r26;
    r3 = (unsigned int)fn_83062E18(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    fn_83065890(r3, r4);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r5) == (0))) goto L_83069B1C;
    r11 = (unsigned int)&lbl_8217E8A0;
    r27 = (unsigned int)&lbl_8217E8A0;
L_830699FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (56))));
    r28 = r5 + (56);
    r30 = r5;
    if (((int)(r11) > (int)(0))) goto L_83069AE4;
    r8 = r22;
    f1 = f31;
    r7 = r23;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_83069458(r3, r4, r5, f1, r6, r7);
    r31 = r3;
    if (((r3) != (-1))) goto L_83069AD8;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r4 = r30;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (104))) = (unsigned int)(r3);
L_83069A58:
    if (((r3) == (0))) goto L_83069AD8;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r4 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (112);
    fn_83065890(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r4) == (0))) goto L_83069AB4;
L_83069A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    if (((int)(r11) > (int)(0))) goto L_83069AB0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_83069A80;
    goto L_83069AB4;
L_83069AB0:
    r31 = r11;
L_83069AB4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (104))) = (unsigned int)(r3);
    if (((r31) == (-1))) goto L_83069A58;
L_83069AD8:
    r11 = (unsigned int)(-(int)r31);
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_83069AE4:
    if (((r19) == (0))) goto L_83069AF8;
    r3 = r19;
    fn_830679A8(r3);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_83069AF8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r5;
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r5);
    if (((r5) != (0))) goto L_830699FC;
L_83069B1C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (r11 << 2);
    r3 = (unsigned int)fn_83065B90(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r3;
    r9 = 1;
    r11 = r25;
    if (((int)(r10) <= (int)(0))) goto L_83069B78;
    r10 = r3;
L_83069B44:
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r20))));
    if (((r8) == (0))) goto L_83069B5C;
    r8 = -1;
    *(unsigned int *)((r10)) = (unsigned int)(r8);
    goto L_83069B64;
L_83069B5C:
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r9 = r9 + (1);
L_83069B64:
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(r8))) goto L_83069B44;
L_83069B78:
    r11 = r9 + (-1);
    r3 = r26;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_83062E18(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    fn_83065890(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) == (0))) goto L_83069BF0;
L_83069BA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r11 = r3 + (56);
    if (((int)(r10) >= (int)(0))) goto L_83069BB8;
    r10 = (unsigned int)(-(int)r10);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_83069BB8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = ((unsigned int)stack) + (80);
    r10 = (r10 << 2);
    r10 = r10 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_83069BA0;
L_83069BF0:
    r3 = r31;
    fn_83065BA8(r3);
    if (((r19) == (0))) goto L_83069C08;
    r3 = r19;
    fn_830678C8(r3);
L_83069C08:
    r3 = r21;
    fn_83065BA8(r3);
    r3 = r20;
    fn_83065BA8(r3);
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
