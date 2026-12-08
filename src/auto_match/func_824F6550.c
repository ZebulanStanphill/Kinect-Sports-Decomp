#include "xdk/vectorintrinsics.h"

extern int fn_824FA188();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8253B7C0();
extern int fn_82559EF0(__vector4, unsigned int, unsigned int);
extern int fn_82574340();
extern void fn_8257E880();
extern void fn_8257E950(unsigned int, unsigned int, __vector4, unsigned int, double, double, unsigned int);
extern int fn_825920F8();
extern void fn_82592238();
extern int fn_8262FEC8();
extern int fn_82631488();
extern void fn_82645838();
extern int fn_82F65FE0();
extern unsigned int fn_824F67F8[];
extern float lbl_821916FC;
extern unsigned int lbl_82192438[];
extern unsigned int lbl_831C3100[];
extern float ltcg_pool_0_0f;

__vector4 fn_824F6550(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r26 = r3;
    r23 = r4;
    if (((r11) != (69))) goto L_824F67DC;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (512))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + (32);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_831C3100;
    r24 = (unsigned int)&lbl_831C3100;
    if (((r3) == (0))) goto L_824F66C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r29) == (0))) goto L_824F66C8;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r29 + (4);
    r11 = (unsigned int)((int)r11 * (68));
    r11 = r11 + r31;
    goto L_824F65DC;
L_824F65CC:
    r10 = (unsigned int)(*(const unsigned short *)((r31)));
    if (((r10) == (0))) goto L_824F65E8;
    r31 = r31 + (68);
L_824F65DC:
    if (((r31) < (r11))) goto L_824F65CC;
    r31 = 0;
L_824F65E8:
    r30 = r26 + (700);
    r28 = 2;
L_824F65F0:
    r6 = ((unsigned int)stack) + (96);
    r5 = r27;
    r3 = (unsigned int)fn_8253B7C0(r3, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    r4 = r30 + (-4);
    r3 = r30;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (-f0);
    f12 = (double)(*(const float *)((stack + (104))));
    f13 = (-f13);
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    *(float *)((stack + (120))) = (float)(f12);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82559EF0(v1, r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r31 + (68);
    r9 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (unsigned int)((int)r10 * (68));
    r10 = r10 + r29;
    r10 = r10 + (4);
    if (((r11) >= (r10))) goto L_824F6678;
    r9 = (r9 & 0xFFFFu);
L_824F6660:
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r8) == (r9))) goto L_824F67F0;
    r11 = r11 + (68);
    if (((r11) < (r10))) goto L_824F6660;
L_824F6678:
    r31 = 0;
L_824F667C:
    r28 = r28 + (-1);
    r30 = r30 + (16);
    if (((r28) != (0))) goto L_824F65F0;
    r11 = (unsigned int)&fn_824F67F8;
    r5 = 16;
    r6 = (unsigned int)&fn_824F67F8;
    r4 = 2;
    r3 = r26 + (696);
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    if (((r11) == (3))) goto L_824F66BC;
    if (((r11) == (4))) goto L_824F66BC;
    if (((r11) != (5))) goto L_824F66C8;
L_824F66BC:
    r4 = 0;
    r3 = r26;
    r3 = (unsigned int)fn_824FA188(r3, r4, r5);
L_824F66C8:
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r31 = r25 + (2496);
    if (((r31) == (0))) goto L_824F673C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_824F66FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (0))) goto L_824F6704;
L_824F66FC:
    r3 = r31;
    r3 = (unsigned int)fn_825920F8(r3, r4, r5);
L_824F6704:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_824F671C;
    fn_82645838(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = (unsigned int)fn_8262FEC8(r3);
L_824F671C:
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r30 = r3;
    r3 = (unsigned int)fn_82631488(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    r3 = r30;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824F673C:
    if (((r31) == (0))) goto L_824F674C;
    r11 = 8;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
L_824F674C:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&ltcg_pool_0_0f;
    if (((r31) == (0))) goto L_824F676C;
    r11 = 1;
    f0 = (double)(*(const float *)((r30)));
    *(float *)(((char *)(r31) + (60))) = (float)(f0);
    *(unsigned char *)(((char *)(r31) + (56))) = (unsigned char)(r11);
L_824F676C:
    r11 = (unsigned int)&lbl_82192438;
    r3 = r25;
    r31 = (unsigned int)&lbl_82192438;
    f1 = (double)(*(const float *)(((char *)(r31) + (-3308))));
    fn_8257E880(r3, f1);
    r11 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)(((char *)(r24) + (24))));
    r10 = 20;
    f2 = (double)(*(const float *)(((char *)(r31) + (84))));
    r9 = ((unsigned int)stack) + (80);
    f1 = (double)(*(const float *)(((char *)(r31) + (-17036))));
    r7 = 28;
    r8 = 0;
    f13 = (double)(*(const float *)((&lbl_821916FC)));
    r5 = 1;
    f0 = (double)(float)(f0 + f13);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = __lvlx((const void *)(r30), (int)(0));
    r4 = 0;
    v13 = __lvlx((const void *)(r24), (int)(20));
    r3 = r25;
    v0 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r24), (int)(28));
    v1 = v13;
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v1 = __vrlimi(v1, v0, 0x3, 2);
    fn_8257E950(r3, r4, v1, r5, f1, f2, r6);
L_824F67DC:
    r4 = r23;
    r3 = r26;
    fn_82592238(r3, r4);
    return v1;
L_824F67F0:
    r31 = r11;
    goto L_824F667C;
}
