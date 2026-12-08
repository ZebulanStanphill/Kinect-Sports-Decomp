#include "xdk/vectorintrinsics.h"

extern void fn_82A8B5F8();
extern int fn_82A8F3C0();
extern int fn_82A90798();
extern int fn_82A912A0();
extern unsigned int lbl_820D1230[];
extern unsigned int lbl_820D1240[];
extern unsigned int lbl_8315FA80[];

void fn_82A91338(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[912];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_820D1230;
    r10 = (unsigned int)&lbl_820D1240;
    r11 = (unsigned int)&lbl_820D1230;
    r10 = (unsigned int)&lbl_820D1240;
    r31 = r3;
    r28 = r6;
    r27 = r7;
    v63 = *(const __vector4 *)(r11);
    r30 = (r4 & 0x1FFFu);
    v62 = *(const __vector4 *)(r10);
    *(__vector4 *)(r6) = v63;
    *(__vector4 *)(r7) = v62;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (22896))));
    if (((r11) != (0))) goto L_82A91384;
    r30 = r30 & 0xEFFFu;
L_82A91384:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22920))));
    if (((r5) != (0))) goto L_82A913B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22820))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22812))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22916))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (391);
    r11 = (unsigned int)((int)r11 >> 3);
    r6 = r11 + r10;
    goto L_82A913C4;
L_82A913B0:
    if (((r5) != (1))) goto L_82A913C4;
    r3 = r31;
    r3 = (unsigned int)fn_82A8F3C0(r3);
    r6 = r3;
L_82A913C4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22920))));
    if (((r6) >= (r5))) goto L_82A91534;
    r29 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (22924))));
    r3 = ((unsigned int)stack) + (96);
    r31 = r29;
    fn_82A8B5F8(r3, r4, r5, r6);
    r8 = (r30 & 0xFFFFu);
    if (((r8) != (8191))) goto L_82A9141C;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r7 = 32;
    r6 = 13;
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r31 = 13;
    r3 = (unsigned int)fn_82A90798(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82A9148C;
    goto L_82A91534;
L_82A9141C:
    if (((r8) == (0))) goto L_82A91534;
    r10 = 13;
    r9 = ((unsigned int)stack) + (124);
    r11 = r29;
    ctr = r10;
L_82A91434:
    r10 = 1;
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & r8);
    if (((r10) == (0))) goto L_82A9144C;
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r31 = r31 + (1);
L_82A9144C:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82A91434;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r8 = 32;
    r7 = ((unsigned int)stack) + (128);
    r6 = r31;
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82A912A0(r3, r4, r5, r6, r7, r8);
    r11 = (r3 & 0xFFu);
    r11 = (unsigned int)(0 - (int)r11);
    r31 = (r11 & r31);
    if (((r31) == (0))) goto L_82A91534;
L_82A9148C:
    r11 = (unsigned int)&lbl_8315FA80;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8315FA80)));
    if (((r11) == (1))) goto L_82A914D4;
    r11 = r31 + (-1);
    if (((int)(r11) < (int)(0))) goto L_82A914D4;
    r10 = r11 + (1);
    r9 = (r11 << 5);
    r11 = ((unsigned int)stack) + (248);
    r11 = r9 + r11;
    ctr = r10;
L_82A914B8:
    f0 = (double)(*(const float *)(((char *)(r11) + (-32))));
    f13 = (double)(*(const float *)(((char *)(r11) + (-48))));
    f0 = (-f0);
    *(float *)(((char *)(r11) + (-48))) = (float)(f0);
    f0 = (-f13);
    *(float *)(((char *)(r11) + (-32))) = (float)(f0);
    if (--ctr != 0) goto L_82A914B8;
L_82A914D4:
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (208);
    r11 = r31 + (-1);
    v63 = *(const __vector4 *)(r10);
    v62 = *(const __vector4 *)(r9);
    *(__vector4 *)(r28) = v63;
    *(__vector4 *)(r27) = v62;
    if (((int)(r11) < (int)(1))) goto L_82A91534;
    r10 = (r11 << 5);
    ctr = r11;
    r11 = ((unsigned int)stack) + (208);
    r11 = r10 + r11;
L_82A91508:
    r10 = -16;
    v63 = *(const __vector4 *)(r28);
    v62 = *(const __vector4 *)(r11);
    v61 = *(const __vector4 *)(((const char *)(r11) + (-16)));
    r11 = r11 + (-32);
    v63 = __vminfp(v63, v61);
    *(__vector4 *)(r28) = v63;
    v63 = *(const __vector4 *)(r27);
    v63 = __vmaxfp(v63, v62);
    *(__vector4 *)(r27) = v63;
    if (--ctr != 0) goto L_82A91508;
L_82A91534:
    return;
}
