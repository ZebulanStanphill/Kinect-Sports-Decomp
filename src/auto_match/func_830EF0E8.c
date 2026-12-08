#include "xdk/vectorintrinsics.h"

extern int memset();
extern unsigned int lbl_820FDAA8[];

void fn_830EF0E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (52))));
    r29 = r4;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (50))));
    r4 = 0;
    r31 = (r11 >> 1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1320))));
    r28 = (r10 >> 1);
    r3 = r30;
    r11 = (unsigned int)((int)r28 * (int)r31);
    r10 = (r11 << 1);
    r9 = r11 + r10;
    r5 = (r9 << 1);
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((r31) == (0))) goto L_830EF1FC;
    r9 = (unsigned int)&lbl_820FDAA8;
    r10 = r30 + (-6);
    r11 = r29 + (-24);
    r9 = (unsigned int)&lbl_820FDAA8;
L_830EF140:
    if (((r28) == (0))) goto L_830EF1F4;
    ctr = r28;
L_830EF14C:
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (33))));
    r7 = r9 + (-56);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r5 = r9 + (-56);
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (35))));
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (34))));
    r8 = (r8 | r4);
    r4 = r9 + (-16);
    r3 = (r6 | r3);
    r6 = r9 + (-16);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r7))));
    *(unsigned char *)(((char *)(r10) + (6))) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r5))));
    *(unsigned char *)(((char *)(r10) + (7))) = (unsigned char)(r7);
    r30 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (34))));
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (33))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (35))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (6))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r5 = (r5 >> 1);
    r30 = (((r30 << 1) | (r30 >> 31)) & 0x000001FCu);
    r8 = (((r8 << 1) | (r8 >> 31)) & 0x000001FCu);
    r3 = (r3 >> 1);
    r5 = (r5 | r30);
    r3 = (r8 | r3);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r4))));
    *(unsigned char *)(((char *)(r10) + (8))) = (unsigned char)(r5);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r6))));
    *(unsigned char *)(((char *)(r10) + (9))) = (unsigned char)(r4);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (36))));
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r9))));
    *(unsigned char *)(((char *)(r10) + (10))) = (unsigned char)(r6);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (37))));
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r4) + (int)(r9))));
    *(unsigned char *)(((char *)(r10) + (11))) = (unsigned char)(r3);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (24))));
    r11 = (unsigned int)(((char *)(r11) + (24)));
    r7 = (r8 | r7);
    *(unsigned char *)(((char *)(r10) + (6))) = (unsigned char)(r7);
    r10 = (unsigned int)(((char *)(r10) + (6)));
    if (--ctr != 0) goto L_830EF14C;
L_830EF1F4:
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_830EF140;
L_830EF1FC:
    return;
}
