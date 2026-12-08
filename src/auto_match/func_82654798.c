#include "xdk/vectorintrinsics.h"

extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_82654798(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[1168];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r28 = 0;
    r9 = (r5 << 4);
    r10 = r28;
    if (((int)(r9) <= (int)(0))) goto L_826547D8;
    r8 = ((unsigned int)stack) + (224);
    r11 = ((unsigned int)stack) + (224);
    r8 = r3 - r8;
L_826547C0:
    r10 = r10 + (1);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    *(float *)((r11)) = (float)(f0);
    r11 = r11 + (4);
    if (((int)(r10) < (int)(r9))) goto L_826547C0;
L_826547D8:
    if (((int)(r5) <= (int)(0))) goto L_826547FC;
    r11 = ((unsigned int)stack) + (28);
    r10 = -1;
    if (((r5) == (0))) goto L_826547FC;
    ctr = r5;
L_826547F4:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_826547F4;
L_826547FC:
    r11 = (unsigned int)((int)r5 >> 1);
    r10 = r5 + (-1);
    r10 = (unsigned int)((int)r10 >> 1);
    r11 = (r11 << 2);
    r9 = ((unsigned int)stack) + (32);
    r10 = (r10 << 2);
    r8 = ((unsigned int)stack) + (32);
    r31 = 1;
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r28);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r28);
    if (((r5) == (2))) goto L_82654864;
    r11 = r5 + (2);
    r10 = r5 + (-3);
    r11 = (unsigned int)((int)r11 >> 1);
    r9 = ((unsigned int)stack) + (32);
    r10 = (unsigned int)((int)r10 >> 1);
    r11 = (r11 << 2);
    r8 = ((unsigned int)stack) + (32);
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r31);
    *(unsigned int *)(((const char *)(r10) + (int)(r8))) = (unsigned int)(r31);
L_82654864:
    if (((int)(r5) <= (int)(0))) goto L_82654890;
    r11 = ((unsigned int)stack) + (32);
    ctr = r5;
L_82654874:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (-1))) goto L_82654888;
    r10 = 2;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82654888:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82654874;
L_82654890:
    r11 = ((unsigned int)stack) + (224);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r11 - r4;
    r11 = (unsigned int)&lbl_821954B0;
    r3 = r4;
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r29 = 16;
    r4 = 4;
    f10 = (double)(*(const double *)(((char *)(r11) + (112))));
    f12 = (double)(*(const float *)(((char *)(r11) + (24))));
L_826548BC:
    r7 = 512;
    if (((int)(r5) <= (int)(0))) goto L_82654980;
    r10 = ((unsigned int)stack) + (172);
    ctr = r5;
    r11 = r30 + r3;
    r11 = r11 + (-64);
L_826548D8:
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_826548D8;
    r11 = r28;
    ctr = r5;
L_826548EC:
    r10 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    r10 = ((unsigned int)stack) + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = r10 + (7);
    r9 = (r31 << (r9 & 31));
    r9 = r9;
    if (((f0) <= (f11))) goto L_82654938;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (112))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    f0 = (f0 + f10);
    *(double *)((stack + (16))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (20))));
    goto L_8265495C;
L_82654938:
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (88))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    f0 = (f0 - f10);
    *(double *)((stack + (16))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (20))));
L_8265495C:
    r8 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(2 - (int)r10);
    r10 = (r9 << (r10 & 31));
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r9);
    r7 = r7 - r10;
    r11 = r11 + (4);
    if (--ctr != 0) goto L_826548EC;
    if (((int)(r7) <= (int)(0))) goto L_82654A70;
L_82654980:
    r8 = r28;
    f13 = f12;
    r9 = r28;
    if (((int)(r5) <= (int)(0))) goto L_82654A44;
    r11 = r28;
    ctr = r5;
L_8265499C:
    r10 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f9 = (f0 < 0.0 ? -f0 : f0);
    if (((f9) <= (f11))) goto L_82654A00;
    r6 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r6);
    r10 = r10 + (7);
    r10 = (r31 << (r10 & 31));
    r10 = r10;
    f9 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f8 = (double)(*(const double *)((stack + (96))));
    f8 = ((double)(float)(f8));
    f9 = ((double)(float)(f9));
    f0 = (double)(float)(f8 * f0);
    f9 = (double)(float)(f9 - f0);
    f0 = (double)(float)(f9 / f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    goto L_82654A04;
L_82654A00:
    f0 = f12;
L_82654A04:
    r10 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((int)(r10) >= (int)(255))) goto L_82654A38;
    r10 = ((unsigned int)stack) + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)((int)r4 >> (r10 & 31));
    if (((int)(r7) < (int)(r10))) goto L_82654A38;
    if (((f0) >= (f13))) goto L_82654A38;
    f13 = f0;
    r8 = r9;
L_82654A38:
    r9 = r9 + (1);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8265499C;
L_82654A44:
    r11 = (r8 << 2);
    r9 = ((unsigned int)stack) + (32);
    r10 = ((unsigned int)stack) + (128);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r8 = (unsigned int)((int)r4 >> (r8 & 31));
    r9 = r9 + (1);
    r7 = r7 - r8;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
    if (((int)(r7) > (int)(0))) goto L_82654980;
L_82654A70:
    if (((int)(r7) >= (int)(0))) goto L_82654B8C;
L_82654A74:
    r8 = r28;
    f13 = f12;
    r6 = r28;
    if (((int)(r5) <= (int)(0))) goto L_82654B64;
    r11 = r28;
    ctr = r5;
L_82654A90:
    r10 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f9 = (f0 < 0.0 ? -f0 : f0);
    if (((f9) <= (f11))) goto L_82654AFC;
    r10 = ((unsigned int)stack) + (128);
    r27 = ((unsigned int)stack) + (32);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r9 = r9 + (-1);
    r10 = r10 + (7);
    r9 = r9;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    r10 = (r31 << (r10 & 31));
    r10 = r10;
    *(unsigned __int64 *)((stack + (72))) = (unsigned __int64)(r10);
    f9 = (double)(*(const double *)((stack + (72))));
    f8 = (double)(*(const double *)((stack + (80))));
    f9 = ((double)(float)(f9));
    f0 = (double)(float)(f9 * f0);
    f9 = ((double)(float)(f8));
    f9 = (double)(float)(f9 - f0);
    f0 = (double)(float)(f9 / f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    goto L_82654B00;
L_82654AFC:
    f0 = f12;
L_82654B00:
    r10 = ((unsigned int)stack) + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = (unsigned int)((int)r4 >> (r10 & 31));
    r9 = (unsigned int)(-(int)r9);
    if (((int)(r7) > (int)(r9))) goto L_82654B58;
    if (((r10) != (0))) goto L_82654B34;
    r9 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((int)(r9) > (int)(0))) goto L_82654B48;
L_82654B34:
    if (((int)(r10) <= (int)(0))) goto L_82654B58;
    r10 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((int)(r10) <= (int)(-256))) goto L_82654B58;
L_82654B48:
    if (((f0) >= (f13))) goto L_82654B58;
    f13 = f0;
    r8 = r6;
L_82654B58:
    r6 = r6 + (1);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82654A90;
L_82654B64:
    r11 = (r8 << 2);
    r10 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (32);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = r8 + (-1);
    r9 = (unsigned int)((int)r4 >> (r9 & 31));
    r7 = r9 + r7;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r8);
    if (((int)(r7) < (int)(0))) goto L_82654A74;
L_82654B8C:
    if (((int)(r5) <= (int)(0))) goto L_82654BC4;
    r10 = r3 + (-64);
    ctr = r5;
    r11 = r28;
L_82654BA0:
    r9 = ((unsigned int)stack) + (32);
    r8 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = r11 + (4);
    r9 = (unsigned int)(2 - (int)r9);
    r9 = (r8 << (r9 & 31));
    *(unsigned int *)(((char *)(r10) + (64))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (64)));
    if (--ctr != 0) goto L_82654BA0;
L_82654BC4:
    r29 = r29 + (-1);
    r3 = r3 + (4);
    if (((r29) != (0))) goto L_826548BC;
    return;
}
