#include "xdk/vectorintrinsics.h"

extern int fn_8253FE20();
extern int fn_82626258();
extern int fn_8262D810();
extern float fn_8262E990();
extern int fn_8262EB98();
extern void fn_8262EE50();

void fn_82627340(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v13;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (160))));
    r29 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (452))));
    r31 = r4;
    f31 = f1;
    r30 = r6;
    r28 = r7;
    r10 = (r11 & 0x00000008u);
    if (((r10) == (0))) goto L_82627388;
    f0 = (double)(*(const float *)(((char *)(r4) + (248))));
    if (((f0) <= (f1))) goto L_826273D4;
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r4) + (248))) = (float)(f0);
L_82627388:
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_8262739C;
    r3 = r31 + (368);
    f1 = f31;
    f1 = fn_8262E990(r3, f1);
L_8262739C:
    r7 = r31;
    f1 = f31;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82626258(r3, r4, r5);
    if (((r3) == (0))) goto L_826273DC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 1;
    *(unsigned int *)((r30)) = (unsigned int)(r10);
    goto L_826274FC;
L_826273D4:
    r3 = 0;
    goto L_826274FC;
L_826273DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r10 = 0;
    r3 = r31 + (168);
    f1 = f31;
    *(unsigned int *)((r30)) = (unsigned int)(r10);
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8262EB98(r3, r4, r5);
    r5 = r31 + (236);
    r3 = r31 + (124);
    f1 = (double)(*(const float *)(((char *)(r31) + (240))));
    f2 = f31;
    r3 = (unsigned int)fn_8253FE20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (160))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82627424;
    r3 = r31 + (272);
    f1 = f31;
    fn_8262EE50(r3, f1);
L_82627424:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (160))));
    r11 = (r11 & 0x00000002u);
    if (((r11) == (0))) goto L_82627458;
    r5 = r31 + (392);
    f1 = f31;
    r3 = r5;
    f1 = fn_8262E990(r3, f1);
    r3 = r5 + (20);
    f1 = f31;
    f1 = fn_8262E990(r3, f1);
    r3 = r5 + (40);
    f1 = f31;
    f1 = fn_8262E990(r3, f1);
L_82627458:
    f0 = (double)(*(const float *)(((char *)(r31) + (388))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    f0 = (double)(float)(f0 - f31);
    *(float *)(((char *)(r31) + (388))) = (float)(f0);
    r11 = (r11 & 0x00004000u);
    if (((r11) == (0))) goto L_826274F0;
    r11 = 48;
    v0 = *(const __vector4 *)(r31);
    r10 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r27) + (392))));
    v13 = *(const __vector4 *)(((const char *)(r27) + (48)));
    v0 = __vsubfp(v0, v13);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_826274F0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (452))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (548))));
    if (((r11) != (0))) goto L_826274E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (456))));
    r9 = 0;
    goto L_826274D4;
L_826274B8:
    if (((r10) != (7006))) goto L_826274CC;
    *(unsigned int *)(((char *)(r8) + (548))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + r11;
L_826274CC:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 + r11;
L_826274D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (2))) goto L_826274B8;
L_826274E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (548))));
    if (((r11) == (0))) goto L_826274F0;
    *(unsigned int *)(((char *)(r31) + (456))) = (unsigned int)(r11);
L_826274F0:
    r4 = r31 + (456);
    r3 = r31;
    r3 = (unsigned int)fn_8262D810(r3, r4, r5);
L_826274FC:
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
