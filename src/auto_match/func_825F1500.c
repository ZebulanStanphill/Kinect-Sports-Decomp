#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int memset();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831BFB08[];
extern float ltcg_pool_0_0f;

void fn_825F1500(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13;

    *(double *)((stack + (-56))) = (double)(f31);
    r30 = r3;
    r3 = 144;
    fn_82522D98(r3);
    r31 = r3;
    if (((r31) != (0))) goto L_825F152C;
L_825F1524:
    r3 = 0;
    goto L_825F18F0;
L_825F152C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r28 = r30 + (20);
    r27 = 0;
    if (((r11) == (0))) goto L_825F1554;
    r4 = 0;
    r3 = r28;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    goto L_825F1558;
L_825F1554:
    *(unsigned int *)((r31)) = (unsigned int)(r27);
L_825F1558:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r29 = r30 + (24);
    if (((r11) == (0))) goto L_825F157C;
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    goto L_825F1580;
L_825F157C:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
L_825F1580:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = r10 + r11;
    if (((r11) <= (2000))) goto L_825F15B4;
    r11 = 2000;
L_825F15B4:
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r5 = 0;
    r4 = 0;
    r3 = (unsigned int)((int)r11 * (288));
    r3 = (unsigned int)fn_82630040(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r3);
    r3 = (r3 & 0xFFFFFFFFu);
    if (((r3) != (0))) goto L_825F1610;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_825F15F0;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r27);
L_825F15F0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_825F1604;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
L_825F1604:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    goto L_825F1524;
L_825F1610:
    r9 = 0x03000000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r6 = (r11 & 0xFFFFFFFCu);
    r9 = (r8 & 0x03FFFFFCu);
    r8 = r6;
    r7 = 0;
    r5 = 0;
    r4 = 10;
    r3 = (unsigned int)fn_8262F8D8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = (r11 & 0xFFFFFFFCu);
    fn_8262FBD8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = (unsigned int)((int)r11 * (288));
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (52))));
    *(float *)(((char *)(r31) + (60))) = (float)(f0);
    if (((f0) <= (f11))) goto L_825F1694;
    *(float *)(((char *)(r31) + (60))) = (float)(f11);
L_825F1694:
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (57))));
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (58))));
    r8 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (56))));
    r11 = (unsigned int)&lbl_821954B0;
    r6 = 64;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (96))));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r10);
    f12 = ((double)(float)(f0));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r9);
    r9 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r11) + (32))));
    f13 = (double)(*(const double *)((stack + (104))));
    r10 = r7;
    r7 = 60;
    r10 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r30), (int)(60));
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (96))) = (float)(f12);
    v13 = __lvlx((const void *)(r9), (int)(0));
    f12 = ((double)(float)(f10));
    f13 = (double)(*(const double *)((stack + (112))));
    f13 = (double)(*(const float *)(((char *)(r11) + (320))));
    f12 = (double)(float)(f12 * f0);
    *(float *)((stack + (96))) = (float)(f12);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    f10 = ((double)(float)(f9));
    f0 = (double)(float)(f10 * f0);
    *(float *)((stack + (96))) = (float)(f0);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v11 = __vrlimi(v11, v12, 0x3, 2);
    *(__vector4 *)(((const char *)(r31) + (64))) = v11;
    f0 = (double)(*(const float *)(((char *)(r30) + (148))));
    *(float *)(((char *)(r31) + (80))) = (float)(f0);
    if (((f0) <= (f13))) goto L_825F1744;
    *(float *)(((char *)(r31) + (80))) = (float)(f13);
L_825F1744:
    f0 = (double)(*(const float *)(((char *)(r30) + (160))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)(((char *)(r31) + (84))) = (float)(f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (892))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r30) + (100))));
    *(float *)(((char *)(r31) + (88))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r30) + (112))));
    *(float *)(((char *)(r31) + (92))) = (float)(f13);
    if (((f0) <= (f31))) goto L_825F1778;
    goto L_825F177C;
L_825F1778:
    f13 = f12;
L_825F177C:
    f10 = (double)(*(const float *)(((char *)(r31) + (92))));
    *(float *)(((char *)(r31) + (96))) = (float)(f13);
    if (((f0) == (f10))) goto L_825F17A0;
    f0 = (double)(*(const float *)(((char *)(r30) + (112))));
    f13 = (double)(*(const float *)(((char *)(r30) + (100))));
    f0 = (double)(float)(f0 - f13);
    goto L_825F17A4;
L_825F17A0:
    f0 = f12;
L_825F17A4:
    *(float *)(((char *)(r31) + (100))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (112))));
    if (((f0) >= (f11))) goto L_825F17C0;
    f0 = (double)(float)(f11 - f0);
    goto L_825F17C4;
L_825F17C0:
    f0 = f12;
L_825F17C4:
    *(float *)(((char *)(r31) + (104))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (404))));
    f0 = (double)(*(const float *)(((char *)(r30) + (88))));
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (112))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    if (((r11) <= (255))) goto L_825F17F4;
    r11 = 255;
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
L_825F17F4:
    f0 = (double)(*(const float *)(((char *)(r30) + (132))));
    *(float *)(((char *)(r31) + (112))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (240))));
    if (((r11) == (0))) goto L_825F1814;
    goto L_825F1834;
L_825F1814:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (244))));
    if (((r11) == (0))) goto L_825F182C;
    goto L_825F1834;
L_825F182C:
L_825F1834:
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r29 = r3;
    r3 = (unsigned int)fn_82631830(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r3);
    r3 = r29;
    r3 = (unsigned int)fn_8251FA58(r3);
    r11 = (unsigned int)&lbl_831BFB08;
    r3 = (unsigned int)&lbl_831BFB08;
    r3 = (unsigned int)fn_82631BF8(r3, r4, r5);
    r11 = 72;
    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r7 = 0;
    r5 = r29;
    r6 = ((unsigned int)stack) + (96);
    r4 = 0;
    r3 = (unsigned int)fn_826438C0(r3, r4, r5);
    r3 = r29;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r29 = r3;
    r3 = (unsigned int)fn_82631488(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r3);
    r3 = r29;
    r3 = (unsigned int)fn_8251FA58(r3);
    *(float *)(((char *)(r31) + (124))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (248))));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned char *)(((char *)(r31) + (16))) = (unsigned char)(r27);
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
L_825F18F0:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
