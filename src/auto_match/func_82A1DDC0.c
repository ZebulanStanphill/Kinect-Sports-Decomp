#include "xdk/vectorintrinsics.h"

extern int _blkmov();
extern int fn_82A333D0();
extern unsigned int lbl_8315D2A4[];

void fn_82A1DDC0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r26 = r3;
    r29 = r5;
    r31 = r3;
    r30 = r4;
    if (((r5) >= (16))) goto L_82A1DE80;
    if (((r5) < (8))) goto L_82A1DE0C;
    r11 = (r4 & 0x7u);
    if (((r11) != (0))) goto L_82A1DE0C;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r4)));
    r31 = r3 + (8);
    r30 = r4 + (8);
    r29 = r29 + (-8);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r11);
L_82A1DE0C:
    r11 = (r30 & 0x3u);
    if (((r11) != (0))) goto L_82A1DE4C;
    if (((r29) < (4))) goto L_82A1DE4C;
    r4 = r30;
    r3 = r31;
    r5 = (r29 & 0xFFFFFFFCu);
    r28 = (r29 >> 2);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = (r29 & 0xFFFFFFFCu);
    r31 = r11 + r31;
    r30 = r11 + r30;
L_82A1DE40:
    r28 = r28 + (-1);
    r29 = r29 + (-4);
    if (((r28) != (0))) goto L_82A1DE40;
L_82A1DE4C:
    if (((r29) == (0))) goto L_82A1E0A8;
    r10 = (unsigned int)&lbl_8315D2A4;
    r11 = r30 - r31;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_8315D2A4)));
L_82A1DE60:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r31))));
    r29 = r29 - r10;
    *(unsigned char *)((r31)) = (unsigned char)(r9);
    r31 = r31 + (1);
    if (((r29) != (0))) goto L_82A1DE60;
    r3 = r26;
    return;
L_82A1DE80:
    r11 = (unsigned int)(-(int)r26);
    r10 = (unsigned int)((int)r11 >> 4);
    r11 = (r11 & 0xFu);
    r8 = (r10 & 0x7u);
    r9 = r29;
    if (((r29) < (1024))) goto L_82A1DEA0;
    r9 = 1024;
L_82A1DEA0:
    r10 = 0;
    if (((r9) == (0))) goto L_82A1DEC8;
    r9 = r9 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82A1DEBC:
    r10 = r10 + (128);
    if (--ctr != 0) goto L_82A1DEBC;
L_82A1DEC8:
    r27 = 15;
    if (((r11) == (0))) goto L_82A1DEF4;
    v63 = *(const __vector4 *)(r4);
    r30 = r11 + r4;
    v62 = *(const __vector4 *)(((const char *)(r4) + (15)));
    r29 = r29 - r11;
    v0 = __lvsl((const void *)(r4), (int)(0));
    r31 = r11 + r26;
    v63 = __vperm(v63, v62, v0);
    __stvlx(v63, (void *)(r26), (int)(0));
L_82A1DEF4:
    r11 = (r29 >> 4);
    if (((r11) >= (r8))) goto L_82A1DF04;
    r8 = r11;
L_82A1DF04:
    r11 = (r8 << 4);
    r10 = r29 - r11;
    r28 = (r10 & 0xFFFFFF80u);
    r10 = r28;
    if (((r28) < (128))) goto L_82A1DF20;
    r10 = 128;
L_82A1DF20:
    r11 = 0;
    if (((r10) == (0))) goto L_82A1DF40;
    r9 = r31 + (127);
L_82A1DF30:
    r11 = r11 + (128);
    if (((r11) < (r10))) goto L_82A1DF30;
L_82A1DF40:
    r11 = ((unsigned int)stack) + (96);
    v0 = __lvsl((const void *)(r30), (int)(0));
    *(__vector4 *)(r11) = v0;
    if (((r8) == (0))) goto L_82A1DF78;
    ctr = r8;
    r11 = r27;
L_82A1DF5C:
    v63 = *(const __vector4 *)(r30);
    v62 = *(const __vector4 *)(((const char *)(r30) + (int)(r11)));
    r30 = r30 + (16);
    v62 = __vperm(v63, v62, v0);
    *(__vector4 *)(r31) = v62;
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82A1DF5C;
L_82A1DF78:
    r11 = (r8 << 4);
    r10 = (r30 & 0xFu);
    r29 = r29 - r11;
    if (((r10) != (0))) goto L_82A1E02C;
    if (((r29) < (128))) goto L_82A1E050;
    r11 = (r29 >> 7);
    r5 = 16;
    r6 = 32;
    r7 = 48;
    r8 = 64;
    ctr = r11;
    r9 = 80;
    r10 = 96;
    r11 = 112;
L_82A1DFB8:
    if (((r29) <= (1024))) goto L_82A1DFC8;
    r4 = 1024;
L_82A1DFC8:
    if (((r29) <= (256))) goto L_82A1DFD8;
    r4 = 128;
L_82A1DFD8:
    v61 = *(const __vector4 *)(r30);
    r29 = r29 + (-128);
    v60 = *(const __vector4 *)(((const char *)(r30) + (int)(r5)));
    v59 = *(const __vector4 *)(((const char *)(r30) + (int)(r6)));
    v58 = *(const __vector4 *)(((const char *)(r30) + (int)(r7)));
    v57 = *(const __vector4 *)(((const char *)(r30) + (int)(r8)));
    v56 = *(const __vector4 *)(((const char *)(r30) + (int)(r9)));
    v55 = *(const __vector4 *)(((const char *)(r30) + (int)(r10)));
    v54 = *(const __vector4 *)(((const char *)(r30) + (int)(r11)));
    r30 = r30 + (128);
    *(__vector4 *)(r31) = v61;
    *(__vector4 *)(((const char *)(r31) + (int)(r5))) = v60;
    *(__vector4 *)(((const char *)(r31) + (int)(r6))) = v59;
    *(__vector4 *)(((const char *)(r31) + (int)(r7))) = v58;
    *(__vector4 *)(((const char *)(r31) + (int)(r8))) = v57;
    *(__vector4 *)(((const char *)(r31) + (int)(r9))) = v56;
    *(__vector4 *)(((const char *)(r31) + (int)(r10))) = v55;
    *(__vector4 *)(((const char *)(r31) + (int)(r11))) = v54;
    r31 = r31 + (128);
    if (--ctr != 0) goto L_82A1DFB8;
    goto L_82A1E050;
L_82A1E02C:
    r5 = r28;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A333D0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r31 = r28 + r31;
    r30 = r28 + r30;
    r29 = r29 - r28;
    v0 = *(const __vector4 *)(r11);
L_82A1E050:
    if (((r29) < (16))) goto L_82A1E084;
    r10 = (r29 >> 4);
    r11 = r27;
    ctr = r10;
L_82A1E064:
    v63 = *(const __vector4 *)(r30);
    r29 = r29 + (-16);
    v62 = *(const __vector4 *)(((const char *)(r30) + (int)(r11)));
    r30 = r30 + (16);
    v53 = __vperm(v63, v62, v0);
    *(__vector4 *)(r31) = v53;
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82A1E064;
L_82A1E084:
    if (((r29) == (0))) goto L_82A1E0A8;
    r11 = r30 + r29;
    v52 = *(const __vector4 *)(r30);
    r10 = -1;
    v0 = __lvsl((const void *)(r30), (int)(r29));
    v51 = *(const __vector4 *)(((const char *)(r11) + (-1)));
    v50 = __vperm(v52, v51, v0);
    __stvrx(v50, (void *)(r31), (int)(r29));
L_82A1E0A8:
    r3 = r26;
    return;
}
