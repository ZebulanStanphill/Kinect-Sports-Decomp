#include "xdk/vectorintrinsics.h"

extern int __restvmx_123();
extern __vector4 fn_82F4F010(__vector4, __vector4, __vector4, __vector4);
extern __vector4 fn_82F53548(__vector4);
extern float fn_82F535C8(__vector4);
extern void fn_82F538A0(__vector4, unsigned int, unsigned int);
extern __vector4 fn_82F59BD8(__vector4, __vector4);
extern __vector4 fn_82F59E08(__vector4);
extern __vector4 fn_82F59F48(__vector4, __vector4);
extern __vector4 fn_82F5A0A0(__vector4, double);
extern int fn_82F5A258();
extern __vector4 fn_8306ED30(__vector4, __vector4);
extern float lbl_82165844;
extern unsigned int lbl_831BAAD4[];
extern unsigned int lbl_831BAAD5[];
extern unsigned int lbl_832623E0[];

double fn_82F4F448(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v123, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-48);
    r29 = r4;
    v126 = v1;
    r30 = r3;
    v124 = v3;
    r4 = r3;
    v125 = v4;
    r3 = ((unsigned int)stack) + (80);
    r31 = r6;
    fn_82F538A0(v1, r3, r4);
    r28 = r3;
    r5 = r29;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    fn_82F538A0(v1, r3, r4);
    v2 = *(const __vector4 *)(r28);
    v1 = *(const __vector4 *)(r3);
    v1 = fn_8306ED30(v1, v2);
    v1 = fn_82F53548(v1);
    r10 = (unsigned int)&lbl_831BAAD5;
    r11 = (unsigned int)&lbl_82165844;
    v127 = v1;
    r30 = (unsigned int)&lbl_82165844;
    r11 = (unsigned int)(*(const unsigned char *)((&lbl_831BAAD5)));
    if (((r11) == (0))) goto L_82F4F4CC;
    r11 = -68;
    v2 = *(const __vector4 *)(((const char *)(r30) + (-68)));
    goto L_82F4F4D0;
L_82F4F4CC:
    v2 = v126;
L_82F4F4D0:
    v1 = v127;
    v1 = fn_82F59F48(v1, v2);
    r11 = (r31 & 0xFFu);
    v123 = v1;
    if (((r11) == (0))) goto L_82F4F55C;
    v4 = v125;
    v3 = v125;
    v2 = v124;
    v1 = v127;
    v1 = fn_82F4F010(v1, v2, v3, v4);
    r11 = (unsigned int)&lbl_831BAAD4;
    v126 = v1;
    r11 = (unsigned int)(*(const unsigned char *)((&lbl_831BAAD4)));
    if (((r11) == (0))) goto L_82F4F54C;
    v1 = v127;
    f1 = fn_82F535C8(v1);
    f0 = (double)(*(const float *)((r30)));
    if (((f1) <= (f0))) goto L_82F4F540;
    v2 = v127;
    r3 = ((unsigned int)stack) + (96);
    v1 = v126;
    r3 = (unsigned int)fn_82F5A258(r3, r4, r5);
    v1 = v127;
    v1 = fn_82F5A0A0(v1, f1);
    v126 = v1;
    goto L_82F4F54C;
L_82F4F540:
    r11 = (unsigned int)&lbl_832623E0;
    r11 = (unsigned int)&lbl_832623E0;
    v126 = *(const __vector4 *)(r11);
L_82F4F54C:
    v2 = v123;
    v1 = v126;
    v1 = fn_82F59BD8(v1, v2);
    v123 = v1;
L_82F4F55C:
    v1 = v123;
    v1 = fn_82F59E08(v1);
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restvmx_123(r3, r4, r5);
    return f1;
}
