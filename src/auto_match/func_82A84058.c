#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820BC7F0[];
extern unsigned int lbl_820BC800[];
extern unsigned int lbl_820BC810[];
extern unsigned int lbl_820BC820[];
extern unsigned int lbl_820BC830[];
extern unsigned int lbl_820BC840[];
extern unsigned int lbl_820BC850[];
extern unsigned int lbl_820BC860[];
extern unsigned int lbl_820BC870[];
extern unsigned int lbl_820BC880[];
extern unsigned int lbl_8217D960[];
extern unsigned int lbl_832234AC[];

void fn_82A84058(unsigned int r3)
{
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8217D960;
    r10 = 72;
    r9 = (unsigned int)&lbl_8217D960;
    r11 = r3 + (1136);
    ctr = r10;
    v63 = *(const __vector4 *)(r9);
L_82A84070:
    *(__vector4 *)(r11) = v63;
    r11 = r11 + (-16);
    if (--ctr != 0) goto L_82A84070;
    r11 = (unsigned int)&lbl_832234AC;
    r10 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832234AC)));
    r11 = r11 + (2);
    if (((r11) == (1))) goto L_82A840D0;
    r11 = (unsigned int)&lbl_820BC880;
    r10 = (unsigned int)&lbl_820BC870;
    r9 = (unsigned int)&lbl_820BC860;
    r8 = (unsigned int)&lbl_820BC850;
    r7 = (unsigned int)&lbl_820BC840;
    r10 = (unsigned int)&lbl_820BC870;
    r11 = (unsigned int)&lbl_820BC880;
    r9 = (unsigned int)&lbl_820BC860;
    r8 = (unsigned int)&lbl_820BC850;
    r7 = (unsigned int)&lbl_820BC840;
    goto L_82A840F8;
L_82A840D0:
    r11 = (unsigned int)&lbl_820BC830;
    r10 = (unsigned int)&lbl_820BC820;
    r9 = (unsigned int)&lbl_820BC810;
    r8 = (unsigned int)&lbl_820BC800;
    r7 = (unsigned int)&lbl_820BC7F0;
    r10 = (unsigned int)&lbl_820BC820;
    r11 = (unsigned int)&lbl_820BC830;
    r9 = (unsigned int)&lbl_820BC810;
    r8 = (unsigned int)&lbl_820BC800;
    r7 = (unsigned int)&lbl_820BC7F0;
L_82A840F8:
    v62 = *(const __vector4 *)(r11);
    r5 = 432;
    v63 = *(const __vector4 *)(r10);
    r6 = 480;
    v58 = *(const __vector4 *)(r7);
    r7 = 272;
    v59 = *(const __vector4 *)(r8);
    r8 = 512;
    v60 = *(const __vector4 *)(r9);
    r9 = 560;
    r10 = 416;
    *(__vector4 *)(((const char *)(r3) + (432))) = v62;
    r11 = 464;
    *(__vector4 *)(((const char *)(r3) + (480))) = v62;
    *(__vector4 *)(((const char *)(r3) + (272))) = v63;
    r7 = 64;
    *(__vector4 *)(((const char *)(r3) + (512))) = v62;
    r8 = 160;
    *(__vector4 *)(((const char *)(r3) + (560))) = v62;
    r9 = 288;
    *(__vector4 *)(((const char *)(r3) + (416))) = v62;
    r10 = 384;
    *(__vector4 *)(((const char *)(r3) + (464))) = v62;
    r11 = 112;
    r5 = 208;
    v61 = v63;
    r6 = 144;
    *(__vector4 *)(((const char *)(r3) + (64))) = v58;
    *(__vector4 *)(((const char *)(r3) + (160))) = v59;
    *(__vector4 *)(((const char *)(r3) + (288))) = v60;
    *(__vector4 *)(((const char *)(r3) + (384))) = v61;
    *(__vector4 *)(((const char *)(r3) + (112))) = v63;
    *(__vector4 *)(((const char *)(r3) + (208))) = v63;
    *(__vector4 *)(((const char *)(r3) + (144))) = v63;
    return;
}
