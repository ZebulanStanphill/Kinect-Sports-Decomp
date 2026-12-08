#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern void fn_829F4D80();
extern unsigned int fn_829F5000();
extern float fn_829FCF20();
extern int fn_82A01598();
extern float lbl_82006848;
extern float lbl_82057B54;
extern float lbl_82079FD0;
extern float lbl_82079FD4;
extern float lbl_82079FD8;
extern unsigned int lbl_83218C34[];

double fn_829F5548(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r20 = r10;
    r18 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r10 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (476))) = (unsigned int)(r6);
    r17 = r7;
    r19 = r8;
    r22 = 0;
    r8 = ((unsigned int)stack) + (152);
    r7 = ((unsigned int)stack) + (136);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r22);
    r21 = r9;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r11 = 0x3F800000u;
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r22);
    r15 = r4;
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r22);
    r14 = r5;
    *(unsigned int *)((r8)) = (unsigned int)(r22);
    r31 = r3;
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    r5 = 40;
    *(unsigned __int64 *)(((char *)(r10) + (32))) = (unsigned __int64)(r22);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r22);
    r4 = ((unsigned int)stack) + (176);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r11);
    r3 = 0;
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r15);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r19);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_829F5000();
    r26 = r22;
    r16 = 1;
L_829F560C:
    r11 = r26 + (24);
    r24 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r31))));
    if (((r10) != (2))) goto L_829F56CC;
    if (((r21) == (0))) goto L_829F5658;
    r11 = r26 + (30);
    ctr = r21;
    r10 = r19;
    r11 = (r11 << 2);
L_829F5638:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r9) != (r8))) goto L_829F5650;
    *(unsigned int *)(((const char *)(r24) + (int)(r31))) = (unsigned int)(r22);
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r22);
L_829F5650:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829F5638;
L_829F5658:
    if (((r18) == (0))) goto L_829F56CC;
    r11 = r26 + (30);
    r25 = r20;
    r27 = (r11 << 2);
    r23 = r18;
L_829F5670:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r31))));
    if (((r11) != (r10))) goto L_829F56C0;
    r29 = r22;
    *(unsigned int *)(((const char *)(r24) + (int)(r31))) = (unsigned int)(r16);
    r28 = r26 + (1);
    r30 = r31 + (144);
L_829F5690:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r28) != (r11))) goto L_829F56B0;
    *(unsigned int *)((r30)) = (unsigned int)(r22);
    r3 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r31))));
    f1 = f25;
    fn_829F4D80(r3, r4);
L_829F56B0:
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((r29) < (3))) goto L_829F5690;
L_829F56C0:
    r23 = r23 + (-1);
    r25 = r25 + (4);
    if (((r23) != (0))) goto L_829F5670;
L_829F56CC:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r31))));
    if (((r11) != (0))) goto L_829F570C;
    v63 = __vspltisw(0x0);
    r8 = (r26 << 4);
    r10 = 3;
    r9 = r26 + (1);
    r11 = r31 + (144);
    ctr = r10;
    *(__vector4 *)(((const char *)(r8) + (int)(r31))) = v63;
L_829F56F4:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r10))) goto L_829F5704;
    *(unsigned int *)((r11)) = (unsigned int)(r22);
L_829F5704:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829F56F4;
L_829F570C:
    r26 = r26 + (1);
    if (((r26) < (6))) goto L_829F560C;
    r19 = 2;
    r25 = r31 + (144);
    r11 = r19;
    r7 = r25;
    ctr = r19;
L_829F572C:
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r8) == (0))) goto L_829F5780;
    r11 = r8 + (29);
    r10 = r22;
    r9 = (r11 << 2);
    r11 = r17;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
L_829F574C:
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r6) == (r9))) goto L_829F5780;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (2))) goto L_829F574C;
    r11 = r8 + (23);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    if (((r9) == (2))) goto L_829F5780;
    *(unsigned int *)((r7)) = (unsigned int)(r22);
L_829F5780:
    r7 = r7 + (4);
    if (--ctr != 0) goto L_829F572C;
    r6 = r17;
    r5 = r19;
L_829F5790:
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r8) == (0))) goto L_829F586C;
    r9 = r22;
    r10 = r25;
L_829F57A4:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_829F57C4;
    r11 = r11 + (29);
    r7 = (r11 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r31))));
    if (((r8) == (r4))) goto L_829F586C;
L_829F57C4:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((r9) < (2))) goto L_829F57A4;
    r11 = 6;
    r8 = r16;
    r7 = r31 + (120);
    ctr = r11;
L_829F57E4:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((r10) != (r11))) goto L_829F5860;
    r11 = r22;
    r10 = r25;
L_829F57FC:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) == (0))) goto L_829F584C;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (2))) goto L_829F57FC;
    r10 = r22;
    r11 = r25;
L_829F5820:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 + (23);
    r4 = (r9 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r31))));
    if (((r3) == (2))) goto L_829F5854;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (2))) goto L_829F5820;
    goto L_829F5860;
L_829F584C:
    r11 = r11 + (36);
    goto L_829F5858;
L_829F5854:
    r11 = r10 + (36);
L_829F5858:
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r8);
L_829F5860:
    r7 = r7 + (4);
    r8 = r8 + (1);
    if (--ctr != 0) goto L_829F57E4;
L_829F586C:
    r5 = r5 + (-1);
    r6 = r6 + (4);
    if (((r5) != (0))) goto L_829F5790;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r23 = r31 + (96);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r24 = r31 + (120);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (548))));
    r6 = r23;
    r18 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r10 = ((unsigned int)stack) + (132);
    r9 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r7 = r25;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (476))));
    r5 = r14;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r21);
    r4 = r15;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_82A01598(r3, r4, r5);
    r28 = r22;
    r27 = r30 + (160);
    r29 = r23;
    r26 = r31 + (8);
L_829F58EC:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_829F5908;
    f0 = (double)(*(const float *)((r26)));
    if (((f0) == (f31))) goto L_829F5914;
    *(unsigned int *)((r29)) = (unsigned int)(r19);
L_829F5908:
    f0 = (double)(*(const float *)((r26)));
    if (((f0) != (f31))) goto L_829F5944;
L_829F5914:
    r10 = 3;
    *(unsigned int *)((r29)) = (unsigned int)(r22);
    r9 = r28 + (1);
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r22);
    r11 = r25;
    ctr = r10;
L_829F592C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r10))) goto L_829F593C;
    *(unsigned int *)((r11)) = (unsigned int)(r22);
L_829F593C:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829F592C;
L_829F5944:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (1))) goto L_829F5964;
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    f1 = fn_829FCF20(r3, r4);
    *(float *)((r27)) = (float)(f1);
    goto L_829F5968;
L_829F5964:
    *(float *)((r27)) = (float)(f31);
L_829F5968:
    r28 = r28 + (1);
    r29 = r29 + (4);
    r27 = r27 + (4);
    r26 = r26 + (16);
    if (((r28) < (6))) goto L_829F58EC;
    r11 = (unsigned int)&lbl_82057B54;
    r10 = (unsigned int)&lbl_82079FD8;
    r9 = (unsigned int)&lbl_82079FD4;
    r7 = (unsigned int)&lbl_82079FD0;
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    r26 = r22;
    f27 = (double)(*(const float *)((&lbl_82079FD8)));
    r28 = r30 + (196);
    f28 = (double)(*(const float *)((&lbl_82079FD4)));
    r27 = r22;
    f26 = (double)(*(const float *)((&lbl_82079FD0)));
L_829F59B4:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)(((char *)(r28) + (12))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_829F5A78;
    r10 = r11 + (29);
    r9 = r11 + (23);
    r29 = (r10 << 2);
    r11 = (r9 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    *(unsigned int *)((r28)) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    *(unsigned int *)(((char *)(r28) + (-12))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r6) != (2))) goto L_829F5A80;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    r4 = r22;
    r11 = r24;
L_829F59FC:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r10))) goto L_829F5A38;
    r4 = r4 + (1);
    r11 = r11 + (4);
    if (((int)(r4) < (int)(6))) goto L_829F59FC;
    f1 = f26;
L_829F5A1C:
    f0 = (double)(float)(f1 / f29);
    f13 = (double)(float)(f0 * f28);
    f31 = (double)(float)(f13 + f27);
    if (((f31) > (f30))) goto L_829F5A44;
    f31 = f30;
    goto L_829F5A50;
L_829F5A38:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    f1 = fn_829FCF20(r3, r4);
    goto L_829F5A1C;
L_829F5A44:
    if (((f31) < (f25))) goto L_829F5A50;
    f31 = f25;
L_829F5A50:
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    f1 = f31;
    fn_829F4D80(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    r11 = ((unsigned int)stack) + (136);
    r10 = ((unsigned int)stack) + (152);
    *(float *)(((const char *)(r27) + (int)(r11))) = (float)(f31);
    *(unsigned int *)(((const char *)(r27) + (int)(r10))) = (unsigned int)(r9);
    goto L_829F5A80;
L_829F5A78:
    *(unsigned int *)((r28)) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r28) + (-12))) = (unsigned int)(r22);
L_829F5A80:
    r27 = r27 + (4);
    r26 = r26 + (1);
    r25 = r25 + (4);
    r28 = r28 + (4);
    if (((r27) < (12))) goto L_829F59B4;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r23)));
    r10 = (unsigned int)&lbl_82006848;
    r6 = 16;
    r5 = (unsigned int)&lbl_82006848;
    r7 = 32;
    r8 = 48;
    *(unsigned __int64 *)(((char *)(r30) + (112))) = (unsigned __int64)(r11);
    r11 = r30 + (112);
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r23) + (8))));
    r11 = r30 + (136);
    *(unsigned __int64 *)(((char *)(r30) + (120))) = (unsigned __int64)(r3);
    r9 = 64;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r23) + (16))));
    r10 = 80;
    *(unsigned __int64 *)(((char *)(r30) + (128))) = (unsigned __int64)(r11);
    r4 = 96;
    r3 = (unsigned int)(*(const unsigned __int64 *)((r24)));
    r29 = (unsigned int)&lbl_83218C34;
    *(unsigned __int64 *)(((char *)(r30) + (136))) = (unsigned __int64)(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r24) + (8))));
    *(unsigned __int64 *)(((char *)(r30) + (144))) = (unsigned __int64)(r11);
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r24) + (16))));
    *(unsigned __int64 *)(((char *)(r30) + (152))) = (unsigned __int64)(r3);
    v62 = __lvlx((const void *)(r5), (int)(0));
    v61 = __vspltw(v62, 0x0);
    v60 = *(const __vector4 *)(r31);
    v59 = __vmulfp(v60, v61);
    *(__vector4 *)(((const char *)(r30) + (16))) = v59;
    v58 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v57 = __vmulfp(v58, v61);
    *(__vector4 *)(((const char *)(r30) + (32))) = v57;
    v56 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v55 = __vmulfp(v56, v61);
    *(__vector4 *)(((const char *)(r30) + (48))) = v55;
    v54 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v53 = __vmulfp(v54, v61);
    *(__vector4 *)(((const char *)(r30) + (64))) = v53;
    v52 = *(const __vector4 *)(((const char *)(r31) + (64)));
    v51 = __vmulfp(v52, v61);
    *(__vector4 *)(((const char *)(r30) + (80))) = v51;
    v50 = *(const __vector4 *)(((const char *)(r31) + (80)));
    v49 = __vmulfp(v50, v61);
    *(__vector4 *)(((const char *)(r30) + (96))) = v49;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83218C34)));
    if (((r3) == (0))) goto L_829F5B8C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 60;
    r5 = 80;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r6 = 60;
    r5 = 80;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829F5B8C:
    r11 = ((unsigned int)stack) + (176);
    r10 = ((unsigned int)stack) + (136);
    r9 = ((unsigned int)stack) + (152);
    r5 = 28;
    r4 = ((unsigned int)stack) + (176);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r22);
    r3 = 1;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r22);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r22);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_829F5000();
    r3 = 0;
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    return f1;
}
