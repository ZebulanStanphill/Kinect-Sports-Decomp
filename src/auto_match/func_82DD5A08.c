#include "xdk/vectorintrinsics.h"

extern int fn_82DD4B00();
extern int fn_82DDD950();
extern int fn_8307F910();

void fn_82DD5A08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = r4;
    r4 = r5;
    r28 = r6;
    r25 = 48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r23 = 1;
    r24 = 176;
    r10 = 4;
    r26 = 32;
    r27 = 3;
    if (((int)(r11) < (int)(3))) goto L_82DD5AB8;
    if (((int)(r11) <= (int)(3))) goto L_82DD5A5C;
    r11 = 80;
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    *(__vector4 *)(((const char *)(r31) + (80))) = v0;
    goto L_82DD5A9C;
L_82DD5A5C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((int)(r11) <= (int)(1))) goto L_82DD5A98;
    r11 = 80;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    r9 = 224;
    r8 = 272;
    r7 = 160;
    r6 = 208;
    *(__vector4 *)(((const char *)(r31) + (80))) = v0;
    v13 = *(const __vector4 *)(((const char *)(r31) + (224)));
    *(__vector4 *)(((const char *)(r31) + (272))) = v13;
    v12 = *(const __vector4 *)(((const char *)(r31) + (160)));
    *(__vector4 *)(((const char *)(r31) + (208))) = v12;
    goto L_82DD5A9C;
L_82DD5A98:
    r10 = r27;
L_82DD5A9C:
    r11 = r31 + (32);
    r9 = 64;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r25))) = v0;
    v13 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (64))) = v13;
    goto L_82DD5BFC;
L_82DD5AB8:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((int)(r9) < (int)(3))) goto L_82DD5B58;
    r8 = 240;
    if (((int)(r9) <= (int)(3))) goto L_82DD5AF0;
    r11 = 224;
    r9 = 272;
    r7 = 160;
    r6 = 208;
    v0 = *(const __vector4 *)(((const char *)(r31) + (224)));
    *(__vector4 *)(((const char *)(r31) + (272))) = v0;
    v13 = *(const __vector4 *)(((const char *)(r31) + (160)));
    *(__vector4 *)(((const char *)(r31) + (208))) = v13;
    goto L_82DD5B24;
L_82DD5AF0:
    if (((int)(r11) <= (int)(1))) goto L_82DD5B20;
    r11 = 80;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r26)));
    r9 = 272;
    r7 = 208;
    *(__vector4 *)(((const char *)(r31) + (80))) = v0;
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r8)));
    *(__vector4 *)(((const char *)(r31) + (272))) = v13;
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    *(__vector4 *)(((const char *)(r31) + (208))) = v12;
    goto L_82DD5B24;
L_82DD5B20:
    r10 = r27;
L_82DD5B24:
    r11 = r31 + (224);
    r9 = r31 + (160);
    r7 = 256;
    r6 = 192;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r8))) = v0;
    v12 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v13;
    *(__vector4 *)(((const char *)(r31) + (256))) = v12;
    v11 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r31) + (192))) = v11;
    goto L_82DD5BFC;
L_82DD5B58:
    r7 = r9 + (2);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (32))));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (40))));
    r10 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (96);
    r5 = (r7 << 4);
    r7 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r11);
    r11 = r31 + (32);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r8);
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(((const char *)(r5) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r11 + (3);
    r8 = 160;
    r5 = (r6 << 4);
    r10 = r23;
    *(__vector4 *)(((const char *)(r5) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (224))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (232))));
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r6);
    r11 = r11 + (14);
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r5);
    v0 = *(const __vector4 *)(r7);
    r9 = (r11 << 4);
    *(__vector4 *)(((const char *)(r9) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r11 + (15);
    r6 = (r7 << 4);
    *(__vector4 *)(((const char *)(r6) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v0 = *(const __vector4 *)(((const char *)(r31) + (160)));
    r5 = r11 + (10);
    r11 = (r5 << 4);
    *(__vector4 *)(((const char *)(r11) + (int)(r31))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r11 + (11);
    r8 = (r9 << 4);
    *(__vector4 *)(((const char *)(r8) + (int)(r31))) = v0;
L_82DD5BFC:
    if (((int)(r10) <= (int)(0))) goto L_82DD5C30;
    r9 = ((unsigned int)stack) + (176);
    ctr = r10;
    r11 = r31 + (32);
    r8 = 128;
L_82DD5C14:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v12 = __vsubfp(v13, v0);
    *(__vector4 *)(r9) = v12;
    r9 = r9 + (16);
    if (--ctr != 0) goto L_82DD5C14;
L_82DD5C30:
    r11 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r30 = r31 + (224);
    r29 = r31 + (32);
    r9 = ((unsigned int)stack) + (176);
    r7 = r29;
    r8 = r30;
    r5 = r28;
    r3 = (unsigned int)fn_82DDD950(r3, r4, r5, f1, r6, r7, r8, r9, r10);
    if (((r3) != (1))) goto L_82DD5C70;
    *(unsigned int *)((r31)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    goto L_82DD5E0C;
L_82DD5C70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (r11 & 0xC0FFFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r27);
    r10 = (r10 & 0xC0FFFFFFu);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r27);
    if (((r10) == (r11))) goto L_82DD5CA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r8 = (r9 & 0xC0FFFFFFu);
    if (((r8) != (r11))) goto L_82DD5CA8;
L_82DD5CA0:
    r11 = 2;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82DD5CA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (r11 & 0xC0FFFFFFu);
    if (((r9) != (r10))) goto L_82DD5CD4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + (-1);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r10 = r11 + (2);
    r9 = (r10 << 4);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r31)));
    *(__vector4 *)(r29) = v0;
L_82DD5CD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r11 = (r11 & 0xC0FFFFFFu);
    r10 = (r10 & 0xC0FFFFFFu);
    if (((r10) == (r11))) goto L_82DD5CFC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r8 = (r9 & 0xC0FFFFFFu);
    if (((r8) != (r11))) goto L_82DD5D08;
L_82DD5CFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82DD5D08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((int)(r11) < (int)(2))) goto L_82DD5D3C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r8 = (r9 & 0xC0FFFFFFu);
    if (((r8) != (r10))) goto L_82DD5D3C;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = r11 + (14);
    r10 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r31)));
    *(__vector4 *)(r30) = v0;
L_82DD5D3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 16;
    v11 = *(const __vector4 *)(r28);
    r11 = r11 + (-1);
    v9 = *(const __vector4 *)(((const char *)(r28) + (int)(r26)));
    v8 = *(const __vector4 *)(((const char *)(r28) + (int)(r25)));
    r9 = r11 + (14);
    v10 = *(const __vector4 *)(((const char *)(r28) + (16)));
    r10 = (r9 << 4);
    r9 = -64;
    r10 = r10 + r31;
L_82DD5D68:
    v0 = *(const __vector4 *)(r10);
    r11 = r11 + (-1);
    v12 = __vspltw(v0, 0x0);
    v13 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v12 = __vmulfp(v11, v12);
    v13 = __vmaddfp(v10, v13, v12);
    v0 = __vmaddfp(v9, v0, v13);
    v7 = __vaddfp(v0, v8);
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v7;
    r10 = r10 + (-16);
    if (((int)(r11) >= (int)(0))) goto L_82DD5D68;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + r10;
    if (((int)(r11) <= (int)(4))) goto L_82DD5DB4;
    r3 = r31;
    r3 = (unsigned int)fn_82DD4B00(r3, r4, r5);
L_82DD5DB4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (2))) goto L_82DD5E0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (2))) goto L_82DD5E0C;
    r5 = r31 + (160);
    v0 = *(const __vector4 *)(r29);
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    r11 = ((unsigned int)stack) + (112);
    v12 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    v11 = __vsubfp(v13, v0);
    r10 = ((unsigned int)stack) + (96);
    r7 = r31 + (304);
    v10 = *(const __vector4 *)(r5);
    r6 = ((unsigned int)stack) + (96);
    v9 = __vsubfp(v12, v10);
    r4 = ((unsigned int)stack) + (112);
    r3 = r29;
    *(__vector4 *)(r11) = v11;
    *(__vector4 *)(r10) = v9;
    r3 = (unsigned int)fn_8307F910(r3, r4, r5);
L_82DD5E0C:
    r11 = ((unsigned int)stack) + (128);
    r10 = 288;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r23);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (288))) = v0;
    return;
}
