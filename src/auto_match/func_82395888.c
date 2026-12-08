#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_82250A18();
extern void fn_822ABBF0();
extern void fn_82366AE8();
extern void fn_82396F50();
extern int fn_82398250();
extern int fn_823A10B0();
extern int fn_824CCD80();
extern int fn_8251F720();
extern int fn_825603C8();
extern void fn_825604A0();
extern void fn_8265C9E0();
extern float lbl_82193E50;
extern unsigned int lbl_821B5184[];
extern unsigned int lbl_832975B0[];

void fn_82395888(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r31 = r3;
    r3 = 48;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    fn_8265C9E0(r3);
    r26 = 0;
    if (((r3) == (0))) goto L_823958C0;
    r5 = r31 + (380);
    r4 = r30;
    r3 = (unsigned int)fn_823A10B0(r3, r4, r5);
    goto L_823958C4;
L_823958C0:
    r3 = r26;
L_823958C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (732))));
    *(unsigned int *)(((char *)(r31) + (740))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_823958DC;
    *(unsigned int *)((r11)) = (unsigned int)(r26);
L_823958DC:
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    r4 = 0;
    r3 = r31 + (408);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (412))) = (unsigned int)(r3);
    r3 = r31;
    fn_82396F50(r3);
    r27 = r26;
    r29 = r26;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2112))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2108))));
    if (((r30) == (0))) goto L_82395928;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82395928;
    r29 = r30;
    r27 = r28;
L_82395928:
    r11 = (unsigned int)&lbl_821B5184;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r11 = (unsigned int)&lbl_821B5184;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r29) == (0))) goto L_82395970;
    r3 = r29;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82395970;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82395968;
    fn_822315A0(r3);
L_82395968:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
L_82395970:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    r10 = r31 + (2992);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    if (((r29) == (0))) goto L_82395998;
    r3 = r29;
    fn_822315A0(r3);
L_82395998:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    goto L_823959D0;
L_823959A4:
    r28 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    goto L_823959C0;
L_823959B0:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_822ABBF0(r3, r4);
    r30 = r30 + (4);
L_823959C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r30) < (r11))) goto L_823959B0;
    r29 = r29 + (4);
L_823959D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r29) < (r11))) goto L_823959A4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r8) == (r11))) goto L_82395A50;
    r11 = (unsigned int)&lbl_82193E50;
    f0 = (double)(*(const float *)((&lbl_82193E50)));
L_823959F4:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82395A34;
L_82395A00:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (248))));
    if (((r10) == (0))) goto L_82395A14;
    *(unsigned int *)(((char *)(r10) + (72))) = (unsigned int)(r26);
L_82395A14:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (252))));
    if (((r10) == (0))) goto L_82395A24;
    *(unsigned int *)(((char *)(r10) + (72))) = (unsigned int)(r26);
L_82395A24:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    *(float *)(((char *)(r9) + (16))) = (float)(f0);
L_82395A34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r11) != (r10))) goto L_82395A00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r8 = r8 + (4);
    if (((r8) != (r11))) goto L_823959F4;
L_82395A50:
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82398250(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) > (1))) goto L_82395A98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) <= (1))) goto L_82395B90;
L_82395A98:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82395AAC;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82395AAC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 - r10;
    if (((r11) == (0))) goto L_82395B30;
    r11 = (r11 & 0xFFFFFFF8u);
    if (((r11) != (32))) goto L_82395B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    fn_82366AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (556))));
    if (((r11) == (0))) goto L_82395B08;
    r3 = r30 + (32);
    fn_825604A0(r3);
    *(unsigned int *)(((char *)(r30) + (556))) = (unsigned int)(r26);
L_82395B08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 + (-1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    fn_82366AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    goto L_82395B78;
L_82395B30:
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r11) <= (1))) goto L_82395B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (556))));
    if (((r11) == (1))) goto L_82395B70;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r29 = r30 + (32);
    r3 = (unsigned int)fn_824CCD80(r3);
    r4 = r29;
    r5 = 1;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (556))) = (unsigned int)(r11);
L_82395B70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82395B78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (556))));
    if (((r11) == (0))) goto L_82395B90;
    r3 = r31 + (32);
    fn_825604A0(r3);
    *(unsigned int *)(((char *)(r31) + (556))) = (unsigned int)(r26);
L_82395B90:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82395BA0;
    fn_822315A0(r3);
L_82395BA0:
    return;
}
