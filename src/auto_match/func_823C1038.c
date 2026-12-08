#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int fn_82250A18();
extern unsigned int fn_822ABA88();
extern int fn_822FFB30();
extern void fn_82368DA0(unsigned int, __vector4, __vector4, unsigned int);
extern int fn_823C4E58();
extern int fn_8288B760();
extern float lbl_82193AD8;
extern unsigned int lbl_832975B0[];
extern unsigned int lbl_8329EA20[];

__vector4 fn_823C1038(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v7, v12, v13, v77, v124, v125, v126, v127;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r26 = r3;
    if (((r11) == (19))) goto L_823C10A4;
    if (((r11) == (18))) goto L_823C10A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    if (((r10) == (19))) goto L_823C10A4;
    if (((r10) == (18))) goto L_823C10A4;
    if (((r11) == (20))) goto L_823C10A4;
    if (((r10) == (20))) goto L_823C10A4;
    if (((r11) == (17))) goto L_823C10A4;
    r11 = 1;
    if (((r10) != (17))) goto L_823C10A8;
L_823C10A4:
    r11 = 0;
L_823C10A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (2464))));
    if (((r10) != (0))) goto L_823C1438;
    if (((r11) == (0))) goto L_823C1438;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (3600))));
    r10 = 3024;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (112);
    r3 = r26;
    v126 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    fn_82368DA0(r3, v1, v2, r4);
    r11 = (unsigned int)&lbl_8329EA20;
    r10 = ((unsigned int)stack) + (112);
    v13 = v77;
    r25 = (unsigned int)&lbl_8329EA20;
    r23 = (unsigned int)&lbl_832975B0;
    r24 = 0;
    v7 = *(const __vector4 *)(r25);
    v127 = v7;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    v125 = *(const __vector4 *)(r10);
    v0 = v125;
    if (((r11) == (0))) goto L_823C111C;
    r3 = (r11 & 0xFFFFFFFFu);
    goto L_823C1124;
L_823C111C:
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    v7 = *(const __vector4 *)(r25);
L_823C1124:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_823C1228;
    r28 = 0;
    r30 = 0;
L_823C1138:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (204))));
    r10 = r28 - r10;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) <= (0))) goto L_823C1214;
L_823C1174:
    if (((r11) == (0))) goto L_823C1188;
    r3 = (r11 & 0xFFFFFFFFu);
    goto L_823C118C;
L_823C1188:
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_823C118C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_823C11F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r29;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = (r24 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r10) != (0))) goto L_823C11EC;
    if (((r11) != (15))) goto L_823C11E4;
    if (((r10) != (31))) goto L_823C11E4;
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_823C11EC;
L_823C11E4:
    r11 = 0;
    goto L_823C11F0;
L_823C11EC:
    r11 = 1;
L_823C11F0:
    r24 = (r11 & 0xFFu);
L_823C11F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r29) < (r11))) goto L_823C1174;
L_823C1214:
    r30 = r30 + (4);
    r28 = r28 + (1);
    if (((int)(r30) < (int)(8))) goto L_823C1138;
    v7 = *(const __vector4 *)(r25);
L_823C1228:
    r11 = (unsigned int)&lbl_82193AD8;
    f30 = (double)(*(const float *)((stack + (96))));
    r10 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)&lbl_82193AD8;
    r28 = 0;
    r27 = 128;
    v124 = *(const __vector4 *)(r10);
    f31 = (double)(*(const float *)(((char *)(r11) + (96))));
L_823C1248:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) <= (0))) goto L_823C142C;
L_823C1274:
    if (((r11) == (0))) goto L_823C1288;
    r3 = (r11 & 0xFFFFFFFFu);
    goto L_823C1290;
L_823C1288:
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    v7 = *(const __vector4 *)(r25);
L_823C1290:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    r4 = r29;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) == (0))) goto L_823C13B4;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r11) == (31))) goto L_823C12D4;
    r11 = 0;
    if (((r11) != (19))) goto L_823C12D8;
L_823C12D4:
    r11 = 1;
L_823C12D8:
    r3 = r26;
    r5 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_823C4E58(r3);
    if (((r3) != (-1))) goto L_823C12F0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (2484))));
L_823C12F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (204))));
    if (((r3) == (r11))) goto L_823C130C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (3400))));
    r11 = 0;
    if (((r10) != (r11))) goto L_823C1310;
L_823C130C:
    r11 = 1;
L_823C1310:
    r10 = (r5 & 0xFFu);
    r11 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_823C1324;
    r10 = (r24 & 0xFFu);
    if (((r10) != (0))) goto L_823C1368;
L_823C1324:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_823C1368;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (492))));
    if (((r11) == (0))) goto L_823C1360;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    if (((r3) == (0))) goto L_823C1354;
    r3 = (unsigned int)fn_8288B760(r3);
    v7 = *(const __vector4 *)(r25);
    r11 = (r3 & 0xFFu);
    goto L_823C1358;
L_823C1354:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
L_823C1358:
    if (((r11) != (0))) goto L_823C1368;
L_823C1360:
    r11 = 0;
    goto L_823C136C;
L_823C1368:
    r11 = 1;
L_823C136C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_823C140C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (3460))));
    if (((r11) != (0))) goto L_823C140C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (488))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1396))));
    if (((r11) <= (0))) goto L_823C140C;
    v13 = v77;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r27)));
    r11 = ((unsigned int)stack) + (128);
    v12 = __vsel(v0, v13, v7);
    v0 = __vsubfp(v12, v127);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (128))));
    goto L_823C13EC;
L_823C13B4:
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (488))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1396))));
    if (((r10) <= (0))) goto L_823C140C;
    v0 = v77;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    r11 = ((unsigned int)stack) + (112);
    v12 = __vsel(v13, v0, v7);
    v0 = __vsubfp(v12, v127);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
L_823C13EC:
    if (((f0) >= (f31))) goto L_823C140C;
    v3 = v126;
    f1 = f30;
    v2 = v124;
    v1 = v125;
    r3 = (unsigned int)fn_822FFB30(r3, r4, r5);
    v7 = *(const __vector4 *)(r25);
L_823C140C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r29) < (r11))) goto L_823C1274;
L_823C142C:
    r28 = r28 + (4);
    if (((int)(r28) < (int)(8))) goto L_823C1248;
L_823C1438:
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
