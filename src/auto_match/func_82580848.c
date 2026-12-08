#include "xdk/vectorintrinsics.h"

extern int fn_8256D3A8();
extern int fn_8256D798();
extern void fn_82599418();
extern int fn_825D61E0();
extern int fn_827D9FB0();
extern int fn_827DB6D0();
extern int fn_827DB868();
extern int fn_827DC748();
extern int fn_82811400();
extern unsigned int lbl_83156AA0[];
extern unsigned int lbl_8326B7C8[];

void fn_82580848(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r6, r7, r8, r9, r11, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r25 = (unsigned int)&lbl_83156AA0;
    r30 = 0;
    r27 = r3;
    r29 = r4;
    r4 = 4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83156AA0)));
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r26 = r5;
    r28 = r30;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82811400(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = r3;
    r4 = 104;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    if (((r31) == (0))) goto L_825808F0;
    r11 = -1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r4 = r29;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = (unsigned int)fn_8256D3A8(r3, r4, r5);
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (84);
    r7 = ((unsigned int)stack) + (88);
    r6 = ((unsigned int)stack) + (92);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    r28 = 1;
    r3 = (unsigned int)fn_827D9FB0(r3, r4, r5);
    r30 = r3;
L_825808F0:
    r11 = (r28 & 0x1u);
    if (((r11) == (0))) goto L_82580908;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8256D798(r3, r4, r5);
L_82580908:
    r31 = (unsigned int)&lbl_8326B7C8;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8326B7C8)));
    r3 = (unsigned int)fn_827DC748(r3, r4, r5);
    r11 = 0x40000000u;
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    r4 = r3;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = 2;
    if (((r26) != (r11))) goto L_82580948;
    r3 = (unsigned int)fn_827DB868(r3, r4, r5);
    goto L_8258094C;
L_82580948:
    r3 = (unsigned int)fn_827DB6D0(r3, r4, r5);
L_8258094C:
    fn_82599418();
    r3 = 0;
    r3 = (unsigned int)fn_825D61E0(r3);
    return;
}
