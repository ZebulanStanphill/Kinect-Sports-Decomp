#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8305F770();
extern unsigned int fn_830604F0();
extern void fn_83065890();
extern void fn_83065900();
extern int fn_83068418();
extern unsigned int lbl_8217E690[];
extern unsigned int lbl_8217E890[];
extern unsigned int lbl_8217E8A0[];

void fn_83063800(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (196))));
    r30 = r3;
    r29 = r3 + (52);
    r31 = r4;
    r3 = r29;
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (200))));
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_830604F0(r3);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r3 = r29;
    r3 = (unsigned int)fn_8305F770(r3);
    r11 = (unsigned int)&lbl_8217E690;
    r29 = 0;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r10 = (unsigned int)&lbl_8217E690;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r3 = r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_830638B4;
L_83063870:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_83068418(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (r3 & 0xFFu);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (104))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_83063870;
L_830638B4:
    r11 = (unsigned int)&lbl_8217E890;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_8217E890;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_83065890(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r4) == (0))) goto L_83063960;
    r11 = (unsigned int)&lbl_8217E8A0;
    r28 = (unsigned int)&lbl_8217E8A0;
L_830638E8:
    *(unsigned int *)((stack + (116))) = (unsigned int)(r4);
    r11 = r28;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r4);
    r30 = r29;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    if (((r4) == (0))) goto L_83063930;
    goto L_8306390C;
L_83063908:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_8306390C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = ((unsigned int)stack) + (112);
    r30 = r30 + (1);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_83063908;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_83063930:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((int)(r30) <= (int)(r11))) goto L_83063940;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
L_83063940:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    if (((r4) != (0))) goto L_830638E8;
L_83063960:
    r3 = r31;
    fn_83065900(r3);
    return;
}
