#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz(int offset, void *base);

extern int _blkmov();

void fn_82CAEDF0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    __vector4 v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r30 = r3;
    r31 = r4;
    r27 = r5;
    if (((r5) < (1024))) goto L_82CAEE14;
    r27 = 1024;
L_82CAEE14:
    r11 = (unsigned int)(-(int)r30);
    r28 = (r11 & 0x7Fu);
    if (((r5) >= (r28))) goto L_82CAEE28;
    r28 = r5;
L_82CAEE28:
    r29 = r5 - r28;
    if (((r28) == (0))) goto L_82CAEE4C;
    r5 = r28;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r31 = r28 + r31;
    r30 = r28 + r30;
L_82CAEE4C:
    r11 = 0;
    if (((r27) == (0))) goto L_82CAEE74;
    r10 = r27 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_82CAEE68:
    __dcbt((int)(r31), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82CAEE68;
L_82CAEE74:
    r11 = r29;
    if (((r29) < (512))) goto L_82CAEE84;
    r11 = 512;
L_82CAEE84:
    r10 = (r11 & 0xFFFFFF80u);
    r11 = 0;
    if (((r10) == (0))) goto L_82CAEEB0;
    r10 = r10 + (-1);
    r10 = (r10 >> 7);
    r10 = r10 + (1);
    ctr = r10;
L_82CAEEA4:
    __dcbz((int)(r30), (void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82CAEEA4;
L_82CAEEB0:
    r11 = (r31 & 0xFu);
    if (((r11) != (0))) goto L_82CAEF90;
    if (((r29) < (128))) goto L_82CAEF58;
    r11 = (r29 >> 7);
    r5 = 16;
    r6 = 32;
    r7 = 48;
    r8 = 64;
    ctr = r11;
    r9 = 80;
    r10 = 96;
    r11 = 112;
L_82CAEEE8:
    if (((r29) <= (1024))) goto L_82CAEEF8;
    r4 = 1024;
    __dcbt((int)(r31), (const void *)(r4));
L_82CAEEF8:
    if (((r29) <= (640))) goto L_82CAEF08;
    r4 = 512;
    __dcbz((int)(r30), (void *)(r4));
L_82CAEF08:
    v63 = *(const __vector4 *)(r31);
    r29 = r29 + (-128);
    v62 = *(const __vector4 *)(((const char *)(r31) + (int)(r5)));
    v61 = *(const __vector4 *)(((const char *)(r31) + (int)(r6)));
    v60 = *(const __vector4 *)(((const char *)(r31) + (int)(r7)));
    v59 = *(const __vector4 *)(((const char *)(r31) + (int)(r8)));
    v58 = *(const __vector4 *)(((const char *)(r31) + (int)(r9)));
    v57 = *(const __vector4 *)(((const char *)(r31) + (int)(r10)));
    v56 = *(const __vector4 *)(((const char *)(r31) + (int)(r11)));
    r31 = r31 + (128);
    *(__vector4 *)(r30) = v63;
    *(__vector4 *)(((const char *)(r30) + (int)(r5))) = v62;
    *(__vector4 *)(((const char *)(r30) + (int)(r6))) = v61;
    *(__vector4 *)(((const char *)(r30) + (int)(r7))) = v60;
    *(__vector4 *)(((const char *)(r30) + (int)(r8))) = v59;
    *(__vector4 *)(((const char *)(r30) + (int)(r9))) = v58;
    *(__vector4 *)(((const char *)(r30) + (int)(r10))) = v57;
    *(__vector4 *)(((const char *)(r30) + (int)(r11))) = v56;
    r30 = r30 + (128);
    if (--ctr != 0) goto L_82CAEEE8;
L_82CAEF58:
    if (((r29) < (16))) goto L_82CAF0A0;
    r4 = r31;
    r3 = r30;
    r5 = (r29 & 0xFFFFFFF0u);
    r28 = (r29 >> 4);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = (r29 & 0xFFFFFFF0u);
    r31 = r11 + r31;
    r30 = r11 + r30;
L_82CAEF80:
    r28 = r28 + (-1);
    r29 = r29 + (-16);
    if (((r28) != (0))) goto L_82CAEF80;
    goto L_82CAF0A0;
L_82CAEF90:
    r5 = 16;
    if (((r29) < (128))) goto L_82CAF070;
    r11 = (r29 >> 7);
    r6 = 32;
    r7 = 48;
    r8 = 64;
    r9 = 80;
    ctr = r11;
    r10 = 96;
    r11 = 112;
    r4 = 128;
L_82CAEFC0:
    if (((r29) <= (1024))) goto L_82CAEFD0;
    r3 = 1024;
    __dcbt((int)(r31), (const void *)(r3));
L_82CAEFD0:
    if (((r29) <= (640))) goto L_82CAEFE0;
    r3 = 512;
    __dcbz((int)(r30), (void *)(r3));
L_82CAEFE0:
    v55 = __lvlx((const void *)(r31), (int)(0));
    r29 = r29 + (-128);
    v54 = __lvrx((const void *)(r5), (int)(r31));
    v53 = __lvrx((const void *)(r6), (int)(r31));
    v52 = __vor(v55, v54);
    v51 = __lvlx((const void *)(r5), (int)(r31));
    v50 = __lvrx((const void *)(r7), (int)(r31));
    v49 = __vor(v51, v53);
    v48 = __lvlx((const void *)(r6), (int)(r31));
    v47 = __lvrx((const void *)(r8), (int)(r31));
    v46 = __vor(v48, v50);
    v45 = __lvlx((const void *)(r7), (int)(r31));
    v44 = __lvrx((const void *)(r9), (int)(r31));
    v43 = __vor(v45, v47);
    v42 = __lvlx((const void *)(r8), (int)(r31));
    v41 = __lvrx((const void *)(r10), (int)(r31));
    v40 = __vor(v42, v44);
    v39 = __lvlx((const void *)(r9), (int)(r31));
    v38 = __lvrx((const void *)(r11), (int)(r31));
    v37 = __vor(v39, v41);
    v36 = __lvlx((const void *)(r10), (int)(r31));
    v35 = __lvrx((const void *)(r4), (int)(r31));
    v34 = __vor(v36, v38);
    v33 = __lvlx((const void *)(r11), (int)(r31));
    r31 = r31 + (128);
    v32 = __vor(v33, v35);
    *(__vector4 *)(r30) = v52;
    *(__vector4 *)(((const char *)(r30) + (int)(r5))) = v49;
    *(__vector4 *)(((const char *)(r30) + (int)(r6))) = v46;
    *(__vector4 *)(((const char *)(r30) + (int)(r7))) = v43;
    *(__vector4 *)(((const char *)(r30) + (int)(r8))) = v40;
    *(__vector4 *)(((const char *)(r30) + (int)(r9))) = v37;
    *(__vector4 *)(((const char *)(r30) + (int)(r10))) = v34;
    *(__vector4 *)(((const char *)(r30) + (int)(r11))) = v32;
    r30 = r30 + (128);
    if (--ctr != 0) goto L_82CAEFC0;
L_82CAF070:
    if (((r29) < (16))) goto L_82CAF0A0;
    r11 = (r29 >> 4);
    ctr = r11;
L_82CAF080:
    v63 = __lvrx((const void *)(r5), (int)(r31));
    r29 = r29 + (-16);
    v62 = __lvlx((const void *)(r31), (int)(0));
    r31 = r31 + (16);
    v61 = __vor(v62, v63);
    *(__vector4 *)(r30) = v61;
    r30 = r30 + (16);
    if (--ctr != 0) goto L_82CAF080;
L_82CAF0A0:
    if (((r29) == (0))) goto L_82CAF0B8;
    r5 = r29;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_82CAF0B8:
    return;
}
