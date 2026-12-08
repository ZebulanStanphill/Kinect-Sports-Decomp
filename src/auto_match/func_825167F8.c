#include "xdk/vectorintrinsics.h"

extern void fn_82248B90();
extern void fn_82517978();
extern int fn_8288F9A0();
extern unsigned int fn_828A12E8();
extern int fn_828BCC48();
extern int fn_828C2BD8();

void fn_825167F8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r31 = r3;
    goto L_8251689C;
L_82516810:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r28;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
L_82516834:
    r3 = r28;
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r29) == (r11))) goto L_82516898;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = r27;
    r5 = r29 + (12);
    r6 = r28 + (8);
    r3 = (unsigned int)fn_828C2BD8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (84);
    fn_82248B90(r3);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_82516834;
L_82516898:
    r30 = r30 + (16);
L_8251689C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    if (((r30) != (r11))) goto L_82516810;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    if (((r30) == (r11))) goto L_82516970;
    r27 = 0;
L_825168BC:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r28;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
L_825168E0:
    r3 = r28;
    r3 = (unsigned int)fn_828A12E8(r3);
    r4 = 1;
    r3 = (unsigned int)fn_8288F9A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r29) == (r11))) goto L_82516960;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
    r6 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (88);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    fn_82517978(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    r3 = r28;
    r5 = r29 + (12);
    r6 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_828BCC48(r3, r4, r5);
    r3 = ((unsigned int)stack) + (84);
    fn_82248B90(r3);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_825168E0;
L_82516960:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r30 = r30 + (16);
    if (((r30) != (r11))) goto L_825168BC;
L_82516970:
    r3 = 0;
    return;
}
