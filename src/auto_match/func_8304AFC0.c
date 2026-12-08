#include "xdk/vectorintrinsics.h"

extern int fn_8304A158();
extern int fn_8304A3A8();
extern int fn_8304AA48();
extern int fn_8304AAD0();
extern int fn_8304AE78();
extern int fn_8307DE78();
extern int fn_8307E060();
extern unsigned int fn_8307E188();
extern int fn_8307E6E0();
extern unsigned int lbl_83265044[];

void fn_8304AFC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (125))));
    r31 = r3;
    if (((r11) == (0))) goto L_8304B03C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    if (((r11) == (0))) goto L_8304B218;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((r11) != (0))) goto L_8304B014;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r3 = (unsigned int)fn_8307DE78(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E6E0(r3);
    r3 = r31;
    r3 = (unsigned int)fn_8304A158(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E060(r3);
L_8304B014:
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = (unsigned int)fn_8307E188(r3, r4);
    r11 = (unsigned int)(0 - (int)r3);
    r11 = (r10 & 0xFFFFFFFEu);
    r11 = (r11 & 0xFFFFFFC3u);
    r3 = r11 + (63);
    return;
L_8304B03C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = 1;
    r11 = 0;
    r6 = 2;
    *(unsigned char *)(((char *)(r31) + (125))) = (unsigned char)(r7);
    r4 = 3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (108))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    *(float *)((stack + (144))) = (float)(f0);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r6);
    r5 = (unsigned int)&lbl_83265044;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    r30 = 8192;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r9) + (220))));
    *(double *)((stack + (80))) = (double)(f13);
    r3 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    r29 = 4096;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r28 = ((unsigned int)stack) + (129);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r4);
    r27 = r31 + (44);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r9 = 0;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    r8 = r27;
    *(unsigned char *)((stack + (160))) = (unsigned char)(r3);
    r7 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83265044)));
    r6 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r4 = (r4 >> 31);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r4);
    *(unsigned char *)((r28)) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r28) + (1))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r28) + (2))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (1))) goto L_8304B220;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r8) == (0))) goto L_8304B204;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (219))));
    r9 = (r10 & 0xFFFFFF80u);
    if (((r9) != (0))) goto L_8304B204;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (312))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (316))));
    if (((r28) == (0))) goto L_8304B204;
    if (((r11) == (0))) goto L_8304B204;
    r30 = (r11 & 0xFFFFF800u);
    r4 = r28;
    r5 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8304AAD0(r3, r4, r5);
    if (((r3) != (1))) goto L_8304B220;
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (1))) goto L_8304B198;
    r3 = 2;
    return;
L_8304B198:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (r29 & 0xFFFFFFFFu);
    r3 = r31;
    r9 = (r11 & 0xFFFFFFFFu);
    r8 = r10 - r9;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r8);
    r3 = (unsigned int)fn_8304A3A8(r3);
    r29 = r3;
    if (((r3) != (1))) goto L_8304B1F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r5 = r30 - r11;
    if (((r5) == (0))) goto L_8304B1E0;
    r4 = r11 + r28;
    r3 = r31;
    r3 = (unsigned int)fn_8304AA48(r3, r4, r5);
    r29 = r3;
    goto L_8304B1E4;
L_8304B1E0:
    r29 = 63;
L_8304B1E4:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8304B1F8:
    r3 = r29;
    return;
L_8304B204:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8304B218:
    r3 = r31;
    r3 = (unsigned int)fn_8304AE78(r3, r4, r5);
L_8304B220:
    return;
}
