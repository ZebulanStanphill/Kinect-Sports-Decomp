#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern void fn_822ABBF0();
extern void fn_822FAF40();
extern void fn_82359698();
extern void fn_82366AE8();
extern void fn_82396088();
extern void fn_82396518();
extern void fn_82396F50();
extern int fn_82397820();
extern int fn_82397BA8();
extern int fn_82399730();
extern int fn_8239FF60();
extern int fn_824CCD80();
extern int fn_825603C8();
extern void fn_825604A0();
extern unsigned int lbl_821B518C[];
extern unsigned int lbl_831C996C[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_82395CE8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;
    unsigned int ctr;

    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r23 = 1;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (672))) = (unsigned int)(r23);
    r25 = r4;
    *(unsigned int *)(((char *)(r3) + (240))) = (unsigned int)(r23);
    r24 = r5;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r3) + (2168))) = (float)(f31);
    fn_82396F50(r3);
    r3 = r31;
    fn_82396518(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    if (((r3) == (0))) goto L_82395D48;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82395D48:
    r26 = 0;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (736))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_82397820(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (680))));
    *(float *)(((char *)(r31) + (516))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (508))) = (unsigned int)(r26);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (512))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (524))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82397BA8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (600))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (604))) = (unsigned int)(r26);
    r4 = 2;
    r3 = r31;
    fn_82359698(r3, r4);
    r4 = 19;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (732))));
    r3 = (unsigned int)fn_8239FF60(r3, r4);
    r3 = r31 + (2992);
    fn_822FAF40(r3);
    r11 = (unsigned int)&lbl_821B518C;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_82395DE4;
L_82395DB8:
    r27 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    goto L_82395DD4;
L_82395DC4:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    fn_822ABBF0(r3, r4);
    r28 = r28 + (4);
L_82395DD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r28) < (r11))) goto L_82395DC4;
    r30 = r30 + (4);
L_82395DE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r30) < (r11))) goto L_82395DB8;
    r4 = 2;
    r3 = r31;
    fn_82359698(r3, r4);
    r10 = (unsigned int)&lbl_831C996C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831C996C)));
    r11 = r11 + (1);
    *(unsigned int *)((&lbl_831C996C)) = (unsigned int)(r11);
    if (((r25) != (0))) goto L_82395E24;
    if (((r24) != (0))) goto L_82395E24;
    r3 = r31;
    r3 = (unsigned int)fn_82399730(r3, r4);
L_82395E24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (732))));
    if (((r11) == (0))) goto L_82395E3C;
    r4 = 11;
L_82395E3C:
    r3 = (unsigned int)fn_8239FF60(r3, r4);
    r3 = r31;
    fn_82396088(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) < (1))) goto L_82395F24;
    if (((r3) != (1))) goto L_82395FF4;
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82395E7C;
    r3 = (unsigned int)fn_82250A18(r3, r4);
L_82395E7C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82395EC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r4 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    fn_82366AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r11 = r11 + (-1);
    r4 = ((r11 >> 5) & 0x00000001u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    fn_82366AE8(r3, r4);
    goto L_82395FF4;
L_82395EC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (556))));
    if (((r11) == (1))) goto L_82395EF0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r29 = r30 + (32);
    r3 = (unsigned int)fn_824CCD80(r3);
    r4 = r29;
    r5 = 1;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (556))) = (unsigned int)(r23);
L_82395EF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (556))));
    if (((r11) == (1))) goto L_82395FF4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = r31 + (32);
    r3 = (unsigned int)fn_824CCD80(r3);
    r4 = r30;
    r5 = 1;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (556))) = (unsigned int)(r23);
    goto L_82395FF4;
L_82395F24:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82395F38;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82395F38:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82395FA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r4 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    fn_82366AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (556))));
    if (((r11) == (0))) goto L_82395F7C;
    r3 = r30 + (32);
    fn_825604A0(r3);
    *(unsigned int *)(((char *)(r30) + (556))) = (unsigned int)(r26);
L_82395F7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 + (-1);
    r4 = ((r11 >> 5) & 0x00000001u);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    fn_82366AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    goto L_82395FDC;
L_82395FA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (556))));
    if (((r11) == (1))) goto L_82395FD4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r29 = r30 + (32);
    r3 = (unsigned int)fn_824CCD80(r3);
    r4 = r29;
    r5 = 1;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r30) + (556))) = (unsigned int)(r23);
L_82395FD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82395FDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (556))));
    if (((r11) == (0))) goto L_82395FF4;
    r3 = r31 + (32);
    fn_825604A0(r3);
    *(unsigned int *)(((char *)(r31) + (556))) = (unsigned int)(r26);
L_82395FF4:
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
