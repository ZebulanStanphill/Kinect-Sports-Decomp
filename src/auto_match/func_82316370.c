#include "xdk/vectorintrinsics.h"

extern int fn_823164D8();
extern int fn_82317350();
extern int fn_82317638();
extern int fn_82317ED8();
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_8329EA20[];

void fn_82316370(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1104];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v65, v77;

    *(double *)((stack + (-32))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1493))));
    r31 = r3;
    f31 = f1;
    r11 = 1;
    if (((r10) != (0))) goto L_8231642C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1636))));
    if (((r9) == (0))) goto L_8231642C;
    r9 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r6 = 172;
    v13 = v77;
    r9 = (unsigned int)&lbl_831D18A8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = (unsigned int)&lbl_8329EA20;
    r5 = 80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r4 = 1616;
    r8 = (unsigned int)&lbl_8329EA20;
    v12 = __lvlx((const void *)(r9), (int)(172));
    r3 = 128;
    f0 = (double)(*(const float *)(((char *)(r9) + (172))));
    r9 = ((unsigned int)stack) + (80);
    v10 = __vspltw(v12, 0x0);
    f0 = (double)(float)(f0 * f0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r11 = 0;
    v11 = *(const __vector4 *)(((const char *)(r31) + (1616)));
    v12 = *(const __vector4 *)(r8);
    v11 = __vxor(v11, v65);
    v12 = __vsel(v0, v13, v12);
    v13 = *(const __vector4 *)(((const char *)(r7) + (128)));
    v0 = __vmaddfp(v11, v10, v12);
    v0 = __vsubfp(v13, v0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_8231642C;
    r11 = 1;
L_8231642C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_823164B8;
    if (((r10) == (0))) goto L_82316448;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1492))));
    if (((r11) != (0))) goto L_823164B8;
L_82316448:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r10) == (r11))) goto L_82316464;
    if (((r10) != (0))) goto L_823164B8;
L_82316464:
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    r3 = (unsigned int)fn_82317638(r3, r4, r5);
    r30 = r3;
    r5 = r3;
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    r3 = (unsigned int)fn_82317ED8(r3, r4, r5);
    r5 = r30;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (480);
    r6 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    r3 = (unsigned int)fn_82317350(r3, r4, r5);
    r8 = r30;
    r7 = ((unsigned int)stack) + (80);
    f1 = f31;
    r6 = ((unsigned int)stack) + (480);
    r5 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_823164D8(r3, r4, r5);
L_823164B8:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
