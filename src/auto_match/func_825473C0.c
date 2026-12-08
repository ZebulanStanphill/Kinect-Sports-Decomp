#include "xdk/vectorintrinsics.h"

extern int fn_82546A70();
extern int fn_8262FEC8();
extern int fn_8263C550();
extern void fn_8263CA78();
extern unsigned int lbl_8326B370[];

unsigned int fn_825473C0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13;

    r31 = r4;
    r30 = r5;
    r7 = ((unsigned int)stack) + (92);
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82546A70(r4, r5);
    r11 = (unsigned int)&lbl_8326B370;
    r9 = (unsigned int)&lbl_8326B370;
    r5 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (192))));
    r8 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (196))));
    r4 = 0;
    v0 = *(const __vector4 *)(r7);
    r3 = r30;
    v13 = *(const __vector4 *)(r6);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    v12 = *(const __vector4 *)(r5);
    v11 = __vcfsx(v12, 0x0);
    v12 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v12, v0, v13);
    v0 = __vmulfp(v0, v11);
    v0 = __vctsxs(v0, 0x0);
    *(__vector4 *)(r31) = v0;
    r3 = (unsigned int)fn_8263C550(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r30 = r3;
    fn_8263CA78(r3, r4);
    r3 = r30;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r10 = r10 - r11;
    if (((int)(r10) < (int)(r9))) goto L_82547488;
    r10 = r9;
L_82547488:
    r10 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = r11 - r9;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    if (((int)(r11) < (int)(r8))) goto L_825474AC;
    r11 = r8;
L_825474AC:
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
