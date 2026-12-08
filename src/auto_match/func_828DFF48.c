#include "xdk/vectorintrinsics.h"

extern int _CxxThrowException();
extern void fn_822315A0();
extern int fn_8223AAC0();
extern unsigned int fn_828C4360();
extern int fn_828CBA80();
extern void fn_828CCCC0();
extern int fn_828DF3F0();
extern void fn_828E0268();
extern unsigned int fn_828E0270();
extern int fn_828E9D90();
extern int fn_828E9DA8();
extern int fn_828E9FF8();
extern int fn_828EA268();
extern void fn_828EA790();
extern unsigned int lbl_821DDB04[];
extern unsigned int lbl_832143E4[];

void fn_828DFF48(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r25 = 0;
    r21 = r3;
    r23 = r4;
    r22 = r5;
    r27 = r6;
    r29 = r25;
    r24 = r25;
    if (((r6) == (0))) goto L_828E021C;
    r20 = (unsigned int)&lbl_832143E4;
L_828DFF7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r3 = r11 + (-1);
    if (((r11) != (0))) goto L_828DFF90;
    r3 = r25;
L_828DFF90:
    r3 = (unsigned int)fn_828EA268(r3);
    r31 = r3;
    r3 = r23;
    r3 = (unsigned int)fn_828E9DA8(r3);
    r30 = r3;
    r3 = r23;
    r3 = (unsigned int)fn_828E9D90(r3);
    r11 = r30 - r3;
    if (((int)(r31) > (int)(r11))) goto L_828DFFC8;
    r4 = r31;
    r3 = r23;
    r3 = (unsigned int)fn_828E9FF8(r3, r4);
    goto L_828DFFCC;
L_828DFFC8:
    r3 = r25;
L_828DFFCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_828DFFF4;
L_828DFFE4:
    r3 = ((unsigned int)stack) + (80);
    fn_828EA790(r3);
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_828DFFE4;
L_828DFFF4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11 + (12);
    r3 = (unsigned int)fn_828C4360(r3);
    r26 = r3;
    r3 = ((unsigned int)stack) + (88);
    r4 = r26;
    fn_828E0268(r3, r4);
    if (((r11) != (0))) goto L_828E0024;
    r3 = (unsigned int)fn_828CBA80(r3, r4);
    r11 = r3;
L_828E0024:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r28 = r11 + (4);
    r30 = r28;
    if (((r31) == (0))) goto L_828E0068;
L_828E0038:
    r4 = ((unsigned int)stack) + (88);
    r3 = r31 + (16);
    r3 = (unsigned int)fn_828E0270(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828E0058;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_828E0060;
L_828E0058:
    r30 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_828E0060:
    if (((r31) != (0))) goto L_828E0038;
L_828E0068:
    if (((r30) == (r28))) goto L_828E008C;
    r4 = r30 + (16);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_828E0270(r3, r4);
    r11 = (r3 & 0xFFu);
    r11 = r30;
    if (((r11) == (0))) goto L_828E0090;
L_828E008C:
    r11 = r28;
L_828E0090:
    if (((r11) == (r28))) goto L_828E0254;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r5 = r22;
    r4 = r27;
    r3 = ((unsigned int)stack) + (112);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = ((unsigned int)stack) + (80);
    r31 = r25;
    r28 = r25;
    if (((r10) == (r3))) goto L_828E00D4;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r25);
L_828E00D4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_828E00E4;
    fn_822315A0(r3);
L_828E00E4:
    if (((r29) == (0))) goto L_828E0150;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r25);
    if (((r24) == (0))) goto L_828E0128;
    r3 = r24;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828E0128;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_828E0120;
    fn_822315A0(r3);
L_828E0120:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r29);
L_828E0128:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = ((unsigned int)stack) + (104);
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_828E0150;
    fn_822315A0(r3);
L_828E0150:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r23;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r25;
    r30 = r25;
    if (((r28) == (0))) goto L_828E0194;
    r3 = r28;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828E0194;
    r30 = r28;
    r29 = r31;
L_828E0194:
    r3 = r24;
    r24 = r30;
    if (((r3) == (0))) goto L_828E01A8;
    fn_822315A0(r3);
L_828E01A8:
    r4 = r26;
    r3 = ((unsigned int)stack) + (92);
    fn_828E0268(r3, r4);
    r4 = ((unsigned int)stack) + (92);
    r3 = r27;
    r3 = (unsigned int)fn_828DF3F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r3) == (r11))) goto L_828E01F0;
    r4 = r3 + (12);
    r3 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)fn_828E0270(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828E01F0;
    r11 = ((unsigned int)stack) + (80);
    goto L_828E01FC;
L_828E01F0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_828E01FC:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r28) == (0))) goto L_828E0214;
    r3 = r28;
    fn_822315A0(r3);
L_828E0214:
    if (((r27) != (0))) goto L_828DFF7C;
L_828E021C:
    *(unsigned int *)((r21)) = (unsigned int)(r25);
    r6 = 0;
    *(unsigned int *)(((char *)(r21) + (4))) = (unsigned int)(r25);
    r5 = r24;
    r4 = r29;
    r3 = r21;
    fn_828CCCC0(r3, r4, r5, r6);
    if (((r24) == (0))) goto L_828E0248;
    r3 = r24;
    fn_822315A0(r3);
L_828E0248:
    r3 = r21;
    return;
L_828E0254:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r11 = (unsigned int)&lbl_821DDB04;
    r3 = ((unsigned int)stack) + (100);
    r4 = (unsigned int)&lbl_821DDB04;
    r3 = (unsigned int)_CxxThrowException(r3, r4, r5);
}
