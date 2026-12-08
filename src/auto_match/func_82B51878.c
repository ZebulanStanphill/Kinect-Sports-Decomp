#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABE250();
extern void fn_82AD6090();
extern unsigned int fn_82B46050();

void fn_82B51878(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r4;
    r26 = r5;
    r5 = 15;
    r4 = 8;
    r29 = r3;
    r3 = (unsigned int)fn_82ABE250(r4, r5);
    r27 = r3 + (4);
    r11 = r3 | 0x1u;
    r10 = r27 | 0x1u;
    r28 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    goto L_82B51B94;
L_82B518B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (1))) goto L_82B51A60;
    if (((r11) == (14))) goto L_82B51990;
    if (((r11) == (15))) goto L_82B51928;
    if (((r11) != (28))) goto L_82B51B20;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82B46050(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82B51918;
    if (((r11) == (4))) goto L_82B51918;
    if (((r11) == (6))) goto L_82B51918;
    if (((r11) <= (7))) goto L_82B51BA8;
    if (((r11) > (9))) goto L_82B51BA8;
L_82B51918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r10 = (unsigned int)((int)r3 * (40));
    r11 = r10 + r11;
    goto L_82B5197C;
L_82B51928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) < (4))) goto L_82B51B20;
    if (((r11) != (6))) goto L_82B51BB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_82B51B20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r11) == (r10))) goto L_82B51BC0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)((int)r11 * (40));
    r10 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 & 0x00000070u);
    if (((r10) == (48))) goto L_82B51BCC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = r11 + r10;
L_82B5197C:
    r10 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 | 0x4u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_82B51B20;
L_82B51990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_82B519C4;
    if (((int)(r11) <= (int)(1))) goto L_82B51BD8;
    if (((int)(r11) <= (int)(3))) goto L_82B519C4;
    if (((int)(r11) <= (int)(25))) goto L_82B51BD8;
    if (((int)(r11) <= (int)(28))) goto L_82B519CC;
    if (((r11) != (29))) goto L_82B51BD8;
L_82B519C4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    goto L_82B51ACC;
L_82B519CC:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B51A00;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B51A00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B51A0C;
L_82B51A00:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B51A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (r11 & 0x1u);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) != (0))) goto L_82B51A58;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B51A58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B51B08;
L_82B51A58:
    r3 = r26;
    goto L_82B51B00;
L_82B51A60:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r30) == (0))) goto L_82B51AC0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B51A9C;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B51A9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B51AA8;
L_82B51A9C:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B51AA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r30);
L_82B51AC0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r31) == (0))) goto L_82B51B20;
L_82B51ACC:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B51AFC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B51AFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B51B08;
L_82B51AFC:
    r3 = r28;
L_82B51B00:
    r4 = 1;
    fn_82AD6090(r3, r4);
L_82B51B08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B51B20:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B51BE4;
    if (((r11) == (0))) goto L_82B51BE4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B51B94;
    r11 = (r4 & 0xFFFFFFFEu);
    r3 = r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B51B94:
    if (((r31) != (0))) goto L_82B518B8;
    r4 = 4801;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BA8:
    r4 = 3514;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BB4:
    r4 = 4801;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BC0:
    r4 = 4801;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BCC:
    r4 = 3514;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BD8:
    r4 = 3514;
    r3 = r29;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B51BE4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (976))));
    r11 = r29 + (972);
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (976))) = (unsigned int)(r28);
    return;
}
