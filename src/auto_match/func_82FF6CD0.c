#include "xdk/vectorintrinsics.h"

extern int fn_82FF5400();
extern int fn_82FF59A8();
extern int fn_82FF62F8();
extern int fn_82FF8170();
extern void fn_83005020();
extern void fn_83006B48();
extern int fn_83006BF0();
extern int fn_83006C88();
extern int fn_83006D00();
extern int fn_83006D78();
extern int fn_83006DF0();
extern int fn_83006E68();
extern int fn_83006EF8();
extern void fn_83006F88();
extern double fn_8302AEF0();
extern double fn_8302AFA0();
extern double fn_8302B050();
extern double fn_8302B100();
extern unsigned int lbl_832642F4[];
extern unsigned int lbl_83264334[];

double fn_82FF6CD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r23 = r5;
    r29 = r6;
    if (((r11) == (r10))) goto L_82FF6D14;
L_82FF6CFC:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r30))) goto L_82FF6D14;
    r11 = r11 + (8);
    if (((r11) != (r10))) goto L_82FF6CFC;
L_82FF6D14:
    r10 = r10 - r11;
    r9 = r11 + (4);
    r8 = r10 + (-1);
    r5 = (unsigned int)(0 - (int)r6);
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_82FF729C;
    r31 = (r7 & 0xFFu);
    r25 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) != (0))) goto L_82FF6D9C;
    r6 = r23;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = r30;
    r3 = (unsigned int)fn_82FF62F8(r3, r4, r5, r6);
    if (((r31) != (0))) goto L_82FF6D9C;
    r11 = (unsigned int)&lbl_83264334;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83264334)));
    if (((r10) == (0))) goto L_82FF6D9C;
    r10 = (r29 & 0xFFu);
    if (((r10) != (0))) goto L_82FF6D9C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83264334)));
    r4 = r23;
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (r3 & 0xFFu);
    if (((r10) != (0))) goto L_82FF729C;
L_82FF6D9C:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r11 = 4;
    r24 = 0;
    r27 = 1;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r9 = 0x00010000u;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r11);
    r8 = 0x00020000u;
    r7 = 0x00040000u;
    *(float *)((stack + (104))) = (float)(f31);
    r6 = 0x00080000u;
    *(float *)((stack + (168))) = (float)(f31);
    r5 = (r29 & 0xFFu);
    *(float *)((stack + (200))) = (float)(f31);
    *(float *)((stack + (136))) = (float)(f31);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    *(float *)((stack + (108))) = (float)(f31);
    *(unsigned char *)((stack + (120))) = (unsigned char)(r27);
    *(float *)((stack + (172))) = (float)(f31);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r8);
    *(float *)((stack + (204))) = (float)(f31);
    *(unsigned char *)((stack + (184))) = (unsigned char)(r24);
    *(float *)((stack + (140))) = (float)(f31);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r11);
    r28 = r24;
    *(unsigned char *)((stack + (216))) = (unsigned char)(r24);
    r10 = r24;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (152))) = (unsigned char)(r27);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    if (((r5) != (0))) goto L_82FF6E50;
    r3 = r25 + (60);
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r3 = (unsigned int)fn_82FF8170(r3, r4, r5);
    if (((r3) == (0))) goto L_82FF6E4C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82FF6E50;
L_82FF6E4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
L_82FF6E50:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r11) == (r10))) goto L_82FF6E88;
L_82FF6E70:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r23))) goto L_82FF6E88;
    r11 = r11 + (16);
    if (((r11) != (r10))) goto L_82FF6E70;
L_82FF6E88:
    r10 = r10 - r11;
    r9 = r11 + (4);
    r8 = r10 + (-1);
    r6 = (unsigned int)(0 - (int)r7);
    r11 = (r4 & r9);
    if (((r11) == (0))) goto L_82FF6EB8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r11);
    goto L_82FF6EBC;
L_82FF6EB8:
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r24);
L_82FF6EBC:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    if (((r26) == (0))) goto L_82FF7298;
    r29 = (unsigned int)&lbl_832642F4;
L_82FF6ECC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r4 = r22;
    r3 = r31;
    r3 = (unsigned int)fn_83006EF8(r3, r4);
    r30 = r3;
    if (((r3) == (0))) goto L_82FF6F18;
    f1 = fn_8302AEF0(r3);
    *(float *)((stack + (104))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302AFA0(r3);
    *(float *)((stack + (168))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302B050(r3);
    *(float *)((stack + (200))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302B100(r3);
    *(float *)((stack + (136))) = (float)(f1);
    goto L_82FF6F28;
L_82FF6F18:
    *(float *)((stack + (104))) = (float)(f31);
    *(float *)((stack + (168))) = (float)(f31);
    *(float *)((stack + (200))) = (float)(f31);
    *(float *)((stack + (136))) = (float)(f31);
L_82FF6F28:
    r4 = r23;
    r3 = r31;
    fn_83006F88(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_83006E68(r3);
    r30 = r3;
    if (((r3) == (0))) goto L_82FF6F78;
    f1 = fn_8302AEF0(r3);
    *(float *)((stack + (108))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302AFA0(r3);
    *(float *)((stack + (172))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302B050(r3);
    *(float *)((stack + (204))) = (float)(f1);
    r3 = r30;
    f1 = fn_8302B100(r3);
    *(float *)((stack + (140))) = (float)(f1);
    goto L_82FF6F88;
L_82FF6F78:
    *(float *)((stack + (108))) = (float)(f31);
    *(float *)((stack + (172))) = (float)(f31);
    *(float *)((stack + (204))) = (float)(f31);
    *(float *)((stack + (140))) = (float)(f31);
L_82FF6F88:
    f0 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(*(const float *)((stack + (108))));
    if (((f0) != (f13))) goto L_82FF6FC0;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    if (((r3) != (0))) goto L_82FF6FC0;
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (108))));
    r3 = (unsigned int)fn_83006C88(r3, f1);
    r28 = r27;
    goto L_82FF7044;
L_82FF6FC0:
    if (((r31) == (0))) goto L_82FF6FD4;
    r11 = r31 + (28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_82FF6FD8;
L_82FF6FD4:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
L_82FF6FD8:
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    r4 = r3;
    if (((r3) == (0))) goto L_82FF7010;
    r9 = 0;
    r8 = 4;
    f1 = (double)(*(const float *)((stack + (108))));
    r5 = 0x00010000u;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)fn_82FF5400(r3, r4, r5);
    goto L_82FF7044;
L_82FF7010:
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (104))));
    r3 = (unsigned int)fn_83006C88(r3, f1);
    r6 = 1;
    r5 = 1;
    r4 = ((unsigned int)stack) + (96);
    r28 = r27;
    r3 = (unsigned int)fn_82FF59A8(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r5 = 0;
    fn_83006B48(r3, r4, r5);
L_82FF7044:
    f0 = (double)(*(const float *)((stack + (140))));
    f13 = (double)(*(const float *)((stack + (136))));
    if (((f13) != (f0))) goto L_82FF707C;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    if (((r3) != (0))) goto L_82FF707C;
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (140))));
    r3 = (unsigned int)fn_83006D78(r3, f1);
    r28 = r27;
    goto L_82FF7100;
L_82FF707C:
    if (((r31) == (0))) goto L_82FF7090;
    r11 = r31 + (28);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    goto L_82FF7094;
L_82FF7090:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r24);
L_82FF7094:
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    r4 = r3;
    if (((r3) == (0))) goto L_82FF70CC;
    r9 = 0;
    r8 = 4;
    f1 = (double)(*(const float *)((stack + (140))));
    r5 = 0x00080000u;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = (unsigned int)fn_82FF5400(r3, r4, r5);
    goto L_82FF7100;
L_82FF70CC:
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (136))));
    r3 = (unsigned int)fn_83006D78(r3, f1);
    r6 = 1;
    r5 = 1;
    r4 = ((unsigned int)stack) + (128);
    r28 = r27;
    r3 = (unsigned int)fn_82FF59A8(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r5 = 1;
    fn_83006B48(r3, r4, r5);
L_82FF7100:
    f0 = (double)(*(const float *)((stack + (172))));
    f13 = (double)(*(const float *)((stack + (168))));
    if (((f13) != (f0))) goto L_82FF7138;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    if (((r3) != (0))) goto L_82FF7138;
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (172))));
    r3 = (unsigned int)fn_83006D00(r3, f1);
    r28 = r27;
    goto L_82FF71BC;
L_82FF7138:
    if (((r31) == (0))) goto L_82FF714C;
    r11 = r31 + (28);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
    goto L_82FF7150;
L_82FF714C:
    *(unsigned int *)((stack + (160))) = (unsigned int)(r24);
L_82FF7150:
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    r4 = r3;
    if (((r3) == (0))) goto L_82FF7188;
    r9 = 0;
    r8 = 4;
    f1 = (double)(*(const float *)((stack + (172))));
    r5 = 0x00020000u;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r3 = (unsigned int)fn_82FF5400(r3, r4, r5);
    goto L_82FF71BC;
L_82FF7188:
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (168))));
    r3 = (unsigned int)fn_83006D00(r3, f1);
    r6 = 1;
    r5 = 1;
    r4 = ((unsigned int)stack) + (160);
    r28 = r27;
    r3 = (unsigned int)fn_82FF59A8(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r5 = 2;
    fn_83006B48(r3, r4, r5);
L_82FF71BC:
    f0 = (double)(*(const float *)((stack + (204))));
    f13 = (double)(*(const float *)((stack + (200))));
    if (((f13) != (f0))) goto L_82FF71F4;
    r4 = 3;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    if (((r3) != (0))) goto L_82FF71F4;
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (204))));
    r3 = (unsigned int)fn_83006DF0(r3, f1);
    r28 = r27;
    goto L_82FF7278;
L_82FF71F4:
    if (((r31) == (0))) goto L_82FF7208;
    r11 = r31 + (28);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r11);
    goto L_82FF720C;
L_82FF7208:
    *(unsigned int *)((stack + (192))) = (unsigned int)(r24);
L_82FF720C:
    r4 = 3;
    r3 = r31;
    r3 = (unsigned int)fn_83006BF0(r3, r4, r5);
    r4 = r3;
    if (((r3) == (0))) goto L_82FF7244;
    r9 = 0;
    r8 = 4;
    f1 = (double)(*(const float *)((stack + (204))));
    r5 = 0x00040000u;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r3 = (unsigned int)fn_82FF5400(r3, r4, r5);
    goto L_82FF7278;
L_82FF7244:
    r3 = r31;
    f1 = (double)(*(const float *)((stack + (200))));
    r3 = (unsigned int)fn_83006DF0(r3, f1);
    r6 = 1;
    r5 = 1;
    r4 = ((unsigned int)stack) + (192);
    r28 = r27;
    r3 = (unsigned int)fn_82FF59A8(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r5 = 3;
    fn_83006B48(r3, r4, r5);
L_82FF7278:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_82FF728C;
    r3 = r31;
    fn_83005020(r3);
L_82FF728C:
    r26 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r26) != (0))) goto L_82FF6ECC;
L_82FF7298:
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r23);
L_82FF729C:
    f31 = (double)(*(const double *)((stack + (-96))));
    return f1;
}
