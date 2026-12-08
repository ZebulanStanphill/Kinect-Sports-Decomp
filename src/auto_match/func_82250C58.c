#include "xdk/vectorintrinsics.h"

void fn_82250C58(unsigned int r3)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v77;

    r8 = -1;
    r11 = -1;
    r10 = 0;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r7 = 32;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    r9 = r3 + (8);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r10);
    r8 = r3 + (20);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    *(unsigned char *)(((char *)(r3) + (20))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r3) + (21))) = (unsigned char)(r10);
    *(__vector4 *)(((const char *)(r3) + (32))) = v77;
    goto L_82250C9C;
L_82250C94:
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    r9 = r9 + (4);
L_82250C9C:
    if (((r9) != (r8))) goto L_82250C94;
    r9 = r3 + (56);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r11);
    r6 = 1;
    r8 = r9 + (4);
    r7 = r9 + (32);
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r10);
    r9 = r8;
    if (((r8) == (r7))) goto L_82250CDC;
L_82250CCC:
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    r9 = r9 + (4);
    if (((r9) != (r7))) goto L_82250CCC;
L_82250CDC:
    r9 = r3 + (88);
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r10);
    r8 = r9 + (4);
    r9 = r9 + (32);
    r10 = r8;
L_82250CF8:
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r10 = r10 + (4);
    if (((r10) != (r9))) goto L_82250CF8;
    return;
}
