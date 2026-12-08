#include "xdk/vectorintrinsics.h"

extern int fn_8225F160();
extern int fn_8225F3C0();
extern void fn_82461C38();
extern int fn_82461E68();
extern int fn_8251FA58();
extern int fn_82529A38();
extern unsigned int fn_82587AC0();
extern void fn_8265CAA0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82461B30(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-64))) = (double)(f30);
    *(double *)((stack + (-56))) = (double)(f31);
    r28 = r3;
    r3 = (unsigned int)fn_8225F160();
    r3 = (unsigned int)fn_8225F3C0(r3);
    r27 = r3;
    r30 = 0;
    if (((int)(r27) <= (int)(0))) goto L_82461C28;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    r29 = r28 + (472);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
L_82461B74:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_82461C18;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    fn_82461C38(r3, r4, r5);
    r4 = r28 + (432);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82461E68(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = 4;
    r9 = 8;
    v0 = *(const __vector4 *)(r11);
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r31 + (152);
    r3 = r31 + (75);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v12, (void *)(r11), (int)(4));
    __stvewx(v0, (void *)(r11), (int)(8));
    *(float *)(((char *)(r31) + (164))) = (float)(f31);
    *(float *)(((char *)(r31) + (168))) = (float)(f31);
    *(float *)(((char *)(r31) + (172))) = (float)(f31);
    *(float *)(((char *)(r31) + (176))) = (float)(f30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    r11 = r3;
    r3 = r31;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82461C18;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82461C18:
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r30) < (int)(r27))) goto L_82461B74;
L_82461C28:
    f30 = (double)(*(const double *)((stack + (-64))));
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
