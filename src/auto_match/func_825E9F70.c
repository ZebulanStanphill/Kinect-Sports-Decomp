#include "xdk/vectorintrinsics.h"

extern int fn_825E8220();
extern int fn_825EA0B8();
extern int fn_82A1F198();
extern int fn_82BFE128();

void fn_825E9F70(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = r3;
    r25 = r4;
    r26 = r5;
    r3 = (unsigned int)fn_825EA0B8();
    if (((r3) != (0))) goto L_825E9FD0;
    r4 = r30 + (16);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_825E8220(r3, r4);
    r5 = r26;
    r4 = r25;
    r3 = r30;
    r3 = (unsigned int)fn_825EA0B8(r3, r4, r5);
    if (((r3) == (0))) goto L_825E9FD8;
L_825E9FB8:
    r31 = r3;
L_825E9FBC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = ((unsigned int)stack) + (80);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r31;
L_825E9FD0:
    return;
L_825E9FD8:
    r8 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = 0;
    r10 = r30;
L_825E9FE4:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((int)(r7) < (int)(r8))) goto L_825EA000;
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r9) == (r25))) goto L_825EA018;
L_825EA000:
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) < (int)(4))) goto L_825E9FE4;
    r31 = 0;
    goto L_825E9FBC;
L_825EA018:
    r27 = (r11 << 2);
    r6 = 1028;
    r5 = 128;
    r4 = -1;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r30))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82A1F198(r3, r4, r5);
    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r29;
    r3 = (unsigned int)fn_82BFE128(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r28 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825EA078;
L_825EA054:
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82BFE128(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = r28 + (1);
    r29 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((int)(r28) < (int)(r11))) goto L_825EA054;
L_825EA078:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r30))));
    r10 = r30 + (36);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_825EA084:
    r8 = r11 + r9;
    if (((r3) != (0))) goto L_825EA084;
    r5 = r26;
    r4 = r25;
    r3 = r30;
    r3 = (unsigned int)fn_825EA0B8(r3, r4, r5);
    goto L_825E9FB8;
}
