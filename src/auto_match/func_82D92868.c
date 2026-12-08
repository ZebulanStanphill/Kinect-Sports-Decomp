#include "xdk/vectorintrinsics.h"

extern void fn_82D907E8();
extern int fn_82D91828();

void fn_82D92868(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (38))));
    r22 = r3;
    r26 = r4;
    r11 = (r11 >> 6);
    r28 = r3 + (40);
    r23 = r11;
    if (((r11) != (0))) goto L_82D92898;
    r28 = r3 + (52);
L_82D92898:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (37))));
    r6 = 0;
    r5 = r28;
    r10 = (r11 & 0x3Fu);
    r4 = r22;
    *(unsigned char *)(((char *)(r26) + (37))) = (unsigned char)(r10);
    r3 = r26;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = (unsigned int)fn_82D91828(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (38))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r30 = r27;
    if (((int)(r27) >= (int)(r8))) goto L_82D92944;
    r25 = ((r23 << 4) & 0x00000030u);
    r24 = (r23 << 6);
    r29 = (r27 << 2);
L_82D928E0:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (38))));
    r9 = (r10 & 0xFu);
    r8 = (r9 | r25);
    r7 = (r8 & 0x3Fu);
    r6 = (r7 | r24);
    *(unsigned char *)(((char *)(r31) + (38))) = (unsigned char)(r6);
    if (((r23) == (0))) goto L_82D92920;
    r11 = (unsigned int)(signed char)r21;
    if (((r11) != (0))) goto L_82D92920;
    r4 = r31;
    r3 = r22;
    fn_82D907E8(r3, r4);
L_82D92920:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (36))));
    r11 = r30 - r27;
    r30 = r30 + (1);
    r11 = r11 + r10;
    r29 = r29 + (4);
    *(unsigned char *)(((char *)(r31) + (36))) = (unsigned char)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((int)(r30) < (int)(r9))) goto L_82D928E0;
L_82D92944:
    return;
}
