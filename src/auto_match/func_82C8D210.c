#include "xdk/vectorintrinsics.h"

__vector4 fn_82C8D210(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v24, v25, v26, v27, v28, v29, v30, v31, v56, v57, v58, v59, v60, v61, v62, v63;

    r11 = (r6 << 1);
    v13 = *(const __vector4 *)(r4);
    r9 = (r6 << 1);
    v12 = *(const __vector4 *)(((const char *)(r4) + (int)(r6)));
    r11 = r6 + r11;
    v0 = __vspltisb(0x0);
    r7 = (r6 << 2);
    r30 = (r6 << 3);
    r31 = (r11 << 1);
    r10 = (r6 << 1);
    r9 = r6 + r9;
    r8 = (r6 << 2);
    r7 = r6 + r7;
    r30 = r30 - r6;
    v6 = *(const __vector4 *)(((const char *)(r31) + (int)(r4)));
    r23 = (r6 & 0xFu);
    v11 = *(const __vector4 *)(((const char *)(r10) + (int)(r4)));
    v10 = *(const __vector4 *)(((const char *)(r9) + (int)(r4)));
    r11 = r4 + r6;
    v9 = *(const __vector4 *)(((const char *)(r8) + (int)(r4)));
    r29 = r10 + r4;
    v8 = *(const __vector4 *)(((const char *)(r7) + (int)(r4)));
    r28 = r9 + r4;
    v4 = *(const __vector4 *)(((const char *)(r30) + (int)(r4)));
    r27 = r8 + r4;
    r26 = r7 + r4;
    r25 = r31 + r4;
    r24 = r30 + r4;
    if (((r23) != (0))) goto L_82C8D2E0;
    r11 = (r4 & 0xFu);
    if (((r11) != (0))) goto L_82C8D2C0;
    v3 = __vmrghb(v0, v13);
    v5 = __vmrghb(v0, v12);
    v7 = __vmrghb(v0, v11);
    v10 = __vmrghb(v0, v10);
    v11 = __vmrghb(v0, v9);
    v12 = __vmrghb(v0, v8);
    v13 = __vmrghb(v0, v6);
L_82C8D2B8:
    v0 = __vmrghb(v0, v4);
    goto L_82C8D380;
L_82C8D2C0:
    v3 = __vmrglb(v0, v13);
    v5 = __vmrglb(v0, v12);
    v7 = __vmrglb(v0, v11);
    v10 = __vmrglb(v0, v10);
    v11 = __vmrglb(v0, v9);
    v12 = __vmrglb(v0, v8);
    v13 = __vmrglb(v0, v6);
    goto L_82C8D37C;
L_82C8D2E0:
    r4 = (r4 & 0xFu);
    v3 = __vmrghb(v0, v13);
    if (((r4) == (0))) goto L_82C8D2F4;
    v3 = __vmrglb(v0, v13);
L_82C8D2F4:
    r11 = (r11 & 0xFu);
    v5 = __vmrghb(v0, v12);
    if (((r11) == (0))) goto L_82C8D308;
    v5 = __vmrglb(v0, v12);
L_82C8D308:
    r11 = (r29 & 0xFu);
    v7 = __vmrghb(v0, v11);
    if (((r11) == (0))) goto L_82C8D31C;
    v7 = __vmrglb(v0, v11);
L_82C8D31C:
    r11 = (r28 & 0xFu);
    if (((r11) != (0))) goto L_82C8D330;
    v10 = __vmrghb(v0, v10);
    goto L_82C8D334;
L_82C8D330:
    v10 = __vmrglb(v0, v10);
L_82C8D334:
    r11 = (r27 & 0xFu);
    v11 = __vmrghb(v0, v9);
    if (((r11) == (0))) goto L_82C8D348;
    v11 = __vmrglb(v0, v9);
L_82C8D348:
    r11 = (r26 & 0xFu);
    v12 = __vmrghb(v0, v8);
    if (((r11) == (0))) goto L_82C8D35C;
    v12 = __vmrglb(v0, v8);
L_82C8D35C:
    r11 = (r25 & 0xFu);
    v13 = __vmrghb(v0, v6);
    if (((r11) == (0))) goto L_82C8D370;
    v13 = __vmrglb(v0, v6);
L_82C8D370:
    r11 = (r24 & 0xFu);
    if (((r11) == (0))) goto L_82C8D2B8;
L_82C8D37C:
    v0 = __vmrglb(v0, v4);
L_82C8D380:
    v9 = *(const __vector4 *)(r5);
    r11 = 16;
    v8 = __vadduhm(v3, v9);
    r4 = 32;
    r29 = 48;
    r28 = 64;
    r27 = 80;
    v6 = *(const __vector4 *)(((const char *)(r5) + (16)));
    r26 = 96;
    v5 = __vadduhm(v5, v6);
    r25 = 112;
    v4 = *(const __vector4 *)(((const char *)(r5) + (32)));
    r11 = 4;
    v2 = *(const __vector4 *)(((const char *)(r5) + (48)));
    v1 = *(const __vector4 *)(((const char *)(r5) + (64)));
    v3 = __vadduhm(v7, v4);
    v31 = *(const __vector4 *)(((const char *)(r5) + (80)));
    v30 = *(const __vector4 *)(((const char *)(r5) + (96)));
    r4 = r11;
    v29 = *(const __vector4 *)(((const char *)(r5) + (112)));
    r25 = r11;
    __stvewx(v63, (void *)(r3), (int)(0));
    r29 = r11;
    __stvewx(v63, (void *)(r3), (int)(4));
    r5 = r11;
    r28 = r11;
    r27 = r11;
    v28 = __vadduhm(v10, v2);
    r26 = r11;
    __stvewx(v62, (void *)(r3), (int)(r6));
    r11 = r3 + r6;
    v27 = __vadduhm(v11, v1);
    v26 = __vadduhm(v12, v31);
    v25 = __vadduhm(v13, v30);
    v24 = __vadduhm(v0, v29);
    __stvewx(v62, (void *)(r11), (int)(r25));
    r11 = r10 + r3;
    __stvewx(v61, (void *)(r10), (int)(r3));
    __stvewx(v61, (void *)(r11), (int)(r25));
    r11 = r9 + r3;
    __stvewx(v60, (void *)(r9), (int)(r3));
    __stvewx(v60, (void *)(r11), (int)(r25));
    r11 = r8 + r3;
    __stvewx(v59, (void *)(r8), (int)(r3));
    __stvewx(v59, (void *)(r11), (int)(r25));
    r11 = r7 + r3;
    __stvewx(v58, (void *)(r7), (int)(r3));
    __stvewx(v58, (void *)(r11), (int)(r25));
    r11 = r31 + r3;
    __stvewx(v57, (void *)(r31), (int)(r3));
    __stvewx(v57, (void *)(r11), (int)(r25));
    r11 = r30 + r3;
    __stvewx(v56, (void *)(r30), (int)(r3));
    __stvewx(v56, (void *)(r11), (int)(r25));
    return v1;
}
