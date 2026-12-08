#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8268ACE8();
extern int fn_8278FD18();
extern void fn_827905B0();
extern void fn_82790FA0();
extern int fn_82791138();
extern unsigned int fn_827912D8();
extern void fn_82795A28();
extern void fn_82795E00();
extern int fn_82796240();
extern int fn_82796498();
extern int fn_82796628();
extern int fn_82796E58();

void fn_82796EF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = r3;
    r26 = r4;
    r30 = r5;
    r31 = r6;
    r15 = r7;
    r16 = r8;
    r17 = r9;
    if (((r6) != (0))) goto L_82796F30;
    r3 = 0;
    goto L_82797340;
L_82796F30:
    r3 = r25;
    r3 = (unsigned int)fn_827912D8(r3);
    if (((r30) <= (r3))) goto L_82796F4C;
    r3 = r25;
    r3 = (unsigned int)fn_827912D8(r3);
    r30 = r3;
L_82796F4C:
    r18 = 0;
    if (((r31) != (-1))) goto L_82796F7C;
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    r31 = r18;
    if (((r11) == (0))) goto L_82796F7C;
    r11 = r26;
L_82796F6C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    r31 = r31 + (1);
    if (((r10) != (0))) goto L_82796F6C;
L_82796F7C:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r6 = r26;
    r5 = r31;
    r4 = r30;
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    r5 = r30;
    r4 = r25;
    r3 = ((unsigned int)stack) + (88);
    r21 = r31;
    r3 = (unsigned int)fn_82791138(r3, r4, r5);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r22) == (0))) goto L_82796FE0;
    if (((int)(r24) < (int)(0))) goto L_82796FE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = r18;
    if (((int)(r24) < (int)(r11))) goto L_82796FE4;
L_82796FE0:
    r11 = 1;
L_82796FE4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82797000;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (r24 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_82797004;
L_82797000:
    r11 = r18;
L_82797004:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r23 = r11;
    r20 = r18;
    r19 = r18;
L_82797014:
    if (((r22) == (0))) goto L_82797034;
    if (((int)(r24) < (int)(0))) goto L_82797034;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = r18;
    if (((int)(r24) < (int)(r11))) goto L_82797038;
L_82797034:
    r11 = 1;
L_82797038:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8279706C;
    r4 = r17;
    r3 = r25;
    r3 = (unsigned int)fn_82796498(r3, r4, r5);
    r11 = r25 + (12);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    r28 = r18;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_8279706C:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (r24 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r8) == (0))) goto L_827970A0;
    r3 = r31;
    r3 = (unsigned int)fn_8278FD18(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82797098;
    r8 = r8 + (-1);
L_82797098:
    if (((r8) != (0))) goto L_827970B0;
L_827970A0:
    r5 = r17;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r3 = r31;
    fn_82790FA0(r3, r4, r5);
L_827970B0:
    r30 = r18;
    r9 = -1;
    if (((r15) != (0))) goto L_827970E4;
    r11 = (r20 & 0xFFFFu);
    if (((r11) != (13))) goto L_827970E4;
    r11 = (unsigned int)(*(const unsigned short *)((r26)));
    if (((r11) != (10))) goto L_827970E4;
    r21 = r21 + (-1);
    r26 = r26 + (2);
    if (((r21) == (0))) goto L_827972A8;
L_827970E4:
    if (((r21) == (0))) goto L_82797128;
    r11 = r26;
L_827970F0:
    r20 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r20;
    if (((r20) == (10))) goto L_82797124;
    if (((r20) == (13))) goto L_82797124;
    if (((r20) == (0))) goto L_82797128;
    r30 = r30 + (1);
    r11 = r11 + (2);
    if (((r30) < (r21))) goto L_827970F0;
    goto L_82797128;
L_82797124:
    r9 = r30;
L_82797128:
    r27 = (r20 & 0xFFFFu);
    if (((r27) == (10))) goto L_8279713C;
    if (((r27) != (13))) goto L_82797140;
L_8279713C:
    r30 = r30 + (1);
L_82797140:
    if (((r9) == (-1))) goto L_827971F0;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    if (((int)(r24) >= (int)(r10))) goto L_82797164;
    r11 = r24 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
L_82797164:
    r5 = r17;
    r4 = ((unsigned int)stack) + (96);
    r3 = r25;
    r3 = (unsigned int)fn_82796628(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = r3;
    fn_827905B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 0;
    r6 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r5 = r31;
    r3 = r29;
    r8 = r11 - r28;
    r3 = (unsigned int)fn_82796240(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = r16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r7 = r30;
    r6 = r28;
    r5 = r26;
    r3 = r31;
    r29 = r11 - r28;
    fn_82795E00(r3, r4, r5, r6, r7, r8);
    if (((r29) == (0))) goto L_8279720C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r29;
    if (((r29) < (r5))) goto L_827971E0;
    r11 = r5;
L_827971E0:
    r3 = r31;
    r4 = r5 - r11;
    fn_82795A28(r3, r4, r5);
    goto L_8279720C;
L_827971F0:
    r8 = r16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r7 = r30;
    r6 = r28;
    r5 = r26;
    r3 = r31;
    fn_82795E00(r3, r4, r5, r6, r7, r8);
L_8279720C:
    if (((r27) == (13))) goto L_8279721C;
    if (((r27) != (10))) goto L_82797264;
L_8279721C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (32))));
    r10 = (r11 & 0x00000002u);
    r10 = (unsigned int)(0 - (int)r10);
    r10 = (r10 & 0x3u);
    r10 = r10 + (10);
    if (((r27) == (r10))) goto L_82797264;
    r11 = (r11 & 0x00000002u);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = r30 + r28;
    r8 = (unsigned int)(0 - (int)r11);
    r11 = (r9 << 1);
    r10 = r11 + r10;
    r11 = (r9 & 0x3u);
    r11 = r11 + (10);
    *(unsigned short *)(((char *)(r10) + (-2))) = (unsigned short)(r11);
L_82797264:
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r23);
    r10 = (r30 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r21 = r21 - r30;
    r26 = r10 + r26;
    r19 = r30 + r19;
    r28 = r18;
    r23 = r11 + r23;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    if (((int)(r24) >= (int)(r9))) goto L_82797298;
    r24 = r24 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
L_82797298:
    if (((r21) == (0))) goto L_827972A8;
    if (((r27) != (0))) goto L_82797014;
L_827972A8:
    r10 = (r24 << 2);
L_827972AC:
    if (((int)(r24) < (int)(0))) goto L_827972C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = r18;
    if (((int)(r24) < (int)(r11))) goto L_827972C8;
L_827972C4:
    r11 = 1;
L_827972C8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827972FC;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r23);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r23 = r11 + r23;
    if (((int)(r24) >= (int)(r9))) goto L_827972AC;
    r24 = r24 + (1);
    r10 = r10 + (4);
    goto L_827972AC;
L_827972FC:
    r3 = r25;
    r3 = (unsigned int)fn_82796E58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r16) + (42))));
    r11 = (r11 & 0x00000100u);
    if (((r11) == (0))) goto L_82797324;
    r3 = r16 + (16);
    r3 = (unsigned int)fn_8268ACE8(r3);
    r11 = 1;
    if (((r3) != (0))) goto L_82797328;
L_82797324:
    r11 = r18;
L_82797328:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8279733C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (32))));
    r11 = r11 | 0x1u;
    *(unsigned char *)(((char *)(r25) + (32))) = (unsigned char)(r11);
L_8279733C:
    r3 = r19;
L_82797340:
    return;
}
