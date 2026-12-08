#include "xdk/vectorintrinsics.h"

extern void fn_82FA52E0();
extern int fn_83049EC0();
extern void fn_83049F40();
extern int fn_8304D6C8();
extern int fn_8307DD98();
extern int fn_8307DE78();
extern int fn_8307E060();
extern int fn_8307E5A8();
extern int fn_8307E6E0();
extern unsigned int lbl_831BC770[];

void fn_83049F98(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r31 = r3;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r29 = r4;
    r26 = 0;
    r27 = 45;
    if (((r11) == (0))) goto L_8304A088;
    r3 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_8307DE78(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E6E0(r3);
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r31;
    r3 = (unsigned int)fn_83049EC0(r3, r4, r5);
    r27 = r3;
    r30 = r31 + (96);
    r28 = 2;
L_83049FF4:
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r5) == (0))) goto L_8304A03C;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307DD98(r3, r4, r5);
    if (((r3) != (0))) goto L_8304A03C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (0))) goto L_8304A038;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r26);
L_8304A038:
    *(unsigned int *)((r30)) = (unsigned int)(r26);
L_8304A03C:
    r28 = r28 + (-1);
    r30 = r30 + (8);
    if (((r28) != (0))) goto L_83049FF4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((r27) == (45))) goto L_8304A114;
    if (((r27) == (17))) goto L_8304A114;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E5A8(r3);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r26);
    r11 = (unsigned int)&lbl_831BC770;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831BC770)));
    fn_82FA52E0();
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r26);
    r3 = r31;
    fn_83049F40(r3);
L_8304A088:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    if (((r11) < (r10))) goto L_8304A134;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    if (((r9) == (1))) goto L_8304A120;
    if (((r9) == (0))) goto L_8304A0C4;
    r11 = r9 + (65536);
    r11 = r11 + (-1);
    *(unsigned short *)(((char *)(r31) + (28))) = (unsigned short)(r11);
L_8304A0C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    r8 = r11 - r10;
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r8);
    if (((r9) != (1))) goto L_8304A134;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (104))) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8304A134;
L_8304A114:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E060(r3);
    goto L_8304A134;
L_8304A120:
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r10 - r11;
    r27 = 17;
    r11 = r11 + r9;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_8304A134:
    r4 = r25;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_8304D6C8(r3, r4, r5, r6);
    r3 = r27;
    return;
}
