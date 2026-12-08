#include "xdk/vectorintrinsics.h"

extern void fn_826310E0();
extern void fn_828F1160();
extern void fn_828F12D8();
extern int memcpy();
extern float lbl_82192604;
extern unsigned int lbl_8320A898[];
extern float lbl_83296890;
extern float lbl_83296BE0;

unsigned int fn_825C6028(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)&lbl_83296BE0;
    f31 = f1;
    r30 = (unsigned int)((int)r4 * (176));
    r31 = (unsigned int)&lbl_83296BE0;
    r11 = (unsigned int)&lbl_83296890;
    r10 = r31 + (160);
    r28 = (unsigned int)&lbl_83296890;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r10))));
    if (((r29) == (0))) goto L_825C606C;
    r11 = r31 + (64);
    r4 = r30 + r11;
    goto L_825C6070;
L_825C606C:
    r4 = r28;
L_825C6070:
    r3 = ((unsigned int)stack) + (96);
    r5 = 64;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r30 + r31;
    if (((r29) != (0))) goto L_825C608C;
    r4 = r28 + (64);
L_825C608C:
    r3 = ((unsigned int)stack) + (160);
    r5 = 64;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (224);
    fn_828F1160(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (96);
    fn_828F12D8(r3, r4);
    r4 = ((unsigned int)stack) + (160);
    r3 = ((unsigned int)stack) + (160);
    fn_828F12D8(r3, r4);
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (224);
    fn_828F12D8(r3, r4);
    r31 = (unsigned int)&lbl_8320A898;
    r7 = 0x00000000u;
    r6 = 4;
    r7 = r7 | 0x8000u;
    r5 = ((unsigned int)stack) + (96);
    r4 = 192;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    fn_826310E0(r3, r4, r5, r6, r7);
    r7 = 16384;
    r6 = 4;
    r5 = ((unsigned int)stack) + (160);
    r4 = 196;
    fn_826310E0(r3, r4, r5, r6, r7);
    r7 = 8192;
    r6 = 4;
    r5 = ((unsigned int)stack) + (224);
    r4 = 200;
    fn_826310E0(r3, r4, r5, r6, r7);
    r10 = (unsigned int)&lbl_82192604;
    f13 = (double)(*(const float *)((stack + (84))));
    f12 = (double)(*(const float *)((stack + (88))));
    f11 = (double)(*(const float *)((stack + (92))));
    f0 = (double)(*(const float *)((&lbl_82192604)));
    f0 = (double)(float)(f31 * f0);
    *(float *)(((char *)(r11) + (9088))) = (float)(f0);
    *(float *)(((char *)(r11) + (9092))) = (float)(f13);
    *(float *)(((char *)(r11) + (9096))) = (float)(f12);
    *(float *)(((char *)(r11) + (9100))) = (float)(f11);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r10 = r10 | 0x8000u;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r10);
    f31 = (double)(*(const double *)((stack + (-48))));
    return r3;
}
