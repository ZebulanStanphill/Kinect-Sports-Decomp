#include "xdk/vectorintrinsics.h"

extern int fn_8255CFD0();
extern int fn_825DBA60();
extern int fn_8261DCB8();
extern int fn_8261E158();
extern int fn_8261E600();
extern float fn_8261FD18();
extern int fn_82620218();
extern unsigned int lbl_82192438[];
extern unsigned int lbl_831BF528[];
extern float ltcg_pool_0_0f;

__vector4 fn_825DB710(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f2, f3, f4, f30, f31;
    __vector4 v0, v1, v2, v77;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r31 = r4;
    f31 = f1;
    r11 = (unsigned int)&lbl_831BF528;
    r27 = r3;
    r4 = (unsigned int)&lbl_831BF528;
    r3 = r31;
    r24 = r5;
    r25 = r7;
    r26 = r8;
    r3 = (unsigned int)fn_8261E600(r3, r4);
    r4 = r31 + (576);
    r3 = r26;
    r3 = (unsigned int)fn_8255CFD0(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r24) == (0))) goto L_825DB794;
    r3 = r24;
    f1 = fn_8261FD18(r3);
    if (((f1) == (f30))) goto L_825DB794;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (96))));
    if (((r11) == (0))) goto L_825DB794;
    r11 = 0;
    r10 = 1;
    *(unsigned int *)(((char *)(r27) + (96))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (92))) = (unsigned int)(r10);
L_825DB794:
    r8 = ((unsigned int)stack) + (116);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r29 = r31 + (1056);
    f1 = f31;
    r30 = r31 + (1008);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    r28 = r31 + (1120);
    r11 = ((unsigned int)stack) + (112);
    r10 = r29;
    r9 = r30;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r8 = r28;
    r7 = r25;
    r5 = r24;
    r4 = r31;
    r3 = r27;
    r3 = (unsigned int)fn_825DBA60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    r27 = 1040;
    if (((r11) != (0))) goto L_825DB844;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (784))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) != (0))) goto L_825DB808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (544))));
    r11 = r11 + (-2);
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_825DB814;
L_825DB808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (552))));
    if (((r11) != (0))) goto L_825DB844;
L_825DB814:
    r11 = ((unsigned int)stack) + (128);
    f1 = f31;
    r10 = 1;
    r9 = 0;
    r7 = r26;
    r6 = r25;
    *(__vector4 *)(r11) = v77;
    r5 = ((unsigned int)stack) + (128);
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82620218(r3, r4, r5);
    goto L_825DB868;
L_825DB844:
    r11 = 1024;
    v0 = v77;
    r10 = 1072;
    v2 = *(const __vector4 *)(r29);
    v1 = *(const __vector4 *)(r30);
    *(__vector4 *)(((const char *)(r31) + (1024))) = v0;
    *(__vector4 *)(((const char *)(r31) + (1072))) = v77;
    r3 = (unsigned int)fn_8261DCB8(r3, r4, r5);
    *(__vector4 *)(((const char *)(r31) + (int)(r27))) = v1;
L_825DB868:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (784))));
    r10 = ((r11) & 0x00000100u);
    if (((r10) != (0))) goto L_825DB888;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (544))));
    r10 = r10 + (-2);
    r10 = ((r10 >> 5) & 0x00000001u);
    if (((r10) == (0))) goto L_825DB8F0;
L_825DB888:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (816))));
    if (((r10) == (0))) goto L_825DB8F0;
    r10 = ((r11) & 0x00000040u);
    if (((r10) != (0))) goto L_825DB8F0;
    r10 = 656;
    r6 = ((r11) & 0x00000020u);
    r11 = (unsigned int)&lbl_82192438;
    v0 = *(const __vector4 *)(((const char *)(r31) + (656)));
    *(__vector4 *)(r30) = v0;
    r11 = (unsigned int)&lbl_82192438;
    if (((r6) == (0))) goto L_825DB8C0;
    f2 = (double)(*(const float *)(((char *)(r11) + (-3644))));
    goto L_825DB8C4;
L_825DB8C0:
    f2 = f30;
L_825DB8C4:
    r7 = r24;
    f4 = (double)(*(const float *)(((char *)(r11) + (-17264))));
    r5 = r31 + (1096);
    f3 = (double)(*(const float *)(((char *)(r11) + (80))));
    r4 = r31 + (1100);
    f1 = f31;
    r3 = r31;
    r3 = (unsigned int)fn_8261E158(r3, r4, r5);
    r11 = 672;
    v0 = *(const __vector4 *)(((const char *)(r31) + (672)));
    *(__vector4 *)(((const char *)(r31) + (int)(r27))) = v0;
L_825DB8F0:
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
