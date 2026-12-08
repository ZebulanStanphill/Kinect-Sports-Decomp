#include "xdk/vectorintrinsics.h"

void fn_829D58D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)((int)r5 * (336));
    r10 = r10 + r3;
    r11 = r3;
    r9 = (r7 & 0x00000020u);
    r30 = 3;
    r31 = 0;
    r3 = -2;
    r10 = r10 + (192);
    if (((r9) == (0))) goto L_829D59B8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (320))));
    r8 = 0x00020000u;
    r7 = 1;
    r5 = r8 | 0x4975u;
    r3 = r6;
    *(unsigned int *)(((char *)(r4) + (84))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (320))));
    if (((r9) >= (8))) goto L_829D595C;
    r10 = (r9 & 0xFFFFFFFFu);
    r10 = (unsigned int)((int)r10 * (24));
    r10 = r10 + r11;
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    if (((r6) >= (8))) goto L_829D595C;
    r9 = (unsigned int)((int)r6 * (24));
    r9 = r9 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r9) == (0))) goto L_829D595C;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r31);
    *(unsigned char *)(((const char *)(r11) + (int)(r5))) = (unsigned char)(r7);
L_829D595C:
    if (((r6) == (-2))) goto L_829D59D0;
    r10 = (unsigned int)((int)r6 * (24));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r8 = r10 + r11;
    if (((r9) != (2))) goto L_829D59B0;
    r9 = r31;
    r10 = r11 + (192);
L_829D5980:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (320))));
    if (((r4) == (r6))) goto L_829D59A0;
    r9 = r9 + (1);
    r10 = r10 + (336);
    if (((r9) < (6))) goto L_829D5980;
    goto L_829D59B0;
L_829D59A0:
    r9 = -1;
    *(unsigned int *)(((char *)(r10) + (320))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r31);
    *(unsigned char *)(((const char *)(r11) + (int)(r5))) = (unsigned char)(r7);
L_829D59B0:
    *(unsigned int *)((r8)) = (unsigned int)(r30);
    goto L_829D59C8;
L_829D59B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (320))));
    if (((r10) >= (8))) goto L_829D59D0;
    r3 = r10;
L_829D59C8:
    if (((r3) != (-2))) goto L_829D59FC;
L_829D59D0:
    r10 = r31;
L_829D59D4:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (0))) goto L_829D59F4;
    r10 = r10 + (1);
    r11 = r11 + (24);
    if (((r10) < (8))) goto L_829D59D4;
    goto L_829D59FC;
L_829D59F4:
    r3 = r10;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
L_829D59FC:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
