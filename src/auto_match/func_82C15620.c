#include "xdk/vectorintrinsics.h"

extern int fn_82C038C8();
extern int fn_82C130C0();
extern int fn_82C14C30();
extern int fn_82C15150();
extern unsigned int lbl_820ED0B8[];
extern unsigned int lbl_820F8F08[];
extern unsigned int lbl_82154BA8[];

void fn_82C15620(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = 0;
    r28 = r3;
    r23 = r5;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r29 = 0;
    r24 = 0;
    if (((r3) != (0))) goto L_82C15658;
    r3 = 2;
    return;
L_82C15658:
    r25 = r4 + (-24);
    if (((r25) < (18))) goto L_82C157A0;
    r6 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned __int64 *)((r28)));
    r5 = 18;
    r3 = r28;
    r3 = (unsigned int)fn_82C038C8(r3, r4, r5);
    if (((r3) != (18))) goto L_82C157A0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82C157A0;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = (unsigned int)&lbl_82154BA8;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r9 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (4);
    r6 = r6 + r8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)&lbl_82154BA8;
    r8 = (r6 << 8);
    r6 = r10 + (16);
    r5 = r8 + r5;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r8 = (r5 << 8);
    r3 = r8 + r7;
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (2);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r5 = r8 + r7;
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    r4 = r8 + r7;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r7 = r5;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r27 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r26 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r22 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(((char *)(r11) + (1)));
    r11 = r11 + (1);
    *(unsigned short *)((stack + (100))) = (unsigned short)(r7);
    *(unsigned char *)((stack + (105))) = (unsigned char)(r5);
    *(unsigned char *)((stack + (104))) = (unsigned char)(r3);
    *(unsigned char *)((stack + (106))) = (unsigned char)(r8);
    *(unsigned short *)((stack + (102))) = (unsigned short)(r4);
    *(unsigned char *)((stack + (108))) = (unsigned char)(r30);
    *(unsigned char *)((stack + (107))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (109))) = (unsigned char)(r27);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (111))) = (unsigned char)(r22);
    *(unsigned char *)((stack + (110))) = (unsigned char)(r26);
L_82C15768:
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r7 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = r8 - r7;
    if (((r8) != (0))) goto L_82C15788;
    r10 = r10 + (1);
    r9 = r9 + (1);
    if (((r10) != (r6))) goto L_82C15768;
L_82C15788:
    if (((r8) == (0))) goto L_82C157AC;
L_82C15790:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r28)));
    r11 = r11 + r10;
    *(unsigned __int64 *)((r28)) = (unsigned __int64)(r11);
L_82C157A0:
    r3 = 3;
    return;
L_82C157AC:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r8 = r11 + (2);
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    r7 = r11 + r10;
    r6 = (r7 & 0xFFFFu);
    if (((r6) != (6))) goto L_82C15790;
    if (((r25) < (22))) goto L_82C157A0;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r28)));
    r6 = ((unsigned int)stack) + (80);
    r5 = 4;
    r4 = r11 + (18);
    r3 = r28;
    r3 = (unsigned int)fn_82C038C8(r3, r4, r5);
    if (((r3) != (4))) goto L_82C157A0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82C157A0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r6 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r30 = 22;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r5 = r8 + r7;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    r11 = (r5 << 8);
    r4 = r11 + r9;
    r11 = (r4 << 8);
    r11 = r11 + r10;
    if (((r11) < (24))) goto L_82C15984;
    if (((r25) <= (22))) goto L_82C15984;
    r10 = (unsigned int)&lbl_820F8F08;
    r11 = (unsigned int)&lbl_820ED0B8;
    r27 = (unsigned int)&lbl_820F8F08;
    r26 = (unsigned int)&lbl_820ED0B8;
L_82C15858:
    r6 = r30;
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    r3 = r28;
    r3 = (unsigned int)fn_82C130C0(r3, r4, r5, r6);
    r29 = r3;
    if (((r3) != (0))) goto L_82C15968;
    r11 = r26;
    r10 = ((unsigned int)stack) + (112);
    r8 = r26 + (16);
L_82C15884:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82C158A4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82C15884;
L_82C158A4:
    if (((r9) != (0))) goto L_82C158F8;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r24 & 0xFFFFu);
    r31 = r4 + r30;
    r11 = r11 + (1);
    r24 = (r11 & 0xFFFFu);
    if (((r31) > (r25))) goto L_82C159A0;
    r11 = (r24 & 0xFFFFu);
    if (((r11) > (1))) goto L_82C159A0;
    r5 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82C14C30(r3, r4, r5);
    r29 = r3;
    r30 = r31;
    if (((r3) == (0))) goto L_82C1597C;
    r29 = 0;
    goto L_82C1597C;
L_82C158F8:
    r11 = r27;
    r10 = ((unsigned int)stack) + (112);
    r8 = r27 + (16);
L_82C15904:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82C15924;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82C15904;
L_82C15924:
    if (((r9) != (0))) goto L_82C15974;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r28) + (40))));
    r31 = r4 + r30;
    r10 = r31 + (-24);
    if (((int)(r9) > (int)(0))) goto L_82C159A8;
    r6 = r30;
    r5 = r23;
    r3 = r28;
    r3 = (unsigned int)fn_82C15150(r3, r4, r5);
    r29 = r3;
    r30 = r31;
    if (((r3) == (0))) goto L_82C1597C;
L_82C15968:
    r3 = r29;
    return;
L_82C15974:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = r11 + r30;
L_82C1597C:
    if (((r30) < (r25))) goto L_82C15858;
L_82C15984:
    r10 = (unsigned int)(*(const unsigned __int64 *)((r28)));
    r3 = r29;
    r11 = r11 + r10;
    *(unsigned __int64 *)((r28)) = (unsigned __int64)(r11);
    return;
L_82C159A0:
    r29 = 3;
    goto L_82C15984;
L_82C159A8:
    r3 = 1;
    return;
}
