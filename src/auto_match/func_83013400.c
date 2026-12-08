#include "xdk/vectorintrinsics.h"

extern int fn_82FA5190();
extern unsigned int lbl_831BC768[];

void fn_83013400(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[112];
    unsigned int r8, r9, r10, r11, r29, r30, r31;
    unsigned int ctr;

    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r7);
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r31 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r9 = r8;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    if (((r11) != (r9))) goto L_83013444;
    *(unsigned int *)((r6)) = (unsigned int)(r8);
    goto L_83013448;
L_83013444:
    *(unsigned int *)((r10)) = (unsigned int)(r9);
L_83013448:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    if (((r11) != (r9))) goto L_83013458;
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r10);
L_83013458:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    r9 = r10 + (-1);
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r6 = (unsigned int)&lbl_831BC768;
    r4 = 0;
    r3 = r31;
    r29 = (unsigned int)(*(const unsigned int *)((&lbl_831BC768)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82FA5190(r3, r4);
    r3 = r30;
    return;
}
