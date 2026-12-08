#include "xdk/vectorintrinsics.h"

extern int fn_828D5268();

void fn_828D68F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r29 = 0;
    r31 = r3;
    r30 = r6;
    r10 = r29;
    if (((r11) == (0))) goto L_828D6930;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_828D6930;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_828D6930:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r9 = r29;
    if (((r10) == (0))) goto L_828D6944;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
L_828D6944:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = r29;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_828D696C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_828D696C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_828D696C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r9 = r29;
    if (((r10) == (0))) goto L_828D6980;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
L_828D6980:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = r29;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    if (((r11) == (0))) goto L_828D69A8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_828D69A8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_828D69A8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = r29;
    if (((r10) == (0))) goto L_828D69BC;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
L_828D69BC:
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r3 = (unsigned int)fn_828D5268(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_828D6A14;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_828D6A14;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_828D6A14:
    return;
}
