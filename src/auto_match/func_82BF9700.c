#include "xdk/vectorintrinsics.h"

extern int RtlComputeCrc32();
extern int fn_82BF9620();
extern unsigned int lbl_8322BCF8[];
extern unsigned int lbl_8322FD08[];

void fn_82BF9700(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r27 = r3;
    r18 = (unsigned int)(*(const unsigned int *)((r3)));
    r17 = r4;
    r3 = 0;
    r4 = r18;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r5 = r24;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r3 = (unsigned int)RtlComputeCrc32(r3, r4, r5);
    r5 = r21;
    r4 = r19;
    r3 = (unsigned int)RtlComputeCrc32(r3, r4, r5);
    r11 = (unsigned int)&lbl_8322FD08;
    r10 = (unsigned int)&lbl_8322BCF8;
    r8 = (unsigned int)&lbl_8322FD08;
    r20 = r3;
    r9 = 0;
    r30 = 0;
    r26 = (unsigned int)&lbl_8322BCF8;
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (24))));
    r11 = r25;
    if (((r25) == (0))) goto L_82BF97D0;
L_82BF976C:
    r10 = r11 + r9;
    r7 = r26 + (8192);
    r30 = (r10 >> 1);
    r10 = (r30 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    if (((r20) == (r7))) goto L_82BF97A8;
    if (((r20) <= (r7))) goto L_82BF9798;
    r30 = r30 + (1);
    r9 = r30;
    goto L_82BF979C;
L_82BF9798:
    r11 = r30;
L_82BF979C:
    if (((r9) < (r11))) goto L_82BF976C;
    goto L_82BF97D0;
L_82BF97A8:
    if (((r30) == (0))) goto L_82BF97D0;
    r11 = r26 + (8188);
    r11 = r10 + r11;
L_82BF97B8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r20) != (r10))) goto L_82BF97D0;
    r30 = r30 + (-1);
    r11 = r11 + (-4);
    if (((r30) != (0))) goto L_82BF97B8;
L_82BF97D0:
    *(unsigned int *)(((char *)(r8) + (32))) = (unsigned int)(r20);
    *(unsigned short *)(((char *)(r8) + (30))) = (unsigned short)(r30);
    if (((r30) == (r25))) goto L_82BF99A8;
    r10 = (r30 << 1);
    r11 = r26 + (12288);
    r8 = (r30 << 2);
    r9 = r26 + (8192);
    r22 = r10 + r11;
    r23 = r8 + r9;
L_82BF97F8:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r20) != (r11))) goto L_82BF99A8;
    r29 = (unsigned int)(*(const unsigned short *)((r22)));
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_82BF9620(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_82BF9994;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 0x43550000u;
    r8 = r11 | 0x524Cu;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (18))));
    r11 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + r10;
    r11 = r11 + (555);
    r28 = (r11 & 0xFFFFFE00u);
    if (((r9) != (r8))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r31 + (8);
    if (((r11) != (r20))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (12))));
    if (((r11) != (r29))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (14))));
    if (((r28) != (r11))) goto L_82BF9994;
    if (((r28) > (8192))) goto L_82BF9994;
    r5 = r28 + (-8);
    r3 = 0;
    r3 = (unsigned int)RtlComputeCrc32(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) != (r11))) goto L_82BF9994;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (16))));
    r8 = r31 + (44);
    if (((r6) != (r24))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (18))));
    if (((r11) != (r21))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (16))));
    if (((r11) != (r10))) goto L_82BF9994;
    r10 = r8;
    r11 = r18;
    r9 = 0;
    if (((r24) == (0))) goto L_82BF9904;
    r7 = r18 + r24;
L_82BF98E4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r5 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r5;
    if (((r9) != (0))) goto L_82BF9904;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r7))) goto L_82BF98E4;
L_82BF9904:
    if (((r9) != (0))) goto L_82BF9994;
    r10 = r6 + r8;
    r11 = r19;
    if (((r21) == (0))) goto L_82BF9940;
    r8 = r19 + r21;
L_82BF9920:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82BF9940;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82BF9920;
L_82BF9940:
    if (((r9) != (0))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = r11 + r28;
    if (((r9) < (r11))) goto L_82BF9994;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (12))));
    r10 = 0;
    goto L_82BF9970;
L_82BF9964:
    r11 = (r11 << 1);
    r10 = r10 + (1);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r26))));
L_82BF9970:
    if (((r11) != (65534))) goto L_82BF9964;
    r11 = (r9 & 0x1FFFu);
    r9 = (r9 >> 13);
    r8 = r11 + (-1);
    r11 = r11 + r9;
    if (((r10) == (r11))) goto L_82BF99B8;
L_82BF9994:
    r30 = r30 + (1);
    r23 = r23 + (4);
    r22 = r22 + (2);
    if (((r30) != (r25))) goto L_82BF97F8;
L_82BF99A8:
    r3 = 0x00000000u;
    r3 = r3 | 0xFFFFu;
L_82BF99B0:
    return;
L_82BF99B8:
    r11 = (r30 << 1);
    r10 = r26 + (14336);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r10))));
    if (((r11) == (65533))) goto L_82BF99E0;
    if (((r11) == (65534))) goto L_82BF99E0;
    *(unsigned int *)((r17)) = (unsigned int)(r31);
    r3 = r30;
    goto L_82BF99B0;
L_82BF99E0:
    r3 = 0x00000000u;
    r3 = r3 | 0xFFFBu;
    goto L_82BF99B0;
}
