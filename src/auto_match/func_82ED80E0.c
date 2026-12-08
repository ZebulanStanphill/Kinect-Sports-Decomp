#include "xdk/vectorintrinsics.h"

extern int fn_82F2AF38();

void fn_82ED80E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r24 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7764))));
    r11 = (unsigned int)((int)r6 * (276));
    *(unsigned int *)((stack + (388))) = (unsigned int)(r5);
    r22 = r3;
    r21 = r7;
    r20 = r8;
    r25 = r9;
    r31 = r10 + r11;
    r18 = r4;
    if (((r4) >= (r5))) goto L_82ED8348;
    r17 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r30 = 0;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (548))));
    r19 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r15 = (unsigned int)(*(const unsigned int *)((stack + (508))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (460))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (452))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (444))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (436))));
L_82ED8140:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (720))));
    r23 = r30;
    if (((r11) <= (0))) goto L_82ED833C;
L_82ED8150:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = ((unsigned int)stack) + (164);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((unsigned int)stack) + (148);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r7 = ((unsigned int)stack) + (156);
    r5 = (r9 | r8);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r14 = ((unsigned int)stack) + (160);
    r6 = (r5 | r6);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (500))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = ((unsigned int)stack) + (144);
    r4 = (r6 | r4);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (152);
    r6 = (r4 | r3);
    *(unsigned __int64 *)((stack + (192))) = (unsigned __int64)(r31);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r8);
    r8 = r20;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r6);
    r6 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r4 = r23;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r5);
    r5 = r18;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r30);
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    *(unsigned int *)((stack + (184))) = (unsigned int)(r7);
    r7 = r21;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    r3 = r22;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r15);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r31 = (r31 | r30);
    r3 = (unsigned int)fn_82F2AF38(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r9 = r5 + r11;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    *(unsigned int *)((r25)) = (unsigned int)(r9);
    r4 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r5 = r11 + r9;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    *(unsigned int *)((r24)) = (unsigned int)(r5);
    r5 = r8 + r9;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r11 + r7;
    *(unsigned int *)((r26)) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r10 + r11;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = r11 + r8;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = r11 + r6;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (192))));
    r9 = r6 + r7;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    *(unsigned int *)((r29)) = (unsigned int)(r8);
    if (((r31) == (0))) goto L_82ED8310;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r4) > (r5))) goto L_82ED82E8;
    if (((r4) > (r9))) goto L_82ED82C8;
    r11 = r11 + r4;
    r11 = r11 + (1);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = ((r10) & 0xFF3FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r9);
    goto L_82ED831C;
L_82ED82C8:
    r10 = 1;
L_82ED82CC:
    r11 = r11 + r9;
    r9 = r11 + (2);
    *(unsigned int *)((r19)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (r8 & 0xFF3FFFFFu) | ((((r10 << 23) | (r10 >> 9))) & 0x00C00000u);
    *(unsigned int *)((r31)) = (unsigned int)(r8);
    goto L_82ED831C;
L_82ED82E8:
    r10 = 1;
    if (((r5) > (r9))) goto L_82ED82CC;
    r11 = r11 + r5;
    r9 = r11 + (2);
    *(unsigned int *)((r19)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (r8 & 0xFF3FFFFFu) | ((((r10 << 22) | (r10 >> 10))) & 0x00C00000u);
    *(unsigned int *)((r31)) = (unsigned int)(r8);
    goto L_82ED831C;
L_82ED8310:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r11) & 0xFF3FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
L_82ED831C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (720))));
    r23 = r23 + (1);
    r31 = r31 + (276);
    r21 = r21 + (1536);
    r20 = r20 + (12);
    if (((r23) < (r11))) goto L_82ED8150;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (388))));
L_82ED833C:
    r18 = r18 + (1);
    if (((r18) < (r5))) goto L_82ED8140;
L_82ED8348:
    return;
}
