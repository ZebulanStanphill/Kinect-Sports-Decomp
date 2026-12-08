#include "xdk/vectorintrinsics.h"

extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern int XamNuiCameraElevationGetAngle();
extern int __restfpr_28();
extern int fn_829C59A8();
extern void fn_829C5A38();
extern void fn_829C5D98();
extern int fn_82A1E658();
extern int fn_82A1E6A0();
extern int fn_82A1E7D8();
extern unsigned int fn_82A1F2F8();
extern int fn_82A2AF70();
extern float lbl_8200DFF4;
extern unsigned int lbl_83214DB0[];

void fn_829C6000(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v63;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)&lbl_8200DFF4;
    f30 = f1;
    r28 = r3;
    f29 = f3;
    r30 = r7;
    r27 = r8;
    f31 = (double)(*(const float *)((&lbl_8200DFF4)));
    f28 = (double)(float)(f2 * f31);
    r3 = (unsigned int)fn_82A1F2F8();
    r11 = 6;
    r9 = 0;
    r10 = ((unsigned int)stack) + (96);
    r29 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    ctr = r11;
L_829C6050:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_829C6050;
    r11 = (unsigned int)&lbl_83214DB0;
    r31 = (unsigned int)&lbl_83214DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (400))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_829C6084;
    r3 = 5;
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3);
    return;
L_829C6084:
    r4 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)XamNuiCameraElevationGetAngle(r3, r4);
    r3 = r31 + (36);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4);
    r26 = r3;
    if (((r27) != (0))) goto L_829C60C8;
    r6 = 0;
    r5 = 0;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_82A1E6A0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (496))) = (unsigned int)(r11);
    goto L_829C60EC;
L_829C60C8:
    *(unsigned int *)(((char *)(r31) + (496))) = (unsigned int)(r27);
    r11 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r3) == (0))) goto L_829C60EC;
    if (((r3) == (-1))) goto L_829C60EC;
    r3 = (unsigned int)fn_82A1E7D8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
L_829C60EC:
    f0 = (double)(float)(f29 * f31);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    r11 = 1;
    r9 = (r28 & 0x00000020u);
    f0 = (double)(float)(f30 * f31);
    r8 = 997;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    *(float *)(((char *)(r31) + (20))) = (float)(f28);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r30 = 997;
    *(unsigned int *)((r10)) = (unsigned int)(r8);
    if (((r9) == (0))) goto L_829C6130;
    r11 = 6;
    goto L_829C6214;
L_829C6130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (436))));
    r11 = (r11 & 0x00000010u);
    if (((r11) == (0))) goto L_829C6164;
    r11 = (r10 & 0x00000002u);
    if (((r11) != (0))) goto L_829C6164;
    *(unsigned int *)(((char *)(r31) + (424))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82A1F2F8();
    *(unsigned int *)(((char *)(r31) + (420))) = (unsigned int)(r3);
L_829C615C:
    fn_829C5D98();
    goto L_829C6218;
L_829C6164:
    r11 = (r28 & 0x00000008u);
    if (((r11) == (0))) goto L_829C61CC;
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r28);
    fn_829C5A38();
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    f13 = (double)(*(const float *)(((char *)(r31) + (32))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    if (((f0) != (f13))) goto L_829C61C0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r3 - r11;
    r8 = (unsigned int)((int)r9 >> 31);
    r7 = (r9 ^ r8);
    r6 = r7 - r8;
    r5 = r6;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r5);
    f13 = (double)(*(const double *)((stack + (88))));
    if (((f12) <= (f0))) goto L_829C61C4;
L_829C61C0:
    r3 = (unsigned int)fn_829C59A8(r3);
L_829C61C4:
    r11 = 6;
    goto L_829C6214;
L_829C61CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) != (0))) goto L_829C620C;
    f0 = (double)(*(const float *)(((char *)(r31) + (396))));
    if (((f0) != (f13))) goto L_829C620C;
    r11 = (r10 & 0x00000002u);
    *(unsigned int *)(((char *)(r31) + (424))) = (unsigned int)(r29);
    if (((r11) == (0))) goto L_829C615C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r3 = (unsigned int)fn_829C59A8(r3);
    r11 = 4;
    goto L_829C6214;
L_829C620C:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (424))) = (unsigned int)(r29);
L_829C6214:
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r11);
L_829C6218:
    v63 = __vspltisw(0x0);
    r11 = 0;
    r10 = 5;
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r11);
    r4 = r26;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
    r3 = r31 + (36);
    *(__vector4 *)(r31) = v63;
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    if (((r27) != (0))) goto L_829C6294;
    r31 = -1;
L_829C624C:
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = r31;
    r3 = (unsigned int)fn_82A2AF70(r3, r4, r5);
    if (((r3) == (192))) goto L_829C624C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_829C6280;
    if (((r3) == (-1))) goto L_829C6280;
    r3 = (unsigned int)fn_82A1E658();
L_829C6280:
    r3 = r31;
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_829C6294:
    r3 = r30;
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
