#include "xdk/vectorintrinsics.h"

extern void fn_82543BE0();
extern void fn_82543C70();
extern int fn_8263CBB0();
extern unsigned int lbl_8326F48C[];
extern unsigned int lbl_8326F758[];
extern unsigned int lbl_8326F7E8[];

void fn_8259E8C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_8326F7E8;
    r29 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)&lbl_8326F48C;
    r24 = (unsigned int)(*(const unsigned int *)((r6)));
    r9 = (unsigned int)&lbl_8326F758;
    r28 = r3;
    r26 = r4;
    r27 = r5;
    r23 = r7;
    r25 = r8;
    r31 = r6 + (12);
    r20 = 20;
    r22 = (unsigned int)&lbl_8326F7E8;
    r19 = (unsigned int)&lbl_8326F48C;
    r21 = (unsigned int)&lbl_8326F758;
L_8259E908:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-8))));
    if (((r11) == (1))) goto L_8259E964;
    if (((r11) == (2))) goto L_8259E940;
    if (((r11) != (3))) goto L_8259EA90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r6 = 1;
    r5 = r31;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r19))));
    fn_82543C70(r3, r4, r5, r6);
    goto L_8259EA90;
L_8259E940:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r6 = 1;
    r5 = r31;
    r11 = (unsigned int)((int)r11 * (5));
    r11 = r11 + r24;
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r21))));
    fn_82543BE0(r3, r4, r5, r6);
    goto L_8259EA90;
L_8259E964:
    r7 = (unsigned int)(*(const unsigned short *)((r31)));
    r11 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r10 = (unsigned int)((int)r7 * (44));
    r10 = r10 + r23;
    if (((r6) == (7))) goto L_8259E9C0;
    if (((r6) == (8))) goto L_8259E9B8;
    if (((r6) == (9))) goto L_8259E9B0;
    if (((r6) == (10))) goto L_8259E9A8;
    if (((r6) != (12))) goto L_8259E9C4;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    goto L_8259E9C4;
L_8259E9A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    goto L_8259E9C4;
L_8259E9B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    goto L_8259E9C4;
L_8259E9B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    goto L_8259E9C4;
L_8259E9C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
L_8259E9C4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r8 = (unsigned int)((int)r27 * (18));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (2))));
    r8 = r8 + r7;
    r8 = (r8 << 4);
    r11 = (r7 & r11);
    r11 = r8 + r11;
    r11 = (unsigned int)((int)r11 * (52));
    r11 = r11 + r9;
    r5 = r11 + (8448);
    if (((r10) != (65535))) goto L_8259EA0C;
    r11 = (unsigned int)((int)r6 * (5));
    r11 = r11 + r24;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r22))));
L_8259EA0C:
    r30 = (r10 & 0xFFFFu);
    r11 = 1;
    r10 = r30 + (32);
    r4 = r30;
    r6 = r18;
    r3 = r29;
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r11 = r30 + (48);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)((int)r11 * (24));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r10 = (r10 << 1);
    r10 = (~(r10 | r10));
    r9 = (r9 & 0xFFFFF7FFu) | ((((r10 << 10) | (r10 >> 22))) & 0x00000800u);
    r10 = ((r9) & 0xFFFFFBFFu);
    r10 = ((r10) & 0xFFFFEFFFu);
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (24))));
    r10 = (r10 | r18);
    *(unsigned __int64 *)(((char *)(r29) + (24))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (~(r9 | r9));
    r10 = (r10 & 0xFFFFBFFFu) | ((((r9 << 13) | (r9 >> 19))) & 0x00004000u);
    r10 = ((r10) & 0xFFFFDFFFu);
    r10 = ((r10) & 0xFFFF7FFFu);
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (24))));
    r11 = (r11 | r18);
    *(unsigned __int64 *)(((char *)(r29) + (24))) = (unsigned __int64)(r11);
L_8259EA90:
    r20 = r20 + (-1);
    r31 = r31 + (24);
    if (((r20) != (0))) goto L_8259E908;
    return;
}
