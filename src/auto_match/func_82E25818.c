#include "xdk/vectorintrinsics.h"

extern void fn_82E4BB50();
extern void fn_82E4BEC0();
extern unsigned int fn_82E4BED0();
extern int fn_82E4C858();
extern int fn_82E4E1C8();

void fn_82E25818(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r30 = r3;
    r29 = r4;
    r22 = r5;
    r24 = r6;
    r25 = r7;
    r26 = r8;
    r23 = r9;
    r21 = r10;
    if (((r3) != (0))) goto L_82E25858;
    r3 = 1;
    return;
L_82E25858:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r11 = (unsigned int)(*(const unsigned char *)((r20)));
    if (((r11) == (0))) goto L_82E25894;
    r7 = r23;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r6 = r26;
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (464))));
    r5 = r25;
    r4 = r24;
    r3 = r30;
    fn_82E4BB50(r3, r4, r5, r6, r7, r8, r9);
L_82E25888:
    r3 = 0;
    return;
L_82E25894:
    r3 = r29;
    r3 = (unsigned int)fn_82E4E1C8(r3);
    if (((r3) != (0))) goto L_82E258B0;
L_82E258A4:
    r3 = 4;
    return;
L_82E258B0:
    if (((r26) == (0))) goto L_82E258DC;
    r10 = 0x30320000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r9 = r10 | 0x3449u;
    if (((r11) == (r9))) goto L_82E258DC;
    r10 = 0x56550000u;
    r9 = r10 | 0x5949u;
    if (((r11) != (r9))) goto L_82E258A4;
L_82E258DC:
    r3 = r30;
    r3 = (unsigned int)fn_82E4BED0(r3);
    if (((int)(r3) <= (int)(0))) goto L_82E25950;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r9 = (r10 >> 3);
    r8 = r11 + (-1);
    r11 = (unsigned int)((int)r3 / (int)r9);
    r7 = (r9 & ~r8);
    r6 = (unsigned int)((int)r11 * (int)r9);
    if (((r6) != (r3))) goto L_82E258A4;
    r10 = 0x32310000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r8 = r10 | 0x5659u;
    if (((r9) != (r8))) goto L_82E25938;
    r10 = (r3 & 0x1u);
    if (((r10) != (0))) goto L_82E258A4;
L_82E25938:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) != (r10))) goto L_82E25950;
    r4 = 0;
    r3 = r30;
    fn_82E4BEC0(r3, r4);
L_82E25950:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (508))));
    if (((r27) == (0))) goto L_82E25A3C;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    if (((r28) == (0))) goto L_82E25A3C;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = 1;
    r18 = (unsigned int)(*(const unsigned char *)((stack + (479))));
    r19 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r21 = (r21 & 0xFFu);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (492))));
    *(unsigned int *)((stack + (232))) = (unsigned int)(r10);
    r10 = r23;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r9);
    r9 = r26;
    r16 = (unsigned int)(*(const unsigned char *)((stack + (503))));
    r15 = (unsigned int)(*(const unsigned char *)((stack + (487))));
    r8 = -1;
    r23 = (unsigned int)(*(const unsigned __int64 *)((stack + (464))));
    r7 = r25;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r3);
    r6 = r24;
    r5 = r22;
    *(unsigned int *)((stack + (224))) = (unsigned int)(r11);
    r4 = r29;
    *(unsigned int *)((stack + (212))) = (unsigned int)(r31);
    r3 = r30;
    *(unsigned int *)((stack + (228))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r19);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r15);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r23);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r3 = (unsigned int)fn_82E4C858(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r9 = r5 - r4;
    r8 = r11 - r10;
    *(unsigned int *)((r27)) = (unsigned int)(r9);
    *(unsigned int *)((r28)) = (unsigned int)(r8);
    goto L_82E25AD0;
L_82E25A3C:
    r3 = (unsigned int)(*(const unsigned char *)((stack + (503))));
    r11 = 0;
    r28 = (unsigned int)(*(const unsigned char *)((stack + (479))));
    r4 = r29;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r11);
    r31 = 1;
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r11);
    r27 = (r21 & 0xFFu);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r3);
    r3 = r30;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r11);
    r10 = r23;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    r7 = r25;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r6 = r24;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r5 = r22;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (492))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (464))));
    r29 = (unsigned int)(*(const unsigned char *)((stack + (487))));
    *(unsigned int *)((stack + (180))) = (unsigned int)(r8);
    r8 = -1;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r9);
    r9 = r26;
    *(unsigned int *)((stack + (212))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r30);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82E4C858(r3, r4, r5);
L_82E25AD0:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)((int)r31 >> 31);
    r9 = (r11 >> 31);
    *(unsigned char *)((r20)) = (unsigned char)(r7);
    if (((r3) == (0))) goto L_82E25888;
    if (((r3) != (-3))) goto L_82E25B04;
    r3 = 3;
    return;
L_82E25B04:
    r3 = 4;
    if (((r3) == (-2))) goto L_82E25B14;
    r3 = 6;
L_82E25B14:
    return;
}
