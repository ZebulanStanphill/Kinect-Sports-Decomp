#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_826826A8();
extern void fn_826828D8();
extern void fn_82683270();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_82696B20();
extern unsigned int fn_8269A678();
extern int fn_8269CEE0();
extern void fn_826C3768();
extern int fn_826F6FA8();
extern int fn_8270EE88();
extern unsigned int lbl_8200579C[];
extern float lbl_8200DFF4;

void fn_8270F148(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f31;
    unsigned int ctr;

    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (56))));
    r25 = r3;
    r30 = r4;
    f31 = f1;
    if (((r11) != (0))) goto L_8270F178;
    r3 = 0;
    goto L_8270F574;
L_8270F178:
    r21 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (304))));
    r24 = 0;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (40))));
    r31 = r24;
    if (0) goto L_8270F570;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r23 = r24;
    *(unsigned char *)((stack + (96))) = (unsigned char)(r24);
    r20 = r24;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r22 = r24;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r26 = r24;
    if (((r11) == (0))) goto L_8270F1C8;
    r4 = r25;
    r3 = ((unsigned int)stack) + (88);
    fn_826C3768(r3, r4);
    goto L_8270F338;
L_8270F1C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    if (((r11) == (0))) goto L_8270F1E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    r10 = ((r10) & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_8270F1E4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    if (((r31) == (0))) goto L_8270F200;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r11 = ((r11) & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_8270F200:
    r20 = r31;
    if (((r31) == (0))) goto L_8270F21C;
    r3 = r31;
    r3 = (unsigned int)fn_826824B0(r3, r4);
    r23 = r31 + (16);
    goto L_8270F284;
L_8270F21C:
    r4 = r25 + (16);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8269CEE0(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_8270F24C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_8270F24C:
    r22 = r31;
    if (((r31) == (0))) goto L_8270F338;
    r3 = r31;
    fn_8267C498(r3);
    r3 = r31;
    fn_8267C498(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r23 = r31 + (104);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
L_8270F284:
    if (((r23) == (0))) goto L_8270F338;
    *(unsigned char *)((stack + (128))) = (unsigned char)(r24);
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_826F6FA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r4 = r3 + (120);
    r6 = ((unsigned int)stack) + (128);
    r5 = r25 + (20);
    r3 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8270F330;
    r5 = r26;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (88);
    fn_826C3768(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_8270F30C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_8270F30C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8270F30C:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r24);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_8270F32C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_8270F32C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8270F32C:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r24);
L_8270F330:
    r3 = ((unsigned int)stack) + (128);
    fn_82696330(r3);
L_8270F338:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_8270F4BC;
    *(unsigned char *)((stack + (144))) = (unsigned char)(r24);
    if (((r26) != (0))) goto L_8270F3C0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (52))));
    if (((r3) == (0))) goto L_8270F3A0;
    r4 = r30;
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_8270F3A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    r3 = r31;
    fn_8267C498(r3);
    if (((r26) != (0))) goto L_8270F3C0;
L_8270F3A0:
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_826F6FA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
L_8270F3C0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    if (((int)(r29) <= (int)(0))) goto L_8270F424;
    r27 = r29 + (-1);
    if (((int)(r27) < (int)(0))) goto L_8270F424;
    r31 = r26 + (8);
    r30 = (r27 << 4);
L_8270F3DC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (16);
    r28 = r10 + r30;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r11) < (r9))) goto L_8270F404;
    r3 = r31;
    fn_826826A8(r3);
L_8270F404:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_8270F418;
    r4 = r28;
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
L_8270F418:
    r27 = r27 + (-1);
    r30 = r30 + (-16);
    if (((int)(r27) >= (int)(0))) goto L_8270F3DC;
L_8270F424:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (unsigned int)&lbl_8200579C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r8 = ((unsigned int)stack) + (144);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r6 = (unsigned int)&lbl_8200579C;
    r11 = r11 - r9;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r8);
    r10 = (r7 << 5);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r6);
    r11 = (unsigned int)((int)r11 >> 4);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r23);
    *(unsigned char *)((stack + (180))) = (unsigned char)(r24);
    r6 = 0;
    r11 = r11 + r10;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (160);
    r11 = r11 + (-32);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r29);
    r31 = r26 + (8);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (160);
    fn_826828D8(r3);
    if (((int)(r29) <= (int)(0))) goto L_8270F4B4;
    r4 = r29;
    r3 = r31;
    fn_82683270(r3, r4);
L_8270F4B4:
    r3 = ((unsigned int)stack) + (144);
    fn_82696330(r3);
L_8270F4BC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (57))));
    if (((r11) == (0))) goto L_8270F4D0;
    *(unsigned char *)(((char *)(r25) + (56))) = (unsigned char)(r24);
    goto L_8270F510;
L_8270F4D0:
    r11 = (unsigned int)&lbl_8200DFF4;
    r4 = r21;
    r3 = r25;
    f0 = (double)(*(const float *)((&lbl_8200DFF4)));
    f0 = (double)(float)(f31 * f0);
    f0 = (double)(int)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r3 = (unsigned int)fn_8270EE88(r3, r4, r5);
    if (((int)(r29) <= (int)(0))) goto L_8270F50C;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r25) + (40))));
    r11 = r3 + r11;
    *(unsigned __int64 *)(((char *)(r25) + (40))) = (unsigned __int64)(r11);
    goto L_8270F510;
L_8270F50C:
    *(unsigned __int64 *)(((char *)(r25) + (40))) = (unsigned __int64)(r21);
L_8270F510:
    r31 = 1;
    if (((r22) == (0))) goto L_8270F524;
    r3 = r22;
    fn_8267C498(r3);
L_8270F524:
    if (((r20) == (0))) goto L_8270F534;
    r3 = r20;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8270F534:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_8270F550;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) == (0))) goto L_8270F550;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8270F550:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_8270F570;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8270F570;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_8270F570:
    r3 = r31;
L_8270F574:
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
