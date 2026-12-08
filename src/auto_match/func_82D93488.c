#include "xdk/vectorintrinsics.h"

void fn_82D93488(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (124))));
    r10 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82D934C0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (120))));
    r11 = r6;
L_82D934A4:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r5))) goto L_82D934D0;
    r10 = r10 + (1);
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r9))) goto L_82D934A4;
L_82D934C0:
    r11 = 0;
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_82D934D0:
    r11 = (r10 << 4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (124))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (120))));
    r5 = ((unsigned int)stack) + (-32);
    r31 = r6 + r11;
    r8 = r9 + (-1);
    r9 = r7 + r11;
    r6 = r8 - r10;
    r10 = r9 + (16);
    r31 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r11 = (r6 << 4);
    *(unsigned int *)(((char *)(r4) + (124))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r5)) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r5) + (8))) = (unsigned __int64)(r31);
    if (((int)(r11) <= (int)(0))) goto L_82D9353C;
    r8 = r11 + (-1);
    r11 = r9;
    r8 = (r8 >> 3);
    r9 = r10 - r9;
    r10 = r8 + (1);
    ctr = r10;
L_82D9352C:
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82D9352C;
L_82D9353C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r11);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
