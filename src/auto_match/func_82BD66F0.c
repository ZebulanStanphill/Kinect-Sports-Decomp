#include "xdk/vectorintrinsics.h"

extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern int memcpy();

void fn_82BD66F0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r22 = 0;
    r27 = r3;
    r24 = r4;
    r25 = r5;
    r20 = 1;
    r21 = 2;
    r29 = r22;
    r23 = r3 + (84);
L_82BD671C:
    if (((r11) != (r20))) goto L_82BD6740;
    if (0) goto L_82BD671C;
    goto L_82BD6748;
L_82BD6740:
L_82BD6748:
    r11 = r11;
    if (((r11) != (1))) goto L_82BD68CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r11) == (0))) goto L_82BD68C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (208))));
    r11 = ((r11) & 0x000F0000u);
    if (((r11) == (0))) goto L_82BD68C8;
    r26 = r27 + (80);
    r29 = r22;
    r3 = r26;
    r31 = r22;
    r3 = (unsigned int)KfAcquireSpinLock(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (64))));
    r28 = r27 + (64);
    r4 = r3;
    goto L_82BD67B0;
L_82BD6790:
    if (((r31) >= (r25))) goto L_82BD67B8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = r9 - r10;
    r31 = r10 + r31;
L_82BD67B0:
    if (((r11) != (0))) goto L_82BD6790;
L_82BD67B8:
    r3 = r26;
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4);
    if (((r31) < (r25))) goto L_82BD68CC;
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    goto L_82BD68BC;
L_82BD67D0:
    if (((r29) >= (r25))) goto L_82BD68CC;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) == (3))) goto L_82BD68CC;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = r25 - r29;
    r30 = r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r8 - r10;
    if (((r9) < (r8))) goto L_82BD6808;
    r30 = r8;
L_82BD6808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r5 = r30;
    r4 = r29 + r24;
    r3 = r11 + r10;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = r9 + r30;
    if (((r9) >= (r10))) goto L_82BD6838;
    r10 = r9;
L_82BD6838:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) != (r11))) goto L_82BD68B8;
    r3 = r26;
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r3;
    if (((r11) == (0))) goto L_82BD6880;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r11) != (r10))) goto L_82BD6874;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r22);
L_82BD6874:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
L_82BD6880:
    if (((r31) != (r11))) goto L_82BD68AC;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
    r11 = r27 + (72);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (76))));
    if (((r10) == (0))) goto L_82BD68A4;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r31);
    goto L_82BD68A8;
L_82BD68A4:
    *(unsigned int *)((r11)) = (unsigned int)(r31);
L_82BD68A8:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
L_82BD68AC:
    r3 = r26;
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
L_82BD68B8:
    r29 = r30 + r29;
L_82BD68BC:
    if (((r31) != (0))) goto L_82BD67D0;
    goto L_82BD68CC;
L_82BD68C8:
    r29 = r25;
L_82BD68CC:
    r10 = 3;
L_82BD68D0:
    if (((r11) != (r10))) goto L_82BD68F4;
    if (((r11) != (0))) goto L_82BD68D0;
    goto L_82BD6974;
L_82BD68F4:
    goto L_82BD6974;
L_82BD6900:
    if (((r11) != (r21))) goto L_82BD6924;
    if (((r11) != (0))) goto L_82BD6900;
    goto L_82BD692C;
L_82BD6924:
L_82BD692C:
    r11 = r11;
    if (((r11) == (2))) goto L_82BD6980;
    if (((r11) == (1))) goto L_82BD6980;
    if (((r11) == (0))) goto L_82BD6980;
L_82BD6948:
    if (((r11) != (r10))) goto L_82BD696C;
    if (((r11) != (0))) goto L_82BD6948;
    goto L_82BD6974;
L_82BD696C:
L_82BD6974:
    r11 = r11;
    if (((r11) != (3))) goto L_82BD6900;
L_82BD6980:
    r3 = r29;
    return;
}
