#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267C4F0();
extern void fn_82687270();
extern int fn_826A6A38();
extern void fn_826A9280();
extern int fn_826D6290();
extern int fn_826DC448();
extern int fn_826DF4E8();
extern void fn_826E8AF0();
extern void fn_826E9200();
extern void fn_826E9330();
extern void fn_826F33F0();
extern int fn_826F47F0();
extern void fn_82759B10();
extern int fn_8275A528();
extern float lbl_8200D4C0;
extern unsigned int lbl_831566A0[];
extern unsigned int lbl_831E7E64[];

void fn_8275B020(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r28 = r3;
    r3 = r4;
    r31 = r4;
    r25 = r5;
    r3 = (unsigned int)fn_826DF4E8(r3);
    r23 = 0;
    *(unsigned char *)((r28)) = (unsigned char)(r3);
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r23);
    r24 = r31 + (20);
    r5 = (r3 & 0xFFu);
    r3 = r24;
    fn_826A9280(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) != (0))) goto L_8275B0D8;
    r5 = r25;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_826F33F0(r3, r4, r5);
    r3 = r24;
    fn_826A9280(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (788))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    if (((r11) != (0))) goto L_8275B0A8;
    r11 = r31 + (40);
L_8275B0A8:
    r4 = ((unsigned int)stack) + (88);
    r3 = r11;
    fn_826E9200(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) >= (255))) goto L_8275B0CC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1))));
    r11 = r11 | 0x2u;
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r11);
L_8275B0CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    goto L_8275B484;
L_8275B0D8:
    r10 = (r11 & 0x00000010u);
    if (((r10) == (0))) goto L_8275B398;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (788))));
    if (((r3) != (0))) goto L_8275B0F0;
    r3 = r31 + (40);
L_8275B0F0:
    r4 = r28 + (16);
    fn_826E8AF0(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_826DF4E8(r3);
    r11 = (r3 & 0xFFu);
    r10 = (r11 & 0x00000010u);
    if (((r10) == (0))) goto L_8275B118;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1))));
    r10 = r10 | 0x1u;
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r10);
L_8275B118:
    r10 = (unsigned int)&lbl_831E7E64;
    r5 = 0;
    r4 = 20;
    r30 = (r11 & 0xFu);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8275B150;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1))));
    r5 = r30;
    r4 = (unsigned int)(*(const unsigned char *)((r28)));
    r6 = (r11 & 0x1u);
    r3 = (unsigned int)fn_8275A528(r3, r4, r5);
    goto L_8275B154;
L_8275B150:
    r3 = r23;
L_8275B154:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8275B38C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (10))));
    r27 = (r30 & 0xFFFFu);
    if (((r11) != (r27))) goto L_8275B380;
    r26 = r23;
    if (((int)(r27) <= (int)(0))) goto L_8275B1E0;
    r11 = r3 + (12);
    r30 = r23;
L_8275B184:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r31;
    r29 = r30 + r11;
    r3 = (unsigned int)fn_826DF4E8(r3);
    *(unsigned char *)((r29)) = (unsigned char)(r3);
    r5 = r25;
    r4 = r29 + (4);
    r3 = r31;
    fn_826F33F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r11 + (12);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r30 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (4))));
    if (((r10) >= (255))) goto L_8275B1D0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1))));
    r10 = r10 | 0x2u;
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r10);
L_8275B1D0:
    r26 = r26 + (1);
    r30 = r30 + (8);
    if (((int)(r26) < (int)(r27))) goto L_8275B184;
L_8275B1E0:
    r5 = r27;
    r3 = r24;
    fn_826A9280(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) != (19))) goto L_8275B230;
    r3 = r31;
    r3 = (unsigned int)fn_826A6A38(r3);
    r11 = (unsigned int)(short)r3;
    r10 = (unsigned int)&lbl_8200D4C0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    f13 = ((double)(float)(f0));
    f0 = (double)(*(const float *)((&lbl_8200D4C0)));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
L_8275B230:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (272))));
    r10 = r30 + (1);
    *(unsigned int *)(((char *)(r11) + (272))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = r11 + (76);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(0 - (int)r10);
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_8275B26C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 & 0x00000002u);
    r11 = 1;
    if (((r11) != (0))) goto L_8275B270;
L_8275B26C:
    r11 = r23;
L_8275B270:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_8275B2C8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r23);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = (unsigned int)fn_826DC448(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8275B2A8;
    r4 = ((unsigned int)stack) + (96);
    r3 = r28 + (8);
    r3 = (unsigned int)fn_826D6290(r3, r4, r5);
L_8275B2A8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (0))) goto L_8275B484;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_8275B484;
    fn_82687270(r3);
    goto L_8275B484;
L_8275B2C8:
    r11 = (unsigned int)&lbl_831566A0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r27 = (unsigned int)&lbl_831566A0;
    r4 = r29;
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831566A0)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r6 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r27);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r4 = r31;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_826F47F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r11) != (0))) goto L_8275B328;
    r11 = 1;
    if (((r3) == (0))) goto L_8275B32C;
L_8275B328:
    r11 = r23;
L_8275B32C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8275B344;
    r4 = ((unsigned int)stack) + (104);
    r3 = r28 + (8);
    r3 = (unsigned int)fn_826D6290(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_8275B344:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) != (0))) goto L_8275B35C;
    if (((r3) == (0))) goto L_8275B35C;
    fn_82687270(r3);
L_8275B35C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_8275B484;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8275B484;
L_8275B380:
    if (((r3) == (0))) goto L_8275B38C;
    fn_8267C4F0(r3);
L_8275B38C:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r23);
    *(unsigned char *)((r28)) = (unsigned char)(r23);
    goto L_8275B484;
L_8275B398:
    r11 = (r11 & 0x00000040u);
    if (((r11) == (0))) goto L_8275B484;
    r3 = r31;
    r3 = (unsigned int)fn_826A6A38(r3);
    r30 = (r3 & 0xFFFFu);
    r5 = r30;
    r3 = r24;
    fn_826A9280(r3, r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r4 = r28 + (8);
    r3 = (unsigned int)fn_826DC448(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8275B440;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (704))));
    if (((r4) == (0))) goto L_8275B440;
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r11) == (66))) goto L_8275B3FC;
    if (((r11) != (64))) goto L_8275B440;
L_8275B3FC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r10 = 4;
    r6 = 5381;
    r11 = 4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    ctr = r10;
L_8275B414:
    r10 = ((unsigned int)stack) + (88);
    r11 = r11 + (-1);
    r9 = 0x00010000u;
    r8 = r9 | 0x3Fu;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)((int)r6 * (int)r8);
    r6 = r9 + r10;
    if (--ctr != 0) goto L_8275B414;
    r5 = ((unsigned int)stack) + (88);
    r3 = r4;
    fn_82759B10(r3, r4, r5, r6);
L_8275B440:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (788))));
    if (((r3) != (0))) goto L_8275B450;
    r3 = r31 + (40);
L_8275B450:
    r30 = r28 + (16);
    r4 = r30;
    fn_826E8AF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (1))));
    r11 = r11 | 0x2u;
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (788))));
    if (((r11) != (0))) goto L_8275B478;
    r11 = r31 + (40);
L_8275B478:
    r4 = r30;
    r3 = r11;
    fn_826E9330(r3, r4);
L_8275B484:
    return;
}
