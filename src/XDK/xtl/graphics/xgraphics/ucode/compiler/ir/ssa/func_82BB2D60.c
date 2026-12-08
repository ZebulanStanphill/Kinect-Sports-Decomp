#include "xdk/vectorintrinsics.h"

extern int fn_82AB15D0();
extern int fn_82BB2C20();
extern int fn_82BB9E50();
extern int fn_82BBA368();
extern int memcpy();

void fn_82BB2D60(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r25 = 1;
    r30 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (164))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(1))) goto L_82BB2E00;
    r29 = 204;
    r28 = r31 + (32);
    r27 = r31 + (-124);
L_82BB2DB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (152))));
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (158))));
    r30 = r30 + (1);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
    r28 = (unsigned int)(((char *)(r28) + (8)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    *(unsigned int *)(((const char *)(r27) + (int)(r29))) = (unsigned int)(r11);
    r29 = r29 + (4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r30) <= (int)(r3))) goto L_82BB2DB0;
L_82BB2E00:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82BB2EF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r25;
    r26 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((int)(r9) < (int)(1))) goto L_82BB2E54;
    r11 = r11 + (236);
L_82BB2E38:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (0))) goto L_82BB2EF0;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((int)(r10) <= (int)(r9))) goto L_82BB2E38;
L_82BB2E54:
    r11 = r25;
L_82BB2E58:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82BB2E84;
    r7 = 677;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3);
L_82BB2E84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((int)(r11) < (int)(1))) goto L_82BB30F4;
    r10 = 4;
L_82BB2E9C:
    r9 = 4;
    r11 = r26;
    r8 = r10 + (25);
    ctr = r9;
L_82BB2EAC:
    r9 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r8 + r11;
    r9 = r9 + (91);
    r5 = (r5 << 2);
    r9 = (r9 << 2);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    *(unsigned int *)(((const char *)(r5) + (int)(r31))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82BB2EAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = r7 + (1);
    r10 = r10 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((int)(r7) <= (int)(r11))) goto L_82BB2E9C;
    goto L_82BB30F4;
L_82BB2EF0:
    r11 = r26;
    goto L_82BB2E58;
L_82BB2EF8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r28 = r25;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = 0;
    if (((int)(r3) < (int)(1))) goto L_82BB2FF0;
    r29 = 29;
L_82BB2F20:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r11 + r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82BB9E50(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r28;
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2736))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82BBA368(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r26;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
L_82BB2F6C:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82BB2C20(r3, r4, r5);
    if (((r3) == (0))) goto L_82BB2FB4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 << 2);
    r10 = r29 + r30;
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r11);
    goto L_82BB2FC0;
L_82BB2FB4:
    r11 = r29 + r30;
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r26);
L_82BB2FC0:
    r30 = r30 + (1);
    if (((int)(r30) < (int)(4))) goto L_82BB2F6C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r28) <= (int)(r3))) goto L_82BB2F20;
L_82BB2FF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (228))));
    if (((r3) == (0))) goto L_82BB3040;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = ((unsigned int)stack) + (96);
    r10 = r10 + (7);
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r11);
L_82BB3040:
    r30 = r26;
    r29 = r31 + (100);
L_82BB3048:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (1))) goto L_82BB30A4;
    if (((r3) == (2))) goto L_82BB3098;
    if (((r3) == (3))) goto L_82BB3090;
    if (((int)(r3) <= (int)(3))) goto L_82BB30E4;
    if (((int)(r3) > (int)(7))) goto L_82BB30E4;
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    goto L_82BB30E4;
L_82BB3090:
    *(unsigned int *)((r29)) = (unsigned int)(r25);
    goto L_82BB30E4;
L_82BB3098:
    r11 = 2;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    goto L_82BB30E4;
L_82BB30A4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r28 << 2);
    r10 = (r3 << 2);
    r11 = r11 + r30;
    r9 = ((unsigned int)stack) + (96);
    r11 = r11 + (25);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
L_82BB30E4:
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r30) < (int)(4))) goto L_82BB3048;
L_82BB30F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31 + (196);
    r5 = 32;
    r4 = r11 + (168);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BB313C;
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r26);
    r3 = r31 + (228);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = 30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (184))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82BB313C:
    *(unsigned char *)(((char *)(r31) + (264))) = (unsigned char)(r25);
    return;
}
