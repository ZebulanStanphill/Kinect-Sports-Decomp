#include "xdk/vectorintrinsics.h"

extern int fn_82C3C340();
extern int fn_82E38B30();
extern int fn_82E38C18();
extern unsigned int fn_82E38D58();
extern unsigned int fn_82E38DE8();
extern int fn_82E38E78();
extern float lbl_82005CCC;

void fn_82E39858(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r9, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0, f13;

    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r27 = r3;
    r26 = r4;
    r29 = r5;
    r30 = r6;
    r28 = r7;
    r31 = r8;
    if (((r11) == (0))) goto L_82E398AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r11) == (0))) goto L_82E398AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    if (((r11) != (100))) goto L_82E398AC;
L_82E398A0:
    r3 = 0;
    return;
L_82E398AC:
    r7 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r5 = r28;
    r3 = (unsigned int)fn_82E38B30(r3, r4, r5);
    r11 = 0;
    *(unsigned short *)(((char *)(r31) + (20))) = (unsigned short)(r3);
    r6 = r3;
    *(unsigned short *)(((char *)(r31) + (22))) = (unsigned short)(r11);
    r5 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82C3C340(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r9) != (0))) goto L_82E39920;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) == (0))) goto L_82E39920;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    goto L_82E39A5C;
L_82E39920:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (5))));
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (7))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r9) == (0))) goto L_82E3995C;
    r7 = r27;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r5 = r28;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82E38DE8(r3, r4, r5, r6, r7, r8);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
L_82E3995C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82E399A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (0))) goto L_82E399A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r11) != (0))) goto L_82E3998C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82E399A0;
L_82E3998C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) <= (4))) goto L_82E3999C;
    r11 = 4;
L_82E3999C:
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
L_82E399A0:
    if (((r27) > (2))) goto L_82E399B4;
    r11 = 15;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    goto L_82E39A5C;
L_82E399B4:
    r7 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = (unsigned int)&lbl_82005CCC;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r6);
    f13 = (double)(*(const double *)((stack + (80))));
    f11 = (double)(__int64)(f13);
    f10 = (double)(__int64)(f0);
    f9 = ((double)(float)(f11));
    f11 = (double)(*(const float *)((&lbl_82005CCC)));
    f8 = ((double)(float)(f10));
    f0 = (double)(float)(f9 / f8);
    f7 = (double)(float)(f13 / f0);
    f6 = (double)(int)(f7);
    *(double *)((stack + (80))) = (double)(f6);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r4;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r3);
    f5 = (double)(*(const double *)((stack + (80))));
    f4 = (double)(__int64)(f5);
    f3 = ((double)(float)(f4));
    f2 = (double)(float)(f3 - f12);
    if (((f2) > (f11))) goto L_82E39A50;
    f0 = (double)(float)(f13 / f0);
    f13 = (double)(int)(f0);
    *(double *)((stack + (80))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (80))));
    f10 = (double)(__int64)(f11);
    f9 = ((double)(float)(f10));
    f11 = (double)(float)(f9 - f12);
L_82E39A50:
    r11 = 36;
    f0 = (double)(int)(f11);
L_82E39A5C:
    if (((r27) == (1))) goto L_82E39AB0;
    if (((r27) == (2))) goto L_82E39AA8;
    if (((r27) != (3))) goto L_82E398A0;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82E39A8C;
    r11 = 355;
    goto L_82E39AB4;
L_82E39A8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r10 = (unsigned int)(0 - (int)r11);
    r11 = ((r9) & 0x00000002u);
    r8 = r11 + (354);
    *(unsigned short *)((r31)) = (unsigned short)(r8);
    goto L_82E39AB8;
L_82E39AA8:
    r11 = 353;
    goto L_82E39AB4;
L_82E39AB0:
    r11 = 352;
L_82E39AB4:
    *(unsigned short *)((r31)) = (unsigned short)(r11);
L_82E39AB8:
    if (((r26) == (0))) goto L_82E39ACC;
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r11 = r11 + (4);
    *(unsigned short *)((r31)) = (unsigned short)(r11);
L_82E39ACC:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r7 = r27;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r4);
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (20))));
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82E38D58(r3, r4, r5, r6, r7, r8);
    r11 = r3 + (7);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r7 = r27;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (r11 >> 3);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_82E38C18(r3, r4, r5, r6, r7, r8);
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r9) == (0))) goto L_82E39B58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = ((r11 << 2) & 0x0000FFFCu);
    if (((r11) != (4096))) goto L_82E39B54;
    r11 = 8192;
L_82E39B54:
    *(unsigned short *)(((char *)(r31) + (12))) = (unsigned short)(r11);
L_82E39B58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21))));
    r10 = ((r11 >> 2) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r9) == (0))) goto L_82E39B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (0))) goto L_82E39B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) != (0))) goto L_82E39B90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r11);
L_82E39B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r7 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r6 = r28;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r26);
    r5 = r30;
    r9 = (r11 / r10);
    r8 = (unsigned int)((int)r9 * (int)r10);
    r10 = r11 - r8;
    r4 = r29;
    r9 = r11 - r10;
    r3 = r27;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82E38E78(r3, r4, r5);
    return;
}
