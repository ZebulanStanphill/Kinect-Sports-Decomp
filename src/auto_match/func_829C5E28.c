#include "xdk/vectorintrinsics.h"

extern int XamNuiCameraRememberFloor();
extern int XamNuiCameraTiltReportStatus();
extern int fn_829C5D28();
extern float lbl_82006848;
extern unsigned int lbl_83214DB0[];
extern unsigned int lbl_83214FB0[];
extern unsigned int lbl_83214FC0[];
extern unsigned int lbl_83214FD0[];

void fn_829C5E28(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r10 = (unsigned int)&lbl_83214FD0;
    r11 = (unsigned int)&lbl_83214FC0;
    r30 = r3;
    r29 = (unsigned int)&lbl_83214FC0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83214FD0)));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_829C5E68;
    v61 = __vspltisw(0x0);
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83214FD0)) = (unsigned int)(r11);
    *(__vector4 *)(r29) = v61;
    goto L_829C5E6C;
L_829C5E68:
    v61 = *(const __vector4 *)(r29);
L_829C5E6C:
    r11 = (unsigned int)&lbl_83214DB0;
    r31 = (unsigned int)&lbl_83214DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r10 = (r11 & 0x3u);
    if (((r10) == (0))) goto L_829C5F34;
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_829C5FF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r10 = 0;
    r9 = 0;
    r8 = 1;
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r8);
    if (((r11) > (3))) goto L_829C5FF4;
    ctr = r11;
    if (((r11) == (0))) goto L_829C5F00;
    if (--ctr == 0) goto L_829C5ECC;
    if (--ctr == 0) goto L_829C5F00;
    goto L_829C5F00;
L_829C5ECC:
    r10 = (unsigned int)&lbl_82006848;
    f0 = (double)(*(const float *)(((char *)(r31) + (396))));
    r11 = 3;
    r3 = 0x00020000u;
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r11);
    r4 = r31 + (112);
    r3 = r3 | 0xB00Cu;
    f13 = (double)(*(const float *)((&lbl_82006848)));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (128))) = (float)(f0);
    r3 = (unsigned int)XamNuiCameraTiltReportStatus(r3, r4);
    return;
L_829C5F00:
    r10 = (unsigned int)&lbl_82006848;
    f0 = (double)(*(const float *)(((char *)(r31) + (396))));
    r11 = 3;
    r3 = 0x00020000u;
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    r4 = r31 + (96);
    r3 = r3 | 0xB006u;
    f13 = (double)(*(const float *)((&lbl_82006848)));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (108))) = (float)(f0);
    r3 = (unsigned int)XamNuiCameraTiltReportStatus(r3, r4);
    return;
L_829C5F34:
    r3 = r30;
    r3 = (unsigned int)fn_829C5D28(r3, r4);
    if (((r3) == (0))) goto L_829C5FE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) != (2))) goto L_829C5F70;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r3 = (unsigned int)XamNuiCameraRememberFloor(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    return;
L_829C5F70:
    v63 = *(const __vector4 *)(r30);
    r11 = 0;
    v62 = __vcmpeqfpR(v63, v61, &cr6);
    r10 = (unsigned int)&lbl_83214FB0;
    if (!(cr6 & 0x20)) goto L_829C5F94;
    *(unsigned int *)((&lbl_83214FB0)) = (unsigned int)(r11);
    *(__vector4 *)(r29) = v63;
    return;
L_829C5F94:
    if (((r11) >= (60))) goto L_829C5FB8;
    r11 = r11 + (1);
    v63 = *(const __vector4 *)(r30);
    *(__vector4 *)(r29) = v63;
    return;
L_829C5FB8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = (unsigned int)(*(const unsigned __int64 *)((r30)));
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r30) + (8))));
    r3 = (unsigned int)XamNuiCameraRememberFloor(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    v63 = *(const __vector4 *)(r30);
    *(__vector4 *)(r29) = v63;
    return;
L_829C5FE0:
    v63 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_83214FB0;
    r11 = 0;
    *(unsigned int *)((&lbl_83214FB0)) = (unsigned int)(r11);
    *(__vector4 *)(r29) = v63;
L_829C5FF4:
    return;
}
