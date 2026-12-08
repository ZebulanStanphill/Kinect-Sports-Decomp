#include "xdk/vectorintrinsics.h"

extern int fn_82E1F690();
extern int fn_82F66368();
extern int fn_82F668D8();
extern unsigned int lbl_8323FDEC[];

void fn_82E20100(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r8, r9, r10, r11, r31;

    r31 = r3;
    if (((r3) == (0))) goto L_82E20258;
    r11 = 0;
    r10 = r31;
    r9 = r11;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
L_82E2012C:
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    if (((r8) != (0))) goto L_82E2012C;
    r10 = r10 - r31;
    r10 = r10 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    goto L_82E20180;
L_82E2014C:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r31))));
    if (((r10) == (58))) goto L_82E2018C;
    r11 = r11 + (1);
    r10 = r31;
L_82E20160:
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    if (((r8) != (0))) goto L_82E20160;
    r10 = r10 - r31;
    r10 = r10 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = r10 - r11;
L_82E20180:
    if (((r10) > (2))) goto L_82E2014C;
    goto L_82E20190;
L_82E2018C:
    r9 = 1;
L_82E20190:
    r11 = (r9 & 0xFFu);
    if (((r11) != (0))) goto L_82E20220;
    r11 = (r4 & 0xFFu);
    r11 = (unsigned int)&lbl_8323FDEC;
    if (((r11) == (0))) goto L_82E201B0;
    r11 = (unsigned int)&lbl_8323FDEC;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82E201B4;
L_82E201B0:
L_82E201B4:
    if (((r5) == (0))) goto L_82E201CC;
    r6 = 259;
    r4 = 260;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F66368(r3, r4, r5, r6);
L_82E201CC:
    r11 = ((unsigned int)stack) + (80);
    r10 = r11;
L_82E201D4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82E201D4;
    r11 = r11 - r10;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    if (((r11) == (0))) goto L_82E20220;
    r10 = ((unsigned int)stack) + (80);
    r11 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    if (((r11) == (92))) goto L_82E20220;
    r6 = 1;
    r4 = 260;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F668D8(r3, r4, r5, r6);
L_82E20220:
    r11 = r31;
L_82E20224:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82E20224;
    r11 = r11 - r31;
    r5 = r31;
    r11 = r11 + (-1);
    r4 = 260;
    r6 = (r11 & 0xFFFFFFFFu);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F668D8(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82E1F690(r3, r4, r5);
L_82E20258:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
