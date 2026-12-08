#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_822B4148();
extern int fn_822C40E8();
extern unsigned int fn_8236ABC0();
extern int fn_823CC7A0();
extern int fn_823D29A8();
extern int fn_823D7678();
extern int fn_823D9AB0();
extern int fn_823E7870();
extern int fn_823E7B20();
extern int fn_82520780();
extern int fn_82526A20();
extern void fn_82526C10();
extern unsigned int lbl_821B6BBC[];
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_83265A28[];

__vector4 fn_823E6F50(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[784];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v9, v10, v11, v12, v13, v72, v77, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r23 = (r5 << 2);
    r31 = r3;
    r30 = r4;
    r25 = r5;
    r29 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r28 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_823D7678(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3552))));
    r27 = r3;
    if (((r11) != (r25))) goto L_823E6FD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3556))));
    if (((r11) != (r30))) goto L_823E6FD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3568))));
    if (((r11) != (1))) goto L_823E6FD4;
    r24 = 1;
    goto L_823E6FE8;
L_823E6FD4:
    r5 = r25;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823D7678(r3, r4, r5);
    r24 = r3;
L_823E6FE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    *(unsigned int *)((r29)) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) != (0))) goto L_823E700C;
    r11 = 1;
    if (((r27) != (0))) goto L_823E7010;
L_823E700C:
    r11 = 0;
L_823E7010:
    r22 = 128;
    *(unsigned char *)(((char *)(r29) + (21))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3552))));
    v127 = *(const __vector4 *)(((const char *)(r28) + (128)));
    if (((r11) != (r25))) goto L_823E7058;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3556))));
    if (((r11) != (r30))) goto L_823E7058;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3540))));
    if (((r11) == (0))) goto L_823E7058;
    r10 = 0x075B0000u;
    r10 = r10 | 0xCD15u;
    if (((r11) == (r10))) goto L_823E7058;
    r11 = 3520;
    v127 = *(const __vector4 *)(((const char *)(r31) + (3520)));
L_823E7058:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    v1 = v127;
    r4 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)fn_822B4148(r3, r4, r5);
    v1 = v127;
    r30 = r3;
    r6 = 1;
    r5 = r31;
    r4 = r28;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    if (((r3) != (0))) goto L_823E70A0;
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_8236ABC0(r3, r4);
L_823E70A0:
    r11 = r29 + (32);
    *(__vector4 *)(r11) = v127;
    if (((r3) == (0))) goto L_823E7114;
    r10 = 320;
    v11 = __vpermwi(v72, 135);
    r9 = 336;
    v13 = __vpermwi(v72, 99);
    r8 = ((unsigned int)stack) + (128);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(((const char *)(r3) + (320)));
    r10 = ((unsigned int)stack) + (136);
    v12 = *(const __vector4 *)(((const char *)(r3) + (336)));
    v10 = __vmulfp(v12, v0);
    v12 = *(const __vector4 *)(r6);
    v9 = __vpermwi(v12, 99);
    v0 = __vpermwi(v12, 135);
    v11 = __vmulfp(v9, v11);
    *(__vector4 *)(r8) = v10;
    v10 = __lvlx((const void *)(r7), (int)(0));
    v9 = __lvlx((const void *)(r10), (int)(0));
    v9 = __vspltw(v9, 0x0);
    v11 = __vnmsubfp(v0, v13, v11);
    v13 = __vspltw(v10, 0x0);
    v0 = __vmulfp(v12, v9);
    v0 = __vmaddfp(v11, v13, v0);
    v0 = __vsubfp(v127, v0);
    *(__vector4 *)(r11) = v0;
L_823E7114:
    r3 = r30;
    r3 = (unsigned int)fn_823D29A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    r26 = r3;
    r27 = 0;
    if (((r11) != (0))) goto L_823E7150;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r28;
    r11 = r11 ^ 0x1u;
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r10);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r11);
L_823E7150:
    if (((r26) != (1))) goto L_823E71D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) == (0))) goto L_823E71C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_823E7194;
    r3 = (unsigned int)fn_823CC7A0(r3, r4, r5);
    r11 = (unsigned int)((int)r3 * (300));
    r11 = r11 + r31;
    f1 = (double)(*(const float *)(((char *)(r11) + (1424))));
    goto L_823E71A4;
L_823E7194:
    r3 = (unsigned int)fn_823CC7A0(r3, r4, r5);
    r11 = (unsigned int)((int)r3 * (300));
    r11 = r11 + r31;
    f1 = (double)(*(const float *)(((char *)(r11) + (1260))));
L_823E71A4:
    r10 = (unsigned int)&lbl_83265A28;
    r3 = (unsigned int)&lbl_83265A28;
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) == (0))) goto L_823E71D4;
    goto L_823E71CC;
L_823E71C4:
L_823E71CC:
    r3 = (unsigned int)fn_823D29A8(r3);
    r26 = r3;
L_823E71D4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (21))));
    if (((r11) != (0))) goto L_823E7278;
    r10 = ((unsigned int)stack) + (160);
    r11 = ((unsigned int)stack) + (160);
    r10 = r30 - r10;
L_823E71EC:
    r9 = ((unsigned int)stack) + (416);
    if (((r11) >= (r9))) goto L_823E720C;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_823E71EC;
L_823E720C:
    r10 = ((unsigned int)stack) + (416);
    if (((r11) != (r10))) goto L_823E7220;
    r10 = 0;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r10);
L_823E7220:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82526A20(r3, r4, r5);
    if (((r3) != (0))) goto L_823E7268;
    if (((r26) != (2))) goto L_823E724C;
    goto L_823E725C;
L_823E724C:
    if (((r26) != (3))) goto L_823E7268;
L_823E725C:
    r4 = 256;
    r3 = ((unsigned int)stack) + (160);
    fn_82526C10(r3, r4, r5);
L_823E7268:
    r4 = r29 + (8);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_823D9AB0(r3, r4);
    *(unsigned char *)(((char *)(r29) + (20))) = (unsigned char)(r3);
L_823E7278:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)&lbl_821B6BBC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r29 + (56);
    r10 = (unsigned int)&lbl_821B6BBC;
    r6 = ((unsigned int)stack) + (112);
    r7 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = r28;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r3 = r26;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r3 = (unsigned int)fn_823E7870(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (492))));
    if (((r11) == (0))) goto L_823E72F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r11 = r11 + (15);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((r11) == (0))) goto L_823E72F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r28;
    r11 = r11 ^ 0x1u;
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r10);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r11);
L_823E72F8:
    v1 = v77;
    if (((r27) == (0))) goto L_823E7320;
    r6 = 1;
    v1 = *(const __vector4 *)(((const char *)(r27) + (int)(r22)));
    r5 = r31;
    r4 = r27;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    v1 = *(const __vector4 *)(r3);
L_823E7320:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)&lbl_831D18A8;
    r4 = (((r10 << 29) | (r10 >> 3)) & 0x00000004u);
    r9 = (unsigned int)&lbl_831D18A8;
    r10 = r29 + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r30;
    r7 = -1;
    r6 = 0;
    r5 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r11))));
    r3 = (unsigned int)fn_823E7B20(r3, r4, r5);
    return v1;
}
