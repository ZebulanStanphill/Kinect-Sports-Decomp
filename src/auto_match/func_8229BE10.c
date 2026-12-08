#include "xdk/vectorintrinsics.h"

extern void fn_8229CAD0();
extern void fn_8229CB40();
extern int fn_8249ABC0();
extern int fn_8249F490(unsigned int, __vector4);
extern int fn_82528BF8();
extern int fn_82528EE0();
extern unsigned int fn_82F4EBE8();
extern int fn_82F52188();
extern int memset();
extern unsigned int lbl_820E975C[];

__vector4 fn_8229BE10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[2144];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v1, v77;
    unsigned int ctr = 0;

    r10 = 2;
    r25 = r3;
    r11 = ((unsigned int)stack) + (144);
    r27 = 0;
    ctr = r10;
L_8229BE30:
    *(__vector4 *)(r11) = v77;
    *(unsigned int *)(((char *)(r11) + (-16))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (-12))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r27);
    r11 = r11 + (48);
    if (--ctr != 0) goto L_8229BE30;
    r29 = r27;
    r3 = (unsigned int)fn_8249ABC0();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (236))));
    r10 = ((unsigned int)stack) + (112);
    r28 = r27;
    r31 = ((unsigned int)stack) + (132);
    r26 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
L_8229BE84:
    r3 = r28;
    r3 = (unsigned int)fn_82F4EBE8(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_8229BEFC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8229BEFC;
    r5 = 1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r11 = ((unsigned int)stack) + (224);
    r10 = 12;
    r3 = ((unsigned int)stack) + (112);
    v1 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (12))) = v1;
    r3 = (unsigned int)fn_8249F490(r3, v1);
    if (((r3) == (0))) goto L_8229BEE8;
    *(unsigned int *)(((char *)(r31) + (-4))) = (unsigned int)(r26);
    goto L_8229BEEC;
L_8229BEE8:
    *(unsigned int *)((r31)) = (unsigned int)(r26);
L_8229BEEC:
    r29 = r29 + (1);
    r31 = r31 + (48);
    if (((r29) == (2))) goto L_8229BF08;
L_8229BEFC:
    r28 = r28 + (1);
    if (((r28) < (2))) goto L_8229BE84;
L_8229BF08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r11) == (0))) goto L_8229BF90;
    r7 = 2;
    if (((r29) != (2))) goto L_8229BFC8;
    f0 = (double)(*(const float *)((stack + (192))));
    f13 = (double)(*(const float *)((stack + (144))));
    if (((f13) >= (f0))) goto L_8229BFC8;
    r11 = 6;
    r10 = ((unsigned int)stack) + (240);
    r9 = ((unsigned int)stack) + (128);
    r8 = r10 + (-8);
    r10 = r9 + (-8);
    ctr = r11;
L_8229BF48:
    if (--ctr != 0) goto L_8229BF48;
    r11 = 6;
    r10 = ((unsigned int)stack) + (120);
    r9 = ((unsigned int)stack) + (168);
    ctr = r11;
L_8229BF64:
    if (--ctr != 0) goto L_8229BF64;
    r11 = 6;
    r10 = ((unsigned int)stack) + (232);
    r9 = ((unsigned int)stack) + (168);
    ctr = r11;
L_8229BF80:
    if (--ctr != 0) goto L_8229BF80;
    goto L_8229BFC8;
L_8229BF90:
    r7 = r26;
    if (((r29) != (2))) goto L_8229BFC8;
    f0 = (double)(*(const float *)((stack + (200))));
    f13 = (double)(*(const float *)((stack + (152))));
    if (((f13) >= (f0))) goto L_8229BFC8;
    r9 = 6;
    r10 = ((unsigned int)stack) + (120);
    r11 = ((unsigned int)stack) + (168);
    ctr = r9;
L_8229BFBC:
    if (--ctr != 0) goto L_8229BFBC;
L_8229BFC8:
    if (((int)(r7) <= (int)(0))) goto L_8229C284;
    ctr = r7;
    r5 = r25 + (184);
    r6 = ((unsigned int)stack) + (160);
L_8229C004:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (-28))));
    if (((r11) == (0))) goto L_8229C068;
    f0 = (double)(*(const float *)(((char *)(r6) + (-16))));
    f13 = (double)(*(const float *)((stack + (120))));
    if (((f0) <= (f13))) goto L_8229C028;
    r11 = 3;
    goto L_8229C064;
L_8229C028:
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f0) >= (f13))) goto L_8229C03C;
    r11 = 2;
    goto L_8229C064;
L_8229C03C:
    f0 = (double)(*(const float *)(((char *)(r6) + (-8))));
    f13 = (double)(*(const float *)((stack + (124))));
    if (((f0) <= (f13))) goto L_8229C054;
    r11 = 4;
    goto L_8229C064;
L_8229C054:
    f13 = (double)(*(const float *)((stack + (116))));
    if (((f0) >= (f13))) goto L_8229C068;
    r11 = 5;
L_8229C064:
    *(unsigned int *)(((char *)(r6) + (-32))) = (unsigned int)(r11);
L_8229C068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (-32))));
    r3 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r11) == (r3))) goto L_8229C0CC;
    if (((r11) == (0))) goto L_8229C0C0;
    if (((r11) == (2))) goto L_8229C0B8;
    if (((r11) == (3))) goto L_8229C0B0;
    if (((r11) == (4))) goto L_8229C0A8;
    if (((r11) != (5))) goto L_8229C0C4;
    *(unsigned int *)((r6)) = (unsigned int)(r10);
    goto L_8229C0C4;
L_8229C0A8:
    *(unsigned int *)((r6)) = (unsigned int)(r4);
    goto L_8229C0C4;
L_8229C0B0:
    *(unsigned int *)((r6)) = (unsigned int)(r9);
    goto L_8229C0C4;
L_8229C0B8:
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    goto L_8229C0C4;
L_8229C0C0:
    *(unsigned int *)((r6)) = (unsigned int)(r7);
L_8229C0C4:
    r27 = r26;
    *(unsigned int *)((r5)) = (unsigned int)(r11);
L_8229C0CC:
    r5 = r5 + (4);
    r6 = r6 + (48);
    if (--ctr != 0) goto L_8229C004;
    if (((r27) == (0))) goto L_8229C284;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r11) == (0))) goto L_8229C214;
    r11 = (unsigned int)&lbl_820E975C;
    r5 = 510;
    r4 = 0;
    r3 = ((unsigned int)stack) + (290);
    r28 = (unsigned int)&lbl_820E975C;
    r31 = (unsigned int)(*(const unsigned short *)((&lbl_820E975C)));
    *(unsigned short *)((stack + (288))) = (unsigned short)(r31);
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = 510;
    *(unsigned short *)((stack + (800))) = (unsigned short)(r31);
    r4 = 0;
    r3 = ((unsigned int)stack) + (802);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (132))));
    r11 = r25 + (112);
    if (((r10) < (8))) goto L_8229C138;
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8229C13C;
L_8229C138:
    r29 = r11;
L_8229C13C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (160))));
    r11 = r25 + (140);
    if (((r10) < (8))) goto L_8229C154;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8229C158;
L_8229C154:
    r31 = r11;
L_8229C158:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r30) == (0))) goto L_8229C1AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r11) == (1))) goto L_8229C1AC;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r8 = 0;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    r6 = 256;
    r5 = ((unsigned int)stack) + (288);
    r4 = r30;
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    if (((r3) != (0))) goto L_8229C1A8;
    r5 = r28;
    r4 = 256;
    r3 = ((unsigned int)stack) + (288);
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
L_8229C1A8:
    r29 = ((unsigned int)stack) + (288);
L_8229C1AC:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    if (((r30) == (0))) goto L_8229C200;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r11) == (2))) goto L_8229C200;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r8 = 0;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    r6 = 256;
    r5 = ((unsigned int)stack) + (800);
    r4 = r30;
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    if (((r3) != (0))) goto L_8229C1FC;
    r5 = r28;
    r4 = 256;
    r3 = ((unsigned int)stack) + (800);
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
L_8229C1FC:
    r31 = ((unsigned int)stack) + (800);
L_8229C200:
    r5 = r31;
    r4 = r29;
    r3 = r25;
    fn_8229CB40(r3, r4, r5);
    goto L_8229C284;
L_8229C214:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r31) == (0))) goto L_8229C264;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r8 = 0;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    r6 = 256;
    r5 = ((unsigned int)stack) + (1312);
    r4 = r31;
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    if (((r3) != (0))) goto L_8229C25C;
    r11 = (unsigned int)&lbl_820E975C;
    r4 = 256;
    r5 = (unsigned int)&lbl_820E975C;
    r3 = ((unsigned int)stack) + (1312);
    r3 = (unsigned int)fn_82528EE0(r3, r4, r5);
L_8229C25C:
    r4 = ((unsigned int)stack) + (1312);
    goto L_8229C27C;
L_8229C264:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (132))));
    r11 = r25 + (112);
    if (((r10) < (8))) goto L_8229C278;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8229C278:
    r4 = r11;
L_8229C27C:
    r3 = r25;
    fn_8229CAD0(r3, r4);
L_8229C284:
    return v1;
}
