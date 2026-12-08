#include "xdk/vectorintrinsics.h"

extern int fn_82C10AD0();
extern int fn_82C1E938();
extern int memset();

void fn_82C24020(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = 0;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r22 = r4 + (-24);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r26 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r4 = r22;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    if (((r22) >= (2))) goto L_82C24090;
L_82C2407C:
    r31 = 0x80500000u;
    r31 = r31 | 0xCu;
    r3 = r31;
    return;
L_82C24090:
    r7 = ((unsigned int)stack) + (92);
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    r3 = (unsigned int)fn_82C1E938(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r6 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (224))));
    r5 = 8;
    r4 = 11;
    r23 = 2;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r27 = r10;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    *(unsigned int *)(((char *)(r9) + (108))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned short *)((r8)) = (unsigned short)(r10);
    if (((r10) == (0))) goto L_82C241D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = (r10 << 2);
    r4 = 11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (224))));
    r6 = r11 + (4);
    r5 = r29;
    r3 = (unsigned int)fn_82C10AD0(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = r29;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r30;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r27) == (0))) goto L_82C241D0;
    r28 = 6;
L_82C2415C:
    if (((r28) > (r22))) goto L_82C2407C;
    r10 = ((r11 << 2) & 0x0003FFFCu);
    r7 = ((unsigned int)stack) + (92);
    r30 = r10 + r25;
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (96);
    r4 = r30;
    r3 = r26;
    r29 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_82C1E938(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r7 = ((unsigned int)stack) + (92);
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (96);
    r4 = r30 + (2);
    r3 = r26;
    r3 = (unsigned int)fn_82C1E938(r3, r4, r5, r6, r7);
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r11 = r29 + (1);
    r23 = r23 + (4);
    r11 = (r11 & 0xFFFFu);
    r28 = r28 + (4);
    if (((r11) < (r27))) goto L_82C2415C;
L_82C241D0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = r22 - r11;
    r30 = r10 - r23;
    if (((r30) == (0))) goto L_82C24214;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r4 = r30;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C24214;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r24) + (8))));
    r11 = r10 + r11;
    *(unsigned __int64 *)(((char *)(r24) + (8))) = (unsigned __int64)(r11);
L_82C24214:
    r3 = r31;
    return;
}
