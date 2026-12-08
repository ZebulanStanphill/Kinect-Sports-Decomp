#include "xdk/vectorintrinsics.h"

extern int fn_8263FB38();
extern int fn_82646390();
extern int fn_82646AF0();
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8320A8B0[];

void fn_82837690(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_8320A8B0;
    r29 = r3;
    r31 = (unsigned int)&lbl_8320A8B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_828377B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-20))));
    if (((r11) != (1))) goto L_8283774C;
    r11 = 0;
    r4 = 768;
    if (((r3) == (0))) goto L_82837708;
    r8 = (unsigned int)&lbl_8320A898;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r10 = r31 + (-192);
    r9 = 0;
    r6 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r3 = (unsigned int)fn_8263FB38(r3, r4, r5);
    goto L_828377B0;
L_82837708:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)&lbl_8320A898;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r6 = (r10 << 2);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r5 = r31 + (-8);
    r10 = r31 + (-192);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r5))));
    r5 = 0;
    r3 = (unsigned int)fn_8263FB38(r3, r4, r5);
    goto L_828377B0;
L_8283774C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = (unsigned int)&lbl_8320A898;
    if (((r11) == (0))) goto L_82837764;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r3 = (unsigned int)fn_82646AF0(r3);
L_82837764:
    r7 = r31 + (-192);
    r10 = 0;
    r5 = 0;
    r4 = 768;
    if (((r29) == (0))) goto L_82837790;
    r6 = r29;
    goto L_828377A8;
L_82837790:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = r31 + (-8);
    r11 = (r11 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
L_828377A8:
    r9 = 0;
    r3 = (unsigned int)fn_82646390(r3, r4, r5);
L_828377B0:
    return;
}
