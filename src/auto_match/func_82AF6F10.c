#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82AD12C8();
extern int fn_82AF59F0();

void fn_82AF6F10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = (unsigned int)(*(const unsigned int *)((stack + (252))));
    r27 = r4;
    r28 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    r11 = r31 + (12);
    r4 = r31 + (164);
    r29 = r8;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    r3 = r28;
    r26 = (r26 << 2);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    *(unsigned int *)(((const char *)(r26) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r4))) = (unsigned int)(r27);
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AF59F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (r11 & 0x00003F80u);
    if (((r11) != (256))) goto L_82AF7100;
    r11 = (r30 & 0xFFFFFFFBu);
    if (((r11) != (0))) goto L_82AF7100;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r7) != (2))) goto L_82AF6FB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    if (((r11) >= (1))) goto L_82AF6FB8;
L_82AF6FB4:
    if (((r7) <= (2))) goto L_82AF7100;
L_82AF6FB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r9 & 0x00000018u);
    r11 = (r9 & 0x1Fu);
    if (((r6) == (0))) goto L_82AF6FE0;
    r6 = (r30 & 0x00000018u);
    if (((r6) == (0))) goto L_82AF6FE0;
L_82AF6FD8:
    r11 = 0;
    goto L_82AF7008;
L_82AF6FE0:
    r6 = (r11 & 0x00000002u);
    if (((r6) == (0))) goto L_82AF6FF0;
    r6 = (r30 & 0x1u);
    if (((r6) != (0))) goto L_82AF6FD8;
L_82AF6FF0:
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82AF7004;
    r11 = (r30 & 0x1u);
    r11 = 0;
    if (((r11) != (0))) goto L_82AF7008;
L_82AF7004:
    r11 = 1;
L_82AF7008:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AF7060;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 & 0x1Fu);
    r6 = (r11 & 0x00000018u);
    if (((r6) == (0))) goto L_82AF7030;
    r6 = (r30 & 0x00000018u);
    if (((r6) == (0))) goto L_82AF7030;
L_82AF7028:
    r11 = 0;
    goto L_82AF7058;
L_82AF7030:
    r6 = (r11 & 0x00000002u);
    if (((r6) == (0))) goto L_82AF7040;
    r6 = (r30 & 0x1u);
    if (((r6) != (0))) goto L_82AF7028;
L_82AF7040:
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_82AF7054;
    r11 = (r30 & 0x1u);
    r11 = 0;
    if (((r11) != (0))) goto L_82AF7058;
L_82AF7054:
    r11 = 1;
L_82AF7058:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF7100;
L_82AF7060:
    if (((r7) > (2))) goto L_82AF70CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (125))) goto L_82AF7088;
    r11 = 0;
    if (((r11) != (124))) goto L_82AF708C;
L_82AF7088:
    r11 = 1;
L_82AF708C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF70CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (125))) goto L_82AF70B4;
    r11 = 0;
    if (((r11) != (124))) goto L_82AF70B8;
L_82AF70B4:
    r11 = 1;
L_82AF70B8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AF70CC;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 & 0x00000018u);
    if (((r11) != (0))) goto L_82AF7100;
L_82AF70CC:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 | r9);
    r11 = (r11 & 0x00000008u);
    if (((r11) == (0))) goto L_82AF70E8;
    r3 = r29;
    r3 = (unsigned int)fn_82AD12C8(r3);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
L_82AF70E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    *(unsigned char *)(((char *)(r31) + (204))) = (unsigned char)(r10);
    r11 = r11 - r9;
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r11);
L_82AF7100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((int)(r11) > (int)(0))) goto L_82AF712C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) <= (2))) goto L_82AF712C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = r11 - r10;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r11);
L_82AF712C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((int)(r11) > (int)(0))) goto L_82AF716C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (664))));
    if (((r11) == (0))) goto L_82AF716C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    if (((r10) < (3))) goto L_82AF716C;
    r11 = 0;
    if (((r10) == (0))) goto L_82AF716C;
    r10 = (r10 & 0xFFFFFFFFu);
L_82AF7160:
    r11 = r11 + (1);
    if (((r11) < (r10))) goto L_82AF7160;
L_82AF716C:
    return;
}
