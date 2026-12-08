#include "xdk/vectorintrinsics.h"

extern int fn_82403F68();
extern void fn_82404710();
extern int fn_8240CF70();
extern int fn_8288B760();
extern void fn_828AB870();
extern float lbl_821922C0;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8240ABB0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    double f0, f12, f13, f29, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    f29 = f1;
    r29 = r3 + (8);
    r28 = r3 + (32);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r3;
    r3 = r11;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (360))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    if (((r27) == (0))) goto L_8240AC34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 + (-1);
    r11 = ((r11 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r27) + (200))) = (unsigned int)(r11);
L_8240AC34:
    if (((r25) == (0))) goto L_8240AC50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 + (-1);
    r11 = ((r11 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r25) + (200))) = (unsigned int)(r11);
L_8240AC50:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8240CF70(r3);
    if (((r3) == (0))) goto L_8240AE3C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_8240ACAC;
    f13 = (double)(*(const float *)((r31)));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f13 - f29);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)((r31)) = (float)(f13);
L_8240ACAC:
    r28 = 1;
    f13 = (double)(*(const float *)((r31)));
    r26 = 0;
    r29 = r28;
    if (((f13) <= (f0))) goto L_8240ACC8;
    r29 = r26;
L_8240ACC8:
    *(float *)(((char *)(r31) + (24))) = (float)(f29);
    if (((r30) == (0))) goto L_8240AD88;
    r3 = r30;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8240AD88;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (568);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    if (((int)(r3) < (int)(r11))) goto L_8240B0B0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (568);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = r3;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (652);
    r4 = r29;
    fn_828AB870(r3, r4);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
    if (((r27) == (0))) goto L_8240AD78;
    *(unsigned int *)(((char *)(r27) + (200))) = (unsigned int)(r28);
L_8240AD78:
    if (((r25) == (0))) goto L_8240B0B0;
    *(unsigned int *)(((char *)(r25) + (200))) = (unsigned int)(r28);
    goto L_8240B0B0;
L_8240AD88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_8240ADD4;
    if (((r30) == (0))) goto L_8240ADD4;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r26);
    r3 = r30;
    f31 = (double)(*(const float *)((r31)));
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8240ADD4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (168);
    f1 = f31;
    fn_82404710(r3, f1);
L_8240ADD4:
    if (((r29) == (0))) goto L_8240B0B0;
    if (((r27) == (0))) goto L_8240ADE8;
    *(unsigned int *)(((char *)(r27) + (200))) = (unsigned int)(r28);
L_8240ADE8:
    if (((r25) == (0))) goto L_8240ADF4;
    *(unsigned int *)(((char *)(r25) + (200))) = (unsigned int)(r28);
L_8240ADF4:
    if (((r30) == (0))) goto L_8240AE34;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (224))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (568);
    r4 = r29;
    fn_828AB870(r3, r4);
    r3 = r30;
    r3 = (unsigned int)fn_82403F68(r3);
    if (((r3) == (0))) goto L_8240B0B0;
L_8240AE34:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
    goto L_8240B0B0;
L_8240AE3C:
    if (((r30) == (0))) goto L_8240AE5C;
    r3 = r30;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8240AE5C;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
L_8240AE5C:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_821922C0;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821922C0;
    r30 = (unsigned int)&lbl_821954B0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r26 = 0;
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    f30 = (double)(*(const float *)(((char *)(r9) + (16))));
    if (((r11) == (0))) goto L_8240AFB8;
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    r11 = r30 + (40);
    f0 = (double)(float)(f29 + f0);
    r10 = r30 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f0 : f31;
    f13 = (double)(float)(f0 - f30);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f13 >= 0.0) ? f30 : f0;
    *(float *)(((char *)(r29) + (8))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r3) == (0))) goto L_8240AF0C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8240AF10;
L_8240AF0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_8240AF10:
    if (((r11) == (0))) goto L_8240AFA0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1968))));
    if (((r11) != (0))) goto L_8240AF44;
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    if (((f0) < (f30))) goto L_8240AFB8;
L_8240AF44:
    if (((r27) == (0))) goto L_8240B0A8;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r27;
L_8240AF54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3 + (1004);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (96))));
    r29 = r11 + (1);
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (1);
    if (((r4) < (r29))) goto L_8240AF94;
    r4 = r4 - r29;
L_8240AF94:
    r3 = r30;
    fn_828AB870(r3, r4);
    goto L_8240B0A8;
L_8240AFA0:
    if (((r27) == (0))) goto L_8240AFB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (196))));
    *(unsigned int *)(((char *)(r27) + (196))) = (unsigned int)(r26);
    if (((r11) != (0))) goto L_8240B0A8;
L_8240AFB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    if (((r11) == (0))) goto L_8240B0B0;
    f0 = (double)(*(const float *)(((char *)(r28) + (8))));
    r11 = r30 + (40);
    f0 = (double)(float)(f0 + f29);
    r10 = r30 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f0 : f31;
    f13 = (double)(float)(f0 - f30);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f13 >= 0.0) ? f30 : f0;
    *(float *)(((char *)(r28) + (8))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r3) == (0))) goto L_8240B044;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8240B048;
L_8240B044:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_8240B048:
    if (((r11) == (0))) goto L_8240B090;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1968))));
    if (((r11) != (0))) goto L_8240B07C;
    f0 = (double)(*(const float *)(((char *)(r28) + (8))));
    if (((f0) < (f30))) goto L_8240B0B0;
L_8240B07C:
    if (((r25) == (0))) goto L_8240B0A8;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    goto L_8240AF54;
L_8240B090:
    if (((r25) == (0))) goto L_8240B0B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (196))));
    *(unsigned int *)(((char *)(r25) + (196))) = (unsigned int)(r26);
    if (((r11) == (0))) goto L_8240B0B0;
L_8240B0A8:
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_8240B0B0:
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
