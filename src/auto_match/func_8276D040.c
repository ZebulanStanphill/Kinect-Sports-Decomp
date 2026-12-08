#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern int fn_8267BED0();
extern void fn_8275D280();
extern int fn_8275F338();
extern void fn_8275FA28();
extern void fn_82762930();
extern void fn_82762AE0();
extern void fn_82763FD0();
extern void fn_82763FE8();
extern void fn_82764008();
extern int fn_82766718();
extern int fn_82769CD8();
extern int fn_82769D28();

void fn_8276D040(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r3;
    if (((r4) < (r11))) goto L_8276D064;
    r3 = 0;
    goto L_8276D2A0;
L_8276D064:
    r11 = r31 + (28);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r3 = r31 + (40);
    r3 = (unsigned int)fn_82769CD8(r3, r5);
    r11 = 258;
    r3 = r31;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r5 = ((unsigned int)stack) + (80);
    r4 = 68;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_8276D0AC;
    r4 = 242;
    fn_82762AE0(r3, r4);
    r30 = r3;
    goto L_8276D0B0;
L_8276D0AC:
    r30 = 0;
L_8276D0B0:
    r3 = ((unsigned int)stack) + (176);
    fn_82762930(r3);
    r29 = 0;
    goto L_8276D25C;
L_8276D0C0:
    r3 = ((unsigned int)stack) + (176);
    fn_8275D280(r3);
    r11 = 1;
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r6 = 0;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r10);
    r10 = (r9 << 10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = ((unsigned int)stack) + (176);
    r9 = (r9 << 10);
    r8 = r11 + (-1);
    r8 = (r31 & ~r8);
    r11 = r11 + (-1);
    r5 = (unsigned int)((int)r10 / (int)r31);
    r11 = (r31 & ~r11);
    r4 = (unsigned int)((int)r9 / (int)r31);
    fn_8275FA28(r3, r4, r5, r6);
    goto L_8276D208;
L_8276D128:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82769D28(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = ((unsigned int)stack) + (176);
    if (((r11) != (2))) goto L_8276D18C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 << 10);
    r8 = (r10 << 10);
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r10 = (r31 & ~r10);
    r11 = (r31 & ~r11);
    r5 = (unsigned int)((int)r9 / (int)r31);
    r4 = (unsigned int)((int)r8 / (int)r31);
    fn_82763FD0(r3, r4, r5);
    goto L_8276D208;
L_8276D18C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r7 = (r11 << 10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (r10 << 10);
    r5 = (r9 << 10);
    r4 = (r11 << 10);
    r8 = r8 + (-1);
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r8 = (r31 & ~r8);
    r9 = (r31 & ~r9);
    r10 = (r31 & ~r10);
    r11 = (r31 & ~r11);
    r7 = (unsigned int)((int)r7 / (int)r31);
    r6 = (unsigned int)((int)r6 / (int)r31);
    r5 = (unsigned int)((int)r5 / (int)r31);
    r4 = (unsigned int)((int)r4 / (int)r31);
    fn_82763FE8(r3, r4, r5, r6, r7);
L_8276D208:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r11) != (0))) goto L_8276D128;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    if (((r11) == (0))) goto L_8276D248;
    r3 = ((unsigned int)stack) + (176);
    fn_82764008(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    if (((r11) == (0))) goto L_8276D244;
    r5 = r30 + (52);
    r4 = r30 + (40);
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_8275F338(r3, r4, r5);
L_8276D244:
    r29 = 1;
L_8276D248:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = ((unsigned int)stack) + (128);
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82766718(r3, r4, r5);
L_8276D25C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r11) != (0))) goto L_8276D0C0;
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_8276D294;
    if (((r30) == (0))) goto L_8276D290;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 1;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8276D290:
    r30 = 0;
L_8276D294:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    fn_8267BE38(r3);
    r3 = r30;
L_8276D2A0:
    return;
}
