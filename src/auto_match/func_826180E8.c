#include "xdk/vectorintrinsics.h"

extern int fn_8251FBA8();
extern int fn_825200F0();
extern void fn_82522D98();
extern int fn_82575FA8();
extern int fn_827D6968();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CACDC[];
extern unsigned int lbl_83265A24[];

void fn_826180E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f2 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r31 = r3;
    *(float *)(((char *)(r3) + (16))) = (float)(f1);
    r11 = (unsigned int)&lbl_821CACDC;
    *(float *)(((char *)(r3) + (12))) = (float)(f1);
    r28 = 0;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r8);
    r11 = (unsigned int)&lbl_821CACDC;
    f31 = f1;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r28);
    r3 = r5;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r24 = r4;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r4);
    r30 = r5;
    r25 = r7;
    r26 = r8;
    r3 = (unsigned int)fn_8251FBA8(r3);
    r11 = (r3 >> 3);
    r27 = r28;
    if (((r11) == (0))) goto L_82618210;
    r23 = r11;
    r11 = (unsigned int)&lbl_82192730;
    r29 = r30 + (4);
    r11 = (unsigned int)&lbl_82192730;
    r22 = (unsigned int)&lbl_83265A24;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
L_82618164:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82618204;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_825200F0(r3, r4);
    r5 = -1;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_827D6968(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82618204;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r25;
    r7 = 0;
    f2 = f30;
    r6 = 1;
    f1 = f31;
    r5 = r11 + (16);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    r4 = r29;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r3 = r26;
    r3 = (unsigned int)fn_82575FA8(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82618204;
    r3 = 12;
    if (((r27) != (0))) goto L_826181E8;
    fn_82522D98(r3);
    r27 = r3;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
    goto L_826181F4;
L_826181E8:
    fn_82522D98(r3);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r3);
    r27 = r3;
L_826181F4:
    *(unsigned int *)((r27)) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (432))));
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r28);
L_82618204:
    r23 = r23 + (-1);
    r29 = r29 + (8);
    if (((r23) != (0))) goto L_82618164;
L_82618210:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (400))));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
