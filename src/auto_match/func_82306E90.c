#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822C40E8();
extern unsigned int fn_8236ABC0();
extern int strstr();
extern float lbl_82193AD8;
extern float lbl_831D15D8;
extern unsigned int lbl_832975B0[];

__vector4 fn_82306E90(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v72, v77, v127;

    r25 = r5 + (16);
    *(__vector4 *)(r5) = v77;
    r27 = 0;
    r26 = r3;
    *(unsigned int *)(((char *)(r5) + (32))) = (unsigned int)(r27);
    r29 = r4;
    r30 = r5;
    *(__vector4 *)(r25) = v77;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r11 + (3472);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (276))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    r10 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = r11 - r8;
    r11 = (unsigned int)((int)r11 >> 2);
    r9 = r11 + (-1);
    if (((r9) < (16))) goto L_82306F10;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_82306F10:
    r3 = r10;
    r3 = (unsigned int)strstr(r3);
    r8 = 1;
    if (((r3) == (0))) goto L_82306F40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (276))));
    r10 = r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r11) == (0))) goto L_82306F44;
L_82306F40:
    r10 = r27;
L_82306F44:
    if (((r28) != (0))) goto L_82306F64;
    r11 = (unsigned int)&lbl_831D15D8;
    r9 = r8;
    r11 = (unsigned int)&lbl_831D15D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (0))) goto L_82306F68;
L_82306F64:
    r9 = r27;
L_82306F68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (288))));
    if (((r11) == (0))) goto L_82306FAC;
    r11 = r10 + (-1);
    if (((r3) != (0))) goto L_82306FD0;
    if (((r28) == (0))) goto L_8230701C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r11 = r8;
    if (((r10) == (0))) goto L_82307084;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (352))));
    if (((r10) == (0))) goto L_82307084;
    r11 = r27;
    goto L_82306FD0;
L_82306FAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r11) != (r10))) goto L_82307280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    if (((r11) != (r10))) goto L_82307280;
    r11 = 2;
L_82306FD0:
    if (((r11) == (3))) goto L_82307280;
    if (((r11) != (0))) goto L_82307084;
    if (((r28) == (0))) goto L_8230701C;
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) == (0))) goto L_82307010;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_82307010;
    r10 = 304;
    v0 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_82307248;
L_82307010:
    r11 = 128;
    v0 = *(const __vector4 *)(((const char *)(r29) + (128)));
    goto L_82307248;
L_8230701C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r11) == (0))) goto L_82307040;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_82307040;
    r10 = 304;
    v0 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_82307048;
L_82307040:
    r11 = 128;
    v0 = *(const __vector4 *)(((const char *)(r29) + (128)));
L_82307048:
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r27);
    *(__vector4 *)(r30) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = r11 + (2464);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82307254;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r10) == (0))) goto L_82307254;
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r8);
    *(__vector4 *)(r30) = v0;
    goto L_82307254;
L_82307084:
    r10 = 128;
    v127 = *(const __vector4 *)(((const char *)(r29) + (128)));
    if (((r11) != (1))) goto L_823070C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = r11 + (2464);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_823071B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r10) == (0))) goto L_823071B0;
    r10 = 48;
    v127 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r9);
    goto L_823071B0;
L_823070C4:
    if (((r11) != (2))) goto L_823071B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) != (14))) goto L_8230710C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_823071B0;
    r10 = 0x075B0000u;
    r10 = r10 | 0xCD15u;
    if (((r11) == (r10))) goto L_823071B0;
    r11 = 48;
    v127 = *(const __vector4 *)(((const char *)(r31) + (48)));
    if (((r9) == (0))) goto L_823071B0;
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r8);
    goto L_823071B0;
L_8230710C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r10 = (unsigned int)&lbl_82193AD8;
    v0 = __vspltisw(0x1);
    r9 = 3024;
    r7 = (unsigned int)&lbl_82193AD8;
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    v10 = __vcfsx(v0, 0x1);
    f0 = (double)(*(const float *)(((char *)(r7) + (24))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (3024)));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_823071A0;
    r11 = (unsigned int)&lbl_832975B0;
    r9 = 80;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    v127 = *(const __vector4 *)(((const char *)(r10) + (80)));
    if (((r11) != (0))) goto L_8230718C;
    r3 = (unsigned int)fn_82250A18(r3);
    r11 = r3;
L_8230718C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r11);
    goto L_823071B0;
L_823071A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = 208;
    v0 = *(const __vector4 *)(((const char *)(r11) + (208)));
    v127 = __vaddfp(v127, v0);
L_823071B0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r31) != (0))) goto L_823071D0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r3 = (unsigned int)fn_8236ABC0(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_82307250;
L_823071D0:
    v1 = v127;
    r6 = 1;
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r8 = ((unsigned int)stack) + (96);
    r11 = 320;
    v11 = __vpermwi(v72, 135);
    r10 = 336;
    v13 = __vpermwi(v72, 99);
    r9 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (88);
    v12 = *(const __vector4 *)(r8);
    r6 = ((unsigned int)stack) + (80);
    v10 = __vpermwi(v12, 99);
    v9 = *(const __vector4 *)(((const char *)(r31) + (336)));
    v0 = __vpermwi(v12, 135);
    v11 = __vmulfp(v10, v11);
    v10 = *(const __vector4 *)(((const char *)(r31) + (320)));
    v10 = __vmulfp(v9, v10);
    v11 = __vnmsubfp(v0, v13, v11);
    *(__vector4 *)(r9) = v10;
    v13 = __lvlx((const void *)(r6), (int)(0));
    v0 = __lvlx((const void *)(r7), (int)(0));
    v10 = __vspltw(v0, 0x0);
    v0 = __vspltw(v13, 0x0);
    v13 = __vmulfp(v12, v10);
    v0 = __vmaddfp(v11, v0, v13);
    v0 = __vsubfp(v127, v0);
L_82307248:
    *(__vector4 *)(r30) = v0;
    goto L_82307254;
L_82307250:
    *(__vector4 *)(r30) = v127;
L_82307254:
    r6 = 1;
    v1 = *(const __vector4 *)(r30);
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r11 = r3;
    r3 = 1;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r25) = v0;
    goto L_82307284;
L_82307280:
    r3 = 0;
L_82307284:
    return v1;
}
