#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82BE5240();
extern int fn_82BE5340();
extern unsigned int fn_82BE5350();
extern unsigned int fn_82BE5378();

void fn_82BEEFF0(unsigned int r3)
{
    unsigned int r4, r5, r6, r9, r10, r11, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r29 = r3;
    if (((r11) != (0))) goto L_82BEF030;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r4 = 403;
    r3 = (unsigned int)fn_82BE5240(r3, r4, r5);
    r11 = 0;
    r3 = 0;
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r11);
    goto L_82BEF17C;
L_82BEF030:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r27 = 1;
    r28 = 0;
    if (((r11) != (0))) goto L_82BEF050;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r11) == (0))) goto L_82BEF07C;
L_82BEF050:
    r11 = r11 + (44);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (0))) goto L_82BEF07C;
    r3 = (r10 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    goto L_82BEF080;
L_82BEF07C:
    r30 = 0;
L_82BEF080:
    r31 = r29 + (76);
    r3 = r31;
    r3 = (unsigned int)fn_82BE5340(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r11) != (0))) goto L_82BEF0E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    if (((r11) != (0))) goto L_82BEF0E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    if (((r11) == (0))) goto L_82BEF178;
    goto L_82BEF154;
L_82BEF0B4:
    r11 = (r27 & 0xFFFFu);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (72))));
    r9 = r11 + (1);
    r27 = (r9 & 0xFFFFu);
    if (((r11) >= (r10))) goto L_82BEF140;
    r3 = r31;
    r3 = (unsigned int)fn_82BE5378(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r3 = r31;
    if (((r11) == (r30))) goto L_82BEF0F8;
    r3 = (unsigned int)fn_82BE5350(r3);
L_82BEF0E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (84))));
    if (((r11) != (0))) goto L_82BEF0B4;
    goto L_82BEF140;
L_82BEF0F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82BEF110;
    r3 = (unsigned int)fn_82BE5350(r3);
    goto L_82BEF114;
L_82BEF110:
    r3 = (unsigned int)fn_82BE5340(r3);
L_82BEF114:
    r3 = r31;
    r3 = (unsigned int)fn_82BE5378(r3);
    if (((r3) == (0))) goto L_82BEF134;
    r3 = r31;
    r3 = (unsigned int)fn_82BE5378(r3);
    r28 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82BEF138;
L_82BEF134:
    r28 = 0;
L_82BEF138:
    if (((r28) != (0))) goto L_82BEF178;
L_82BEF140:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    if (((r11) == (0))) goto L_82BEF178;
    r3 = r31;
    r3 = (unsigned int)fn_82BE5340(r3);
L_82BEF154:
    r3 = r31;
    r3 = (unsigned int)fn_82BE5378(r3);
    if (((r3) == (0))) goto L_82BEF174;
    r3 = r31;
    r3 = (unsigned int)fn_82BE5378(r3);
    r28 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82BEF178;
L_82BEF174:
    r28 = 0;
L_82BEF178:
    r3 = r28;
L_82BEF17C:
    return;
}
