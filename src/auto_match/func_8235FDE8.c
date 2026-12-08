#include "xdk/vectorintrinsics.h"

extern int fn_82529508();
extern void fn_825296E8(unsigned int, __vector4);
extern int fn_82529A38();
extern unsigned int fn_82587AC0();

void fn_8235FDE8(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[1856];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13, v127;
    unsigned int ctr = 0;

    r30 = r3;
    v127 = v1;
    r3 = ((unsigned int)stack) + (80);
    r12 = 1664;
    *(__vector4 *)(stack + (1664)) = v2;
    r29 = r4;
    r31 = r5;
    r3 = (unsigned int)fn_82529508(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)((stack + (212))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (292))) = (unsigned int)(r11);
    if (((r31) == (0))) goto L_8235FE40;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_8235FE40;
    *(unsigned int *)((stack + (300))) = (unsigned int)(r11);
L_8235FE40:
    v0 = __vspltw(v127, 0x0);
    r11 = ((unsigned int)stack) + (232);
    v13 = __vspltw(v127, 0x1);
    r10 = ((unsigned int)stack) + (232);
    v12 = __vspltw(v127, 0x2);
    r9 = 4;
    r8 = ((unsigned int)stack) + (232);
    r7 = 8;
    r4 = ((unsigned int)stack) + (1664);
    r3 = ((unsigned int)stack) + (80);
    __stvewx(v0, (void *)(r11), (int)(0));
    __stvewx(v13, (void *)(r10), (int)(4));
    __stvewx(v12, (void *)(r8), (int)(8));
    fn_825296E8(r3, v1);
    r11 = 0;
    r3 = ((unsigned int)stack) + (155);
    *(unsigned int *)((stack + (1356))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    r11 = 2;
    r10 = r3 + (464);
    r10 = r10 + (12);
    ctr = r11;
L_8235FEA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_8235FEA4;
    return;
}
