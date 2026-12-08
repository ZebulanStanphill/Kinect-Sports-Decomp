#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern void fn_82B4B300();
extern int fn_82B4DE70();
extern int memcpy();

void fn_82B507E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r3;
    r30 = r4;
    r29 = 1;
    r28 = 0;
L_82B507FC:
    if (((r30) != (0))) goto L_82B50824;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B509F0;
    if (((r11) == (0))) goto L_82B509F0;
    r3 = r31;
    r3 = (unsigned int)fn_82B4DE70(r3);
    r30 = r3;
L_82B50824:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (1))) goto L_82B50950;
    if (((r11) == (6))) goto L_82B508F8;
    if (((r11) != (8))) goto L_82B509FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = r30 + (20);
    if (((r10) == (0))) goto L_82B50A58;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r30) == (0))) goto L_82B50A6C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) <= (1))) goto L_82B509E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31 + (24);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r7 = (r7 & 0x1u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    *(unsigned char *)((stack + (84))) = (unsigned char)(r29);
    if (((r7) != (0))) goto L_82B508C4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82B508C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82B508D0;
L_82B508C4:
    r4 = 1;
    fn_82B4B300(r3, r4);
    r11 = r3;
L_82B508D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r4 = ((unsigned int)stack) + (80);
    r5 = 24;
    r9 = (unsigned int)((int)r10 * (24));
    r9 = r9 + r11;
    r10 = r10 + (1);
    r3 = r9 + (16);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_82B509E8;
L_82B508F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r11) != (1))) goto L_82B50A80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (11))) goto L_82B50A94;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (0))) goto L_82B5092C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
L_82B5092C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r10) != (0))) goto L_82B50940;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
L_82B50940:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    goto L_82B507FC;
L_82B50950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82B509E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r31 + (24);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (r7 & 0x1u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    *(unsigned char *)((stack + (84))) = (unsigned char)(r28);
    if (((r11) != (0))) goto L_82B509B4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82B509B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82B509C0;
L_82B509B4:
    r4 = 1;
    fn_82B4B300(r3, r4);
    r11 = r3;
L_82B509C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r4 = ((unsigned int)stack) + (80);
    r5 = 24;
    r9 = (unsigned int)((int)r10 * (24));
    r9 = r9 + r11;
    r10 = r10 + (1);
    r3 = r9 + (16);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82B509E4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
L_82B509E8:
    *(unsigned char *)(((char *)(r31) + (32))) = (unsigned char)(r29);
    goto L_82B507FC;
L_82B509F0:
    r3 = 0;
L_82B509F4:
    return;
L_82B509FC:
    if (((r11) == (9))) goto L_82B50A18;
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B50A18:
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r10) == (0))) goto L_82B50A44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r11) == (0))) goto L_82B50A44;
    r11 = (unsigned int)((int)r11 * (int)r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r3 = 1;
    goto L_82B509F4;
L_82B50A44:
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B50A58:
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B50A6C:
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B50A80:
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B50A94:
    r11 = (r31 & 0xFFFFF000u);
    r4 = 4801;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
