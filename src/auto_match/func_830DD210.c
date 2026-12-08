#include "xdk/vectorintrinsics.h"

void fn_830DD210(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v61, v62, v63;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    v0 = __vspltish(0x8);
    r10 = r4 + (1);
    v13 = __vspltish(-0x1);
    r11 = r3;
    v11 = __vspltisb(0x0);
    r10 = (r10 << 3);
    v9 = __vspltish(0x3);
    v12 = __vspltish(0x0);
    v8 = __vslh(v13, v0);
    if (((r4) != (0))) goto L_830DD294;
    if (((int)(r10) <= (int)(0))) goto L_830DD330;
    ctr = r10;
    r10 = 16;
L_830DD24C:
    v0 = *(const __vector4 *)(r11);
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v13 = __vsldoi(v0, v63, 4);
    v10 = __vsldoi(v0, v63, 2);
    v7 = __vsldoi(v0, v63, 6);
    v13 = __vadduhm(v10, v13);
    v6 = __vadduhm(v0, v7);
    v5 = __vslh(v13, v9);
    v4 = __vsubshs(v11, v6);
    v3 = __vadduhm(v13, v5);
    v31 = __vadduhm(v3, v2);
    v30 = __vadduhm(v31, v4);
    v29 = __vsrah(v30, v1);
    *(__vector4 *)(r11) = v29;
    v12 = __vor(v12, v29);
    r11 = r11 + (48);
    if (--ctr != 0) goto L_830DD24C;
    goto L_830DD330;
L_830DD294:
    if (((int)(r10) <= (int)(0))) goto L_830DD330;
    r8 = -16;
    ctr = r10;
    r11 = r11 + (16);
    r10 = r8;
    r9 = 16;
L_830DD2B0:
    v0 = *(const __vector4 *)(r11);
    v62 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v10 = __vsldoi(v0, v62, 4);
    v7 = __vsldoi(v0, v62, 2);
    v6 = __vsldoi(v13, v0, 4);
    v5 = __vsldoi(v13, v0, 2);
    v4 = __vsldoi(v0, v62, 6);
    v3 = __vadduhm(v7, v10);
    v31 = __vsldoi(v13, v0, 6);
    v10 = __vadduhm(v5, v6);
    v30 = __vadduhm(v0, v4);
    v0 = v3;
    v29 = __vadduhm(v13, v31);
    v28 = __vslh(v10, v9);
    v27 = __vsubshs(v11, v30);
    v26 = __vslh(v0, v9);
    v25 = __vsubshs(v11, v29);
    v24 = __vadduhm(v10, v28);
    v23 = __vadduhm(v0, v26);
    v22 = __vadduhm(v24, v2);
    v21 = __vadduhm(v23, v2);
    v13 = __vadduhm(v22, v25);
    v20 = __vadduhm(v21, v27);
    v19 = __vsrah(v13, v1);
    v18 = __vsrah(v20, v1);
    v61 = __vor(v12, v19);
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v19;
    *(__vector4 *)(r11) = v18;
    r11 = r11 + (48);
    v12 = __vor(v61, v18);
    if (--ctr != 0) goto L_830DD2B0;
L_830DD330:
    v0 = __vand(v12, v8);
    v13 = __vcmpgtuhR(v0, v11, &cr6);
    r10 = (~(r11 | r11));
    return;
}
