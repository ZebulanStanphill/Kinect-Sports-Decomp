#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_82699580();
extern int fn_826C6248();
extern void fn_826C7400();
extern void fn_826C9648();
extern int fn_826D2B68();
extern int memcpy();

void fn_826D46F0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[1472];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r21 = r4 + (36);
    r28 = 0;
    r26 = r3;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    if (((r11) == (r21))) goto L_826D5928;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r27 = (r11 & 0xFFFFFFFFu);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826D472C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (52))));
    if (((r11) < (1))) goto L_826D52C4;
    if (((r11) == (1))) goto L_826D4D80;
    if (((r11) < (3))) goto L_826D4764;
    if (((r11) != (3))) goto L_826D5914;
    r11 = 0x00040000u;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r5 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = r26;
    fn_826C7400(r3, r4, r5);
    goto L_826D5914;
L_826D4764:
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r4 = ((unsigned int)stack) + (224);
    r31 = r27 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = ((unsigned int)stack) + (416);
    r30 = 7;
L_826D4790:
    r3 = r29;
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r29 + (88);
    if (((int)(r30) >= (int)(0))) goto L_826D4790;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) == (r11))) goto L_826D47E0;
    r3 = (r10 & 0xFFFFFFFFu);
    r4 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (480))));
    r11 = r11 | 0x1u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (288))) = (unsigned int)(r10);
L_826D47E0:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (r10))) goto L_826D483C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4804;
    r11 = 0;
    goto L_826D4820;
L_826D4804:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r4 = ((unsigned int)stack) + (504);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 1;
L_826D4820:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r9 = ((unsigned int)stack) + (484);
    r10 = r10 | 0x2u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((stack + (292))) = (unsigned int)(r11);
L_826D483C:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (r10))) goto L_826D48D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4860;
    r11 = 0;
    goto L_826D4890;
L_826D4860:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4874;
    r11 = 1;
    goto L_826D4890;
L_826D4874:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = ((unsigned int)stack) + (592);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 2;
L_826D4890:
    r10 = (unsigned int)((int)r11 * (88));
    r9 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r11 = ((unsigned int)stack) + (452);
    r11 = r10 + r11;
    r10 = r9 | 0x4u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)((stack + (260))) = (float)(f0);
    *(float *)((stack + (264))) = (float)(f13);
    *(float *)((stack + (268))) = (float)(f12);
    *(float *)((stack + (272))) = (float)(f11);
    *(float *)((stack + (276))) = (float)(f10);
    *(float *)((stack + (280))) = (float)(f9);
L_826D48D8:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (r10))) goto L_826D4964;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D48FC;
    r11 = 0;
    goto L_826D4940;
L_826D48FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4910;
    r11 = 1;
    goto L_826D4940;
L_826D4910:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4924;
    r11 = 2;
    goto L_826D4940;
L_826D4924:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (680);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 3;
L_826D4940:
    r10 = (unsigned int)((int)r11 * (88));
    r11 = ((unsigned int)stack) + (420);
    r3 = ((unsigned int)stack) + (228);
    r4 = r10 + r11;
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r11 = r11 | 0x8u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r11);
L_826D4964:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (r10))) goto L_826D49FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4988;
    r11 = 0;
    goto L_826D49E0;
L_826D4988:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D499C;
    r11 = 1;
    goto L_826D49E0;
L_826D499C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D49B0;
    r11 = 2;
    goto L_826D49E0;
L_826D49B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D49C4;
    r11 = 3;
    goto L_826D49E0;
L_826D49C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((unsigned int)stack) + (768);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 4;
L_826D49E0:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r9 = ((unsigned int)stack) + (490);
    r10 = r10 | 0x80u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    *(unsigned char *)((stack + (298))) = (unsigned char)(r11);
L_826D49FC:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (r10))) goto L_826D4AA8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4A20;
    r11 = 0;
    goto L_826D4A8C;
L_826D4A20:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4A34;
    r11 = 1;
    goto L_826D4A8C;
L_826D4A34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4A48;
    r11 = 2;
    goto L_826D4A8C;
L_826D4A48:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D4A5C;
    r11 = 3;
    goto L_826D4A8C;
L_826D4A5C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D4A70;
    r11 = 4;
    goto L_826D4A8C;
L_826D4A70:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = ((unsigned int)stack) + (856);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 5;
L_826D4A8C:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r9 = ((unsigned int)stack) + (488);
    r10 = r10 | 0x40u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    *(unsigned short *)((stack + (296))) = (unsigned short)(r11);
L_826D4AA8:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (r10))) goto L_826D4B68;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4ACC;
    r11 = 0;
    goto L_826D4B4C;
L_826D4ACC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4AE0;
    r11 = 1;
    goto L_826D4B4C;
L_826D4AE0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4AF4;
    r11 = 2;
    goto L_826D4B4C;
L_826D4AF4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D4B08;
    r11 = 3;
    goto L_826D4B4C;
L_826D4B08:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D4B1C;
    r11 = 4;
    goto L_826D4B4C;
L_826D4B1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D4B30;
    r11 = 5;
    goto L_826D4B4C;
L_826D4B30:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = ((unsigned int)stack) + (944);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 6;
L_826D4B4C:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r9 = ((unsigned int)stack) + (476);
    r10 = r10 | 0x10u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    *(float *)((stack + (284))) = (float)(f0);
L_826D4B68:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (r10))) goto L_826D4C64;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4B8C;
    r11 = 0;
    goto L_826D4C20;
L_826D4B8C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4BA0;
    r11 = 1;
    goto L_826D4C20;
L_826D4BA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4BB4;
    r11 = 2;
    goto L_826D4C20;
L_826D4BB4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D4BC8;
    r11 = 3;
    goto L_826D4C20;
L_826D4BC8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D4BDC;
    r11 = 4;
    goto L_826D4C20;
L_826D4BDC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D4BF0;
    r11 = 5;
    goto L_826D4C20;
L_826D4BF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r10) != (r11))) goto L_826D4C04;
    r11 = 6;
    goto L_826D4C20;
L_826D4C04:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((unsigned int)stack) + (1032);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 7;
L_826D4C20:
    r30 = (unsigned int)((int)r11 * (88));
    r31 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    if (((r11) == (0))) goto L_826D4C40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_826D4C40:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    if (((r3) == (0))) goto L_826D4C50;
    fn_8267C498(r3);
L_826D4C50:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (299))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    r11 = r11 | 0x20u;
    *(unsigned char *)((stack + (299))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r10);
L_826D4C64:
    r31 = ((unsigned int)stack) + (1120);
    r30 = 7;
L_826D4C6C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-88))));
    r31 = (unsigned int)(((char *)(r31) + (-88)));
    if (((r3) == (0))) goto L_826D4C7C;
    fn_8267C498(r3);
L_826D4C7C:
    r30 = r30 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_826D4C6C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = (unsigned int)(*(const unsigned int *)((stack + (304))));
    if (((r4) != (0))) goto L_826D4CC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r28 = r28 | 0x4u;
    r11 = ((unsigned int)stack) + (100);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r10);
    goto L_826D4CF0;
L_826D4CC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r28 = r28 | 0x8u;
    r3 = r11 + (596);
    r3 = (unsigned int)fn_82694700(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r24 = r3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    r10 = r10 + (1);
    r11 = ((unsigned int)stack) + (112);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
L_826D4CF0:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r28 & 0x00000008u);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_826D4D28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r28 = (r28 & 0xFFFFFFF7u);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_826D4D28;
    r3 = r24;
    fn_826944C8(r3);
L_826D4D28:
    r11 = (r28 & 0x00000004u);
    if (((r11) == (0))) goto L_826D4D4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r28 = (r28 & 0xFFFFFFFBu);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_826D4D4C;
    r3 = r22;
    fn_826944C8(r3);
L_826D4D4C:
    r5 = ((unsigned int)stack) + (108);
    r4 = ((unsigned int)stack) + (224);
    r3 = r26;
    fn_826C9648(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826D4D78;
    fn_826944C8(r3);
L_826D4D78:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    goto L_826D5908;
L_826D4D80:
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r4 = ((unsigned int)stack) + (320);
    r31 = r27 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = ((unsigned int)stack) + (416);
    r30 = 7;
L_826D4DAC:
    r3 = r29;
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r29 + (88);
    if (((int)(r30) >= (int)(0))) goto L_826D4DAC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) == (r11))) goto L_826D4DFC;
    r3 = (r10 & 0xFFFFFFFFu);
    r4 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (480))));
    r11 = r11 | 0x1u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (384))) = (unsigned int)(r10);
L_826D4DFC:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (r10))) goto L_826D4E58;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4E20;
    r11 = 0;
    goto L_826D4E3C;
L_826D4E20:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r4 = ((unsigned int)stack) + (504);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 1;
L_826D4E3C:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r9 = ((unsigned int)stack) + (484);
    r10 = r10 | 0x2u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((stack + (388))) = (unsigned int)(r11);
L_826D4E58:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (r10))) goto L_826D4EF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4E7C;
    r11 = 0;
    goto L_826D4EAC;
L_826D4E7C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4E90;
    r11 = 1;
    goto L_826D4EAC;
L_826D4E90:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = ((unsigned int)stack) + (592);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 2;
L_826D4EAC:
    r10 = (unsigned int)((int)r11 * (88));
    r9 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r11 = ((unsigned int)stack) + (452);
    r11 = r10 + r11;
    r10 = r9 | 0x4u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)((stack + (356))) = (float)(f0);
    *(float *)((stack + (360))) = (float)(f13);
    *(float *)((stack + (364))) = (float)(f12);
    *(float *)((stack + (368))) = (float)(f11);
    *(float *)((stack + (372))) = (float)(f10);
    *(float *)((stack + (376))) = (float)(f9);
L_826D4EF4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (r10))) goto L_826D4F80;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4F18;
    r11 = 0;
    goto L_826D4F5C;
L_826D4F18:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4F2C;
    r11 = 1;
    goto L_826D4F5C;
L_826D4F2C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4F40;
    r11 = 2;
    goto L_826D4F5C;
L_826D4F40:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (680);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 3;
L_826D4F5C:
    r10 = (unsigned int)((int)r11 * (88));
    r11 = ((unsigned int)stack) + (420);
    r3 = ((unsigned int)stack) + (324);
    r4 = r10 + r11;
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r11 = r11 | 0x8u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r11);
L_826D4F80:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (r10))) goto L_826D5018;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D4FA4;
    r11 = 0;
    goto L_826D4FFC;
L_826D4FA4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D4FB8;
    r11 = 1;
    goto L_826D4FFC;
L_826D4FB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D4FCC;
    r11 = 2;
    goto L_826D4FFC;
L_826D4FCC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D4FE0;
    r11 = 3;
    goto L_826D4FFC;
L_826D4FE0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((unsigned int)stack) + (768);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 4;
L_826D4FFC:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r9 = ((unsigned int)stack) + (490);
    r10 = r10 | 0x80u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    *(unsigned char *)((stack + (394))) = (unsigned char)(r11);
L_826D5018:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (r10))) goto L_826D50C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D503C;
    r11 = 0;
    goto L_826D50A8;
L_826D503C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D5050;
    r11 = 1;
    goto L_826D50A8;
L_826D5050:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5064;
    r11 = 2;
    goto L_826D50A8;
L_826D5064:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D5078;
    r11 = 3;
    goto L_826D50A8;
L_826D5078:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D508C;
    r11 = 4;
    goto L_826D50A8;
L_826D508C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = ((unsigned int)stack) + (856);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 5;
L_826D50A8:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r9 = ((unsigned int)stack) + (488);
    r10 = r10 | 0x40u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    *(unsigned short *)((stack + (392))) = (unsigned short)(r11);
L_826D50C4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (r10))) goto L_826D5184;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D50E8;
    r11 = 0;
    goto L_826D5168;
L_826D50E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D50FC;
    r11 = 1;
    goto L_826D5168;
L_826D50FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5110;
    r11 = 2;
    goto L_826D5168;
L_826D5110:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D5124;
    r11 = 3;
    goto L_826D5168;
L_826D5124:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D5138;
    r11 = 4;
    goto L_826D5168;
L_826D5138:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D514C;
    r11 = 5;
    goto L_826D5168;
L_826D514C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = ((unsigned int)stack) + (944);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 6;
L_826D5168:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r9 = ((unsigned int)stack) + (476);
    r10 = r10 | 0x10u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    *(float *)((stack + (380))) = (float)(f0);
L_826D5184:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (r10))) goto L_826D5280;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D51A8;
    r11 = 0;
    goto L_826D523C;
L_826D51A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D51BC;
    r11 = 1;
    goto L_826D523C;
L_826D51BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D51D0;
    r11 = 2;
    goto L_826D523C;
L_826D51D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D51E4;
    r11 = 3;
    goto L_826D523C;
L_826D51E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D51F8;
    r11 = 4;
    goto L_826D523C;
L_826D51F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D520C;
    r11 = 5;
    goto L_826D523C;
L_826D520C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r10) != (r11))) goto L_826D5220;
    r11 = 6;
    goto L_826D523C;
L_826D5220:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((unsigned int)stack) + (1032);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 7;
L_826D523C:
    r30 = (unsigned int)((int)r11 * (88));
    r31 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    if (((r11) == (0))) goto L_826D525C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_826D525C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (320))));
    if (((r3) == (0))) goto L_826D526C;
    fn_8267C498(r3);
L_826D526C:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (395))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    r11 = r11 | 0x20u;
    *(unsigned char *)((stack + (395))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (320))) = (unsigned int)(r10);
L_826D5280:
    r31 = ((unsigned int)stack) + (1120);
    r30 = 7;
L_826D5288:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-88))));
    r31 = (unsigned int)(((char *)(r31) + (-88)));
    if (((r3) == (0))) goto L_826D5298;
    fn_8267C498(r3);
L_826D5298:
    r30 = r30 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_826D5288;
    r4 = ((unsigned int)stack) + (320);
    r3 = r26 + (168);
    r3 = (unsigned int)fn_82699580(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (160))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2816))));
    r10 = r10 | 0x400u;
    *(unsigned int *)(((char *)(r11) + (2816))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (320))));
    goto L_826D5908;
L_826D52C4:
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r4 = ((unsigned int)stack) + (128);
    r31 = r27 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = ((unsigned int)stack) + (416);
    r30 = 7;
L_826D52F0:
    r3 = r29;
    r3 = (unsigned int)fn_826C6248(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r29 + (88);
    if (((int)(r30) >= (int)(0))) goto L_826D52F0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) == (r11))) goto L_826D5340;
    r3 = (r10 & 0xFFFFFFFFu);
    r4 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (480))));
    r11 = r11 | 0x1u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r10);
L_826D5340:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (r10))) goto L_826D539C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D5364;
    r11 = 0;
    goto L_826D5380;
L_826D5364:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r4 = ((unsigned int)stack) + (504);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 1;
L_826D5380:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r9 = ((unsigned int)stack) + (484);
    r10 = r10 | 0x2u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((stack + (196))) = (unsigned int)(r11);
L_826D539C:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (r10))) goto L_826D5438;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D53C0;
    r11 = 0;
    goto L_826D53F0;
L_826D53C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D53D4;
    r11 = 1;
    goto L_826D53F0;
L_826D53D4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = ((unsigned int)stack) + (592);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 2;
L_826D53F0:
    r10 = (unsigned int)((int)r11 * (88));
    r9 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r11 = ((unsigned int)stack) + (452);
    r11 = r10 + r11;
    r10 = r9 | 0x4u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)((stack + (164))) = (float)(f0);
    *(float *)((stack + (168))) = (float)(f13);
    *(float *)((stack + (172))) = (float)(f12);
    *(float *)((stack + (176))) = (float)(f11);
    *(float *)((stack + (180))) = (float)(f10);
    *(float *)((stack + (184))) = (float)(f9);
L_826D5438:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (r10))) goto L_826D54C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D545C;
    r11 = 0;
    goto L_826D54A0;
L_826D545C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D5470;
    r11 = 1;
    goto L_826D54A0;
L_826D5470:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5484;
    r11 = 2;
    goto L_826D54A0;
L_826D5484:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (680);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 3;
L_826D54A0:
    r10 = (unsigned int)((int)r11 * (88));
    r11 = ((unsigned int)stack) + (420);
    r3 = ((unsigned int)stack) + (132);
    r4 = r10 + r11;
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r11 = r11 | 0x8u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r11);
L_826D54C4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (r10))) goto L_826D555C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D54E8;
    r11 = 0;
    goto L_826D5540;
L_826D54E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D54FC;
    r11 = 1;
    goto L_826D5540;
L_826D54FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5510;
    r11 = 2;
    goto L_826D5540;
L_826D5510:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D5524;
    r11 = 3;
    goto L_826D5540;
L_826D5524:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((unsigned int)stack) + (768);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 4;
L_826D5540:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r9 = ((unsigned int)stack) + (490);
    r10 = r10 | 0x80u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    *(unsigned char *)((stack + (202))) = (unsigned char)(r11);
L_826D555C:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) == (r10))) goto L_826D5608;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D5580;
    r11 = 0;
    goto L_826D55EC;
L_826D5580:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D5594;
    r11 = 1;
    goto L_826D55EC;
L_826D5594:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D55A8;
    r11 = 2;
    goto L_826D55EC;
L_826D55A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D55BC;
    r11 = 3;
    goto L_826D55EC;
L_826D55BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D55D0;
    r11 = 4;
    goto L_826D55EC;
L_826D55D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = ((unsigned int)stack) + (856);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 5;
L_826D55EC:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r9 = ((unsigned int)stack) + (488);
    r10 = r10 | 0x40u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    *(unsigned short *)((stack + (200))) = (unsigned short)(r11);
L_826D5608:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (r10))) goto L_826D56C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D562C;
    r11 = 0;
    goto L_826D56AC;
L_826D562C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D5640;
    r11 = 1;
    goto L_826D56AC;
L_826D5640:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5654;
    r11 = 2;
    goto L_826D56AC;
L_826D5654:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D5668;
    r11 = 3;
    goto L_826D56AC;
L_826D5668:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D567C;
    r11 = 4;
    goto L_826D56AC;
L_826D567C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D5690;
    r11 = 5;
    goto L_826D56AC;
L_826D5690:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = ((unsigned int)stack) + (944);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 6;
L_826D56AC:
    r11 = (unsigned int)((int)r11 * (88));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r9 = ((unsigned int)stack) + (476);
    r10 = r10 | 0x10u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    *(float *)((stack + (188))) = (float)(f0);
L_826D56C8:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (r10))) goto L_826D57C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r10) != (r11))) goto L_826D56EC;
    r11 = 0;
    goto L_826D5780;
L_826D56EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r10) != (r11))) goto L_826D5700;
    r11 = 1;
    goto L_826D5780;
L_826D5700:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) != (r11))) goto L_826D5714;
    r11 = 2;
    goto L_826D5780;
L_826D5714:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_826D5728;
    r11 = 3;
    goto L_826D5780;
L_826D5728:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r10) != (r11))) goto L_826D573C;
    r11 = 4;
    goto L_826D5780;
L_826D573C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) != (r11))) goto L_826D5750;
    r11 = 5;
    goto L_826D5780;
L_826D5750:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r10) != (r11))) goto L_826D5764;
    r11 = 6;
    goto L_826D5780;
L_826D5764:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((unsigned int)stack) + (1032);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 7;
L_826D5780:
    r30 = (unsigned int)((int)r11 * (88));
    r31 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    if (((r11) == (0))) goto L_826D57A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_826D57A0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r3) == (0))) goto L_826D57B0;
    fn_8267C498(r3);
L_826D57B0:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (203))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r31))));
    r11 = r11 | 0x20u;
    *(unsigned char *)((stack + (203))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
L_826D57C4:
    r31 = ((unsigned int)stack) + (1120);
    r30 = 7;
L_826D57CC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-88))));
    r31 = (unsigned int)(((char *)(r31) + (-88)));
    if (((r3) == (0))) goto L_826D57DC;
    fn_8267C498(r3);
L_826D57DC:
    r30 = r30 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_826D57CC;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    if (((r4) != (0))) goto L_826D5828;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r28 = r28 | 0x1u;
    r11 = ((unsigned int)stack) + (120);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r23);
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r10);
    goto L_826D5850;
L_826D5828:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r28 = r28 | 0x2u;
    r3 = r11 + (596);
    r3 = (unsigned int)fn_82694700(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r25 = r3;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    r10 = r10 + (1);
    r11 = ((unsigned int)stack) + (116);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
L_826D5850:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r28 & 0x00000002u);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_826D5888;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r28 = (r28 & 0xFFFFFFFDu);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_826D5888;
    r3 = r25;
    fn_826944C8(r3);
L_826D5888:
    r11 = (r28 & 0x1u);
    if (((r11) == (0))) goto L_826D58AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r28 = (r28 & 0xFFFFFFFEu);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_826D58AC;
    r3 = r23;
    fn_826944C8(r3);
L_826D58AC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (53))));
    r9 = 4;
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_826D58C0;
    r9 = 6;
L_826D58C0:
    r11 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r7 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (128);
    r3 = r26;
    r3 = (unsigned int)fn_826D2B68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826D5904;
    fn_826944C8(r3);
L_826D5904:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_826D5908:
    if (((r3) == (0))) goto L_826D5914;
    fn_8267C498(r3);
L_826D5914:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r27) == (r11))) goto L_826D5928;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    goto L_826D472C;
L_826D5928:
    return;
}
