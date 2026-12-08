#include "xdk/vectorintrinsics.h"

extern int fn_82A36838();
extern int fn_82A39260();
extern int fn_82A392D0();
extern unsigned int fn_82A366C8[];

void fn_82A368C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = 0;
    r28 = r4;
    r26 = r5;
    r27 = r6;
    r30 = r7;
    r29 = r3 + (16);
    r11 = (r11 & 0x1u);
    r25 = r31;
    if (((r11) != (0))) goto L_82A36900;
    r3 = (unsigned int)fn_82A36838(r3);
L_82A36900:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)&fn_82A366C8;
    r9 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    r10 = (unsigned int)&fn_82A366C8;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (17200))) = (unsigned int)(r9);
    r28 = r31;
    *(unsigned int *)(((char *)(r29) + (17216))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    if (((r30) == (0))) goto L_82A36984;
L_82A36938:
    if (((r30) >= (32768))) goto L_82A36948;
    r31 = r30;
    goto L_82A36950;
L_82A36948:
    r31 = 0x00000000u;
    r31 = r31 | 0x8000u;
L_82A36950:
    r28 = r28 + (1);
    if (((r30) > (32768))) goto L_82A36960;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
L_82A36960:
    r7 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = r31;
    r4 = r27;
    r3 = r29;
    r3 = (unsigned int)fn_82A39260(r3, r4, r5, r6, r7);
    r30 = r30 - r31;
    r27 = r31 + r27;
    if (((r30) != (0))) goto L_82A36938;
L_82A36984:
    r3 = r29;
    r3 = (unsigned int)fn_82A392D0(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r11) <= (r10))) goto L_82A369A4;
    r25 = 6;
L_82A369A4:
    r3 = r25;
    return;
}
