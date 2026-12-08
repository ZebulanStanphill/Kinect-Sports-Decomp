#include "xdk/vectorintrinsics.h"

extern int fn_8225F160();
extern int fn_8225F3C0();
extern void fn_82461C38();
extern int fn_82461CE0();
extern int fn_8249ABC0();
extern unsigned int fn_8249B598();
extern int fn_82547C80();
extern int fn_82F4EBC0();
extern int fn_82F4EEC0();
extern void fn_82F4EFF8();

__vector4 fn_824617F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13;

    r24 = 0;
    r23 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_8225F160();
    r3 = (unsigned int)fn_8225F3C0(r3);
    r22 = r3;
    r27 = r24;
    if (((int)(r22) <= (int)(0))) goto L_82461968;
    r26 = r23 + (464);
    r25 = r23 + (472);
L_82461828:
    r5 = ((unsigned int)stack) + (80);
    r4 = r27;
    r3 = ((unsigned int)stack) + (112);
    fn_82461C38(r3, r4, r5);
    r30 = r24;
    r31 = r24;
    r29 = ((unsigned int)stack) + (88);
    r28 = r26;
L_82461848:
    if (((r30) != (0))) goto L_82461934;
    r3 = (r31 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    if (((r3) == (0))) goto L_82461870;
    fn_82F4EFF8(r3);
    r11 = (r3 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_82461874;
L_82461870:
    r11 = r24;
L_82461874:
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r10) == (0))) goto L_82461920;
    if (((r11) == (0))) goto L_82461920;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r3 = (r3 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82F4EEC0(r3, r4, r5);
    r11 = r3;
    r3 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82461CE0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (112);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)((stack + (80))));
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v0, v13);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f13 = (double)(*(const float *)((stack + (128))));
    if (((f13) > (f0))) goto L_824619C4;
    r11 = 1;
    r30 = 1;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_82461920:
    r31 = r31 + (1);
    r28 = r28 + (4);
    r29 = r29 + (4);
    if (((int)(r31) < (int)(2))) goto L_82461848;
L_82461934:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r11) == (0))) goto L_82461958;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r10 = r30 + (-1);
    r4 = 0;
    r3 = r11 + (208);
    r3 = (unsigned int)fn_82547C80(r3, r4, r5);
L_82461958:
    r27 = r27 + (1);
    r25 = r25 + (4);
    if (((int)(r27) < (int)(r22))) goto L_82461828;
L_82461968:
    r31 = ((unsigned int)stack) + (88);
    r30 = r23 + (464);
    r29 = 2;
L_82461974:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824619AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    r4 = 1;
    r28 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r11 + (208);
    r11 = r28 + (-1);
    r3 = (unsigned int)fn_82547C80(r3, r4, r5);
    r4 = 2;
    r3 = (unsigned int)fn_82547C80(r3, r4, r5);
L_824619AC:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82461974;
    return v1;
L_824619C4:
    r30 = r24;
    goto L_82461920;
}
