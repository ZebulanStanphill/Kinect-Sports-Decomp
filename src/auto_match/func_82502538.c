#include "xdk/vectorintrinsics.h"

extern void fn_82522D98();
extern int fn_8255F880();
extern int fn_8255F8D0();
extern void fn_827F04B0();
extern void fn_827F0FB8();
extern int fn_827F1148();
extern void fn_827F2DD0();
extern int fn_827F46E8();
extern void fn_827F5708();
extern int fn_827F59C0();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329755C[];
extern float ltcg_pool_0_0f;

double fn_82502538(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = ((unsigned int)stack) + (112);
    r30 = r5;
    r3 = (unsigned int)fn_8255F880(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r26 = (unsigned int)&ltcg_pool_0_0f;
    r25 = (unsigned int)&lbl_821CA45C;
    r6 = 0;
    r3 = ((unsigned int)stack) + (112);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r3 = (unsigned int)fn_8255F8D0(r3);
    *(unsigned int *)(((char *)(r31) + (3208))) = (unsigned int)(r3);
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_8255F880(r3, r4);
    r6 = 0;
    r3 = ((unsigned int)stack) + (112);
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r3 = (unsigned int)fn_8255F8D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r27 = 0;
    *(unsigned int *)(((char *)(r31) + (3212))) = (unsigned int)(r3);
    if (((r11) != (0))) goto L_825025E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) != (0))) goto L_825025C0;
    r3 = r27;
    goto L_825025D4;
L_825025C0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825025D4:
    r11 = r3 + (1);
    r3 = (r11 << 1);
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r31) + (3172))) = (unsigned int)(r3);
L_825025E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) == (0))) goto L_82502614;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502614;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502618;
L_82502614:
    r3 = -1;
L_82502618:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502664;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502664;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502668;
L_82502664:
    r3 = -1;
L_82502668:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825026B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825026B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825026B8;
L_825026B4:
    r3 = -1;
L_825026B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502704;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502704;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 15;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502708;
L_82502704:
    r3 = -1;
L_82502708:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502754;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502754;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 17;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502758;
L_82502754:
    r3 = -1;
L_82502758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r10 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825027A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825027A4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825027A8;
L_825027A4:
    r3 = -1;
L_825027A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825027F4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825027F4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825027F8;
L_825027F4:
    r3 = -1;
L_825027F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2935))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82502AA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r11) == (0))) goto L_82502850;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502850;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502854;
L_82502850:
    r3 = -1;
L_82502854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r10 = r10 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825028A0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825028A0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 2;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825028A4;
L_825028A0:
    r3 = -1;
L_825028A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825028F0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825028F0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825028F4;
L_825028F0:
    r3 = -1;
L_825028F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502940;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502940;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502944;
L_82502940:
    r3 = -1;
L_82502944:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502990;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502990;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502994;
L_82502990:
    r3 = -1;
L_82502994:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_825029E0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_825029E0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825029E4;
L_825029E0:
    r3 = -1;
L_825029E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502A30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502A30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502A34;
L_82502A30:
    r3 = -1;
L_82502A34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82502A80;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502A80;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82502A84;
L_82502A80:
    r3 = -1;
L_82502A84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r9))) = (unsigned short)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3168))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (3168))) = (unsigned int)(r11);
L_82502AA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3216))));
    r28 = (unsigned int)&lbl_8218E8E8;
    r30 = (unsigned int)&lbl_8329755C;
    if (((r11) == (0))) goto L_82502B0C;
    r3 = 232;
    r3 = (unsigned int)fn_827F46E8(r3, r4);
    if (((r3) == (0))) goto L_82502AFC;
    r7 = 0;
    r4 = 0;
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3216))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3212))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    *(unsigned short *)((stack + (102))) = (unsigned short)(r27);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_827F59C0(r3, r4, r5);
    goto L_82502B00;
L_82502AFC:
    r3 = r27;
L_82502B00:
    *(unsigned int *)(((char *)(r31) + (3196))) = (unsigned int)(r3);
    r29 = r3;
    goto L_82502B10;
L_82502B0C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3212))));
L_82502B10:
    r3 = 232;
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    if (((r3) == (0))) goto L_82502B60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3172))));
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r7 = 0;
    r6 = r29;
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2920))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    f1 = f2;
    *(unsigned short *)((stack + (102))) = (unsigned short)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_827F59C0(r3, r4, r5);
    r11 = r3;
    goto L_82502B64;
L_82502B60:
    r11 = r27;
L_82502B64:
    *(unsigned int *)(((char *)(r31) + (3192))) = (unsigned int)(r11);
    r3 = 232;
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    if (((r3) == (0))) goto L_82502BB4;
    r7 = 0;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    r4 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3208))));
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2920))));
    *(unsigned short *)((stack + (102))) = (unsigned short)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r3 = (unsigned int)fn_827F59C0(r3, r4, r5);
    r11 = r3;
    goto L_82502BB8;
L_82502BB4:
    r11 = r27;
L_82502BB8:
    *(unsigned int *)(((char *)(r31) + (3200))) = (unsigned int)(r11);
    r3 = 232;
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    if (((r3) == (0))) goto L_82502C08;
    r7 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r4 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3192))));
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3200))));
    *(unsigned short *)((stack + (102))) = (unsigned short)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    r3 = (unsigned int)fn_827F59C0(r3, r4, r5);
    r11 = r3;
    goto L_82502C0C;
L_82502C08:
    r11 = r27;
L_82502C0C:
    *(unsigned int *)(((char *)(r31) + (3204))) = (unsigned int)(r11);
    r3 = 396;
    fn_827F04B0(r3);
    if (((r3) == (0))) goto L_82502C30;
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3176))));
    r3 = (unsigned int)fn_827F1148(r3, r4, r5);
    goto L_82502C34;
L_82502C30:
    r3 = r27;
L_82502C34:
    *(unsigned int *)(((char *)(r31) + (3180))) = (unsigned int)(r3);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3212))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3208))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3216))));
    if (((r4) == (0))) goto L_82502C6C;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
L_82502C6C:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2920))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3200))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3192))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3196))));
    if (((r4) == (0))) goto L_82502CB4;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
L_82502CB4:
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3204))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    fn_827F0FB8(r3, r4, r5);
    r7 = 0;
    r6 = 18;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3180))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3176))));
    fn_827F2DD0(r3);
    f1 = (double)(*(const float *)(((char *)(r25) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3200))));
    fn_827F5708(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3204))));
    fn_827F5708(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3192))));
    fn_827F5708(r3, f1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3196))));
    if (((r3) == (0))) goto L_82502D14;
    fn_827F5708(r3, f1);
L_82502D14:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (3400))) = (unsigned int)(r11);
    return f1;
}
