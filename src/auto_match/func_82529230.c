#include "xdk/vectorintrinsics.h"

extern int fn_82461E68();
extern int fn_8251FA58();
extern void fn_825296E8(unsigned int, __vector4);
extern int fn_82529A38();
extern unsigned int fn_82587AC0();
extern void fn_8265CAA0();
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];

void fn_82529230(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v12, v13;

    r29 = r3;
    r3 = ((unsigned int)stack) + (80);
    r30 = r4;
    r3 = (unsigned int)fn_82461E68(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) != (0))) goto L_82529278;
    r3 = 0;
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82529270;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82529270:
    r3 = 0;
    goto L_82529318;
L_82529278:
    r10 = (unsigned int)&lbl_821962C0;
    r11 = r31 + (152);
    r10 = (unsigned int)&lbl_821962C0;
    r9 = 4;
    r8 = 8;
    r7 = (unsigned int)&lbl_82196750;
    r3 = r31;
    v0 = *(const __vector4 *)(r10);
    r4 = (unsigned int)&lbl_82196750;
    v13 = v0;
    v0 = __vspltw(v0, 0x0);
    v12 = __vspltw(v13, 0x1);
    v13 = __vspltw(v13, 0x2);
    __stvewx(v0, (void *)(r11), (int)(0));
    __stvewx(v12, (void *)(r11), (int)(4));
    __stvewx(v13, (void *)(r11), (int)(8));
    fn_825296E8(r3, v1);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r29);
    r10 = (unsigned int)&lbl_821CA45C;
    r3 = r31 + (75);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(float *)(((char *)(r31) + (176))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (1264))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1268))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    r30 = r3;
    r3 = r31;
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82529314;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82529314:
    r3 = r30;
L_82529318:
    return;
}
