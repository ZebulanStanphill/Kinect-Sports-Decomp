#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82250928();
extern int fn_823B53B0();
extern int fn_823B5688();
extern int fn_823B5D10();
extern void fn_823B7228();
extern int fn_823B7A60();
extern int fn_823B8B00();
extern int fn_8288B760();
extern int fn_828ACCE8();
extern unsigned int lbl_831D2D48[];

void fn_823B4F98(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4, r5, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f13, f31;
    unsigned int ctr;

    *(double *)((stack + (-88))) = (double)(f31);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (172))));
    r24 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    f31 = f1;
    r28 = r3 + (172);
    r23 = 0;
    if (((r27) == (r11))) goto L_823B5098;
    r25 = r27 + (8);
    r26 = r27 + (16);
L_823B4FD0:
    r5 = r25;
    r4 = r27;
    r3 = r24;
    r3 = (unsigned int)fn_823B7A60(r3, r4, r5);
    r30 = r26;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r26) == (r29))) goto L_823B504C;
    r31 = r26 + (-4);
L_823B4FF4:
    r8 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r11 = r31 + (12);
    r7 = ((unsigned int)stack) + (96);
    r9 = r23;
    r10 = r23;
    *(unsigned __int64 *)(((char *)(r31) + (-12))) = (unsigned __int64)(r8);
    if (((r7) == (r11))) goto L_823B5024;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r23);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r11)) = (unsigned int)(r23);
L_823B5024:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_823B503C;
    fn_822315A0(r3);
L_823B503C:
    r30 = r30 + (16);
    r31 = r31 + (16);
    if (((r30) != (r29))) goto L_823B4FF4;
L_823B504C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r31 = r29 + (-16);
    if (((r31) == (r29))) goto L_823B5080;
    r30 = r31 + (12);
L_823B5060:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_823B5070;
    fn_822315A0(r3);
L_823B5070:
    r31 = r31 + (16);
    r30 = r30 + (16);
    if (((r31) != (r29))) goto L_823B5060;
L_823B5080:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r11 + (-16);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (176))));
    if (((r27) != (r11))) goto L_823B4FD0;
L_823B5098:
    r3 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r3) == (0))) goto L_823B517C;
    r3 = (unsigned int)fn_828ACCE8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823B517C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (776))));
    if (((r11) == (0))) goto L_823B517C;
    r3 = r24;
    r3 = (unsigned int)fn_823B53B0(r3, r4, r5);
    r3 = r24;
    fn_823B7228(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    if (((r11) == (0))) goto L_823B5108;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_823B5108;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    if (((r11) == (0))) goto L_823B517C;
    r3 = r24;
    f1 = f31;
    r3 = (unsigned int)fn_823B5688(r3, r4, r5);
    goto L_823B517C;
L_823B5108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    if (((r11) == (0))) goto L_823B517C;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823B517C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (80))));
    if (((r11) != (0))) goto L_823B517C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r3 = r11 + (-104);
    if (((r11) != (0))) goto L_823B5144;
    r3 = r23;
L_823B5144:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (324);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823B517C;
    r3 = r24;
    f1 = f31;
    r3 = (unsigned int)fn_823B5D10(r3, r4, r5);
L_823B517C:
    r11 = (unsigned int)&lbl_831D2D48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (124))));
    r11 = (unsigned int)&lbl_831D2D48;
    r10 = (unsigned int)(*(const int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (96))));
    f13 = (double)(__int64)(f13);
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    f0 = (double)(int)(f0);
    *(double *)((stack + (96))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r9) < (r10))) goto L_823B53A4;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r28) == (0))) goto L_823B53A4;
L_823B51C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (124))));
    r28 = r28 + (-1);
    if (((r11) == (0))) goto L_823B53A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (108))));
    r29 = r24 + (108);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (120))));
    r10 = r23;
    if (((r11) == (0))) goto L_823B51F0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B51F0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (r8 >> 1);
    r8 = (r8 & 0x1u);
    if (((r9) > (r11))) goto L_823B5208;
    r11 = r11 - r9;
L_823B5208:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (96))));
    r7 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r31 = (r8 << 3);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r10))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (r9))) goto L_823B5360;
L_823B522C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r4 = r11 + (24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r5 = r11 + r10;
    if (((r8) == (0))) goto L_823B5260;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_823B5260;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_823B5260:
    if (((r8) == (0))) goto L_823B5280;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_823B5280;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_823B5288;
L_823B5280:
    r11 = r23;
    goto L_823B528C;
L_823B5288:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B528C:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r10) == (r5))) goto L_823B52F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_823B52B0:
    r11 = r9;
    if (((r10) > (r9))) goto L_823B52C0;
    r11 = r9 - r10;
L_823B52C0:
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    r11 = 1;
    if (((r10) == (r9))) goto L_823B52DC;
    r11 = r23;
L_823B52DC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_823B52F0;
    r9 = r9 + (1);
    if (((r9) != (r5))) goto L_823B52B0;
L_823B52F0:
    r10 = r23;
    if (((r8) == (0))) goto L_823B530C;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_823B530C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B530C:
    if (((r9) == (r5))) goto L_823B5348;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    if (((r10) == (0))) goto L_823B5338;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_823B5338;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
L_823B5338:
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    r5 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_823B8B00(r3, r4, r5);
L_823B5348:
    r3 = ((unsigned int)stack) + (80);
    fn_82250928(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r10))) goto L_823B522C;
L_823B5360:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r10) == (0))) goto L_823B539C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r11 + (1);
    r9 = (r9 << 1);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r11);
    if (((r9) > (r11))) goto L_823B538C;
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r23);
L_823B538C:
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_823B539C;
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r23);
L_823B539C:
    if (((r28) != (0))) goto L_823B51C4;
L_823B53A4:
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
