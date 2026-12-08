#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8225F160();
extern int fn_822C4B78();
extern void fn_823DBA60();
extern int fn_824D46F0();
extern int fn_82522588();

void fn_8236A928(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r29 = r4;
    r28 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_8236A968;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((r11) != (r10))) goto L_8236ABB8;
L_8236A968:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r30) == (0))) goto L_8236AA08;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_8236A9F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (368))));
    if (((r28) == (r11))) goto L_8236A9F8;
    if (((r11) == (2))) goto L_8236A9AC;
    if (((r11) != (3))) goto L_8236A9BC;
L_8236A9AC:
    if (((r28) != (4))) goto L_8236A9BC;
    r10 = 1;
    goto L_8236A9D0;
L_8236A9BC:
    r10 = 0;
    if (((r28) == (1))) goto L_8236A9D8;
    if (((r28) == (7))) goto L_8236A9D8;
L_8236A9D0:
    r11 = 0;
    goto L_8236A9DC;
L_8236A9D8:
    r11 = 1;
L_8236A9DC:
    if (((r10) != (0))) goto L_8236A9F8;
    if (((r11) != (0))) goto L_8236A9F8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2476))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    fn_823DBA60(r3, r4);
L_8236A9F8:
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_824D46F0(r3, r4);
    goto L_8236ABB8;
L_8236AA08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (r11 << 2);
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_8236ABB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (10))) goto L_8236AA68;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r10) == (11))) goto L_8236AA68;
    if (((r10) == (12))) goto L_8236AA68;
    if (((r11) == (9))) goto L_8236AA68;
    if (((r11) == (18))) goto L_8236AA68;
    r10 = 1;
    if (((r11) != (19))) goto L_8236AA6C;
L_8236AA68:
    r10 = 0;
L_8236AA6C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2472))));
    if (((r29) == (r9))) goto L_8236AA90;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2480))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((r9) != (r8))) goto L_8236AAA4;
    if (((r10) != (0))) goto L_8236AAA4;
L_8236AA90:
    if (((r11) == (17))) goto L_8236AAA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r11) != (17))) goto L_8236AAD8;
L_8236AAA4:
    r3 = (unsigned int)fn_8225F160(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_8236AAD8;
    r3 = (unsigned int)fn_8225F160(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_8236AAD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2476))));
    r11 = (unsigned int)(1 - (int)r11);
    goto L_8236AAD4;
L_8236AAD0:
    r11 = 0;
L_8236AAD4:
    *(unsigned int *)(((char *)(r31) + (2476))) = (unsigned int)(r11);
L_8236AAD8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2476))));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r9) == (r8))) goto L_8236AB34;
    r30 = (r8 & 0xFFFFFFFFu);
    if (((r28) == (7))) goto L_8236AB14;
    r3 = (unsigned int)fn_8225F160(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r5 = 1;
    if (((r11) == (0))) goto L_8236AB18;
L_8236AB14:
    r5 = 0;
L_8236AB18:
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_822C4B78(r3, r4, r5);
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_824D46F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (2472))) = (unsigned int)(r29);
L_8236AB34:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_8236ABB8;
    if (((r28) == (3))) goto L_8236AB6C;
    if (((r28) == (7))) goto L_8236AB6C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2476))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    fn_823DBA60(r3, r4);
L_8236AB6C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_8236ABAC;
L_8236AB74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2476))));
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r29 = (unsigned int)(*(const unsigned int *)((r27)));
    r28 = (r11 << 2);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r29))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8236ABA8;
    fn_822315A0(r3);
L_8236ABA8:
    r30 = r30 + (8);
L_8236ABAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r30) != (r11))) goto L_8236AB74;
L_8236ABB8:
    return;
}
