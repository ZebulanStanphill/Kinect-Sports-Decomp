#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82CD3948[];
extern unsigned int fn_82CD42A0[];
extern unsigned int fn_82CD4B20[];
extern unsigned int fn_82CD4C68[];
extern unsigned int fn_82CD50D0[];
extern unsigned int fn_82CD5570[];
extern unsigned int fn_82CD9CA0[];

void fn_82CD58C0(unsigned int r3)
{
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) == (0))) goto L_82CD58DC;
    r6 = 0;
    if (((r9) != (3))) goto L_82CD58E0;
L_82CD58DC:
    r6 = 1;
L_82CD58E0:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = 0x32310000u;
    r8 = 0x30320000u;
    r10 = r10 | 0x5659u;
    r7 = 0x56550000u;
    r8 = r8 | 0x3449u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r7 = r7 | 0x5949u;
    if (((r11) > (r10))) goto L_82CD5988;
    if (((r11) == (r10))) goto L_82CD59A8;
    if (((r11) == (r8))) goto L_82CD59A8;
    r10 = 0x31310000u;
    r7 = r10 | 0x3450u;
    if (((r11) != (r7))) goto L_82CD59A0;
    if (((r6) != (0))) goto L_82CD59B0;
    r11 = 0x32590000u;
    r10 = r11 | 0x5559u;
    if (((r9) != (r10))) goto L_82CD5950;
    r11 = (unsigned int)&fn_82CD4B20;
    r10 = (unsigned int)&fn_82CD4B20;
    *(unsigned int *)(((char *)(r3) + (14664))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD5950:
    r11 = 0x56550000u;
    r10 = r11 | 0x5949u;
    if (((r9) == (r10))) goto L_82CD5968;
    if (((r9) != (r8))) goto L_82CD59B0;
L_82CD5968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14620))));
    if (((r11) == (2))) goto L_82CD59B0;
    r11 = (unsigned int)&fn_82CD3948;
    r10 = (unsigned int)&fn_82CD3948;
    *(unsigned int *)(((char *)(r3) + (14660))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD5988:
    r5 = 0x32320000u;
    r4 = r5 | 0x3450u;
    if (((r11) == (r4))) goto L_82CD5A28;
    if (((r11) == (r7))) goto L_82CD59A8;
L_82CD59A0:
    r3 = 3;
    return;
L_82CD59A8:
    if (((r6) == (0))) goto L_82CD59B8;
L_82CD59B0:
    r3 = 5;
    return;
L_82CD59B8:
    r11 = 0x32590000u;
    r6 = r11 | 0x5559u;
    if (((r9) != (r6))) goto L_82CD59FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14620))));
    if (((r11) != (2))) goto L_82CD59E8;
    r11 = (unsigned int)&fn_82CD4C68;
    r10 = (unsigned int)&fn_82CD4C68;
    *(unsigned int *)(((char *)(r3) + (14664))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD59E8:
    r11 = (unsigned int)&fn_82CD5570;
    r10 = (unsigned int)&fn_82CD5570;
    *(unsigned int *)(((char *)(r3) + (14664))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD59FC:
    if (((r9) == (r8))) goto L_82CD5A14;
    if (((r9) == (r7))) goto L_82CD5A14;
    if (((r9) != (r10))) goto L_82CD59B0;
L_82CD5A14:
    r11 = (unsigned int)&fn_82CD9CA0;
    r10 = (unsigned int)&fn_82CD9CA0;
    *(unsigned int *)(((char *)(r3) + (14660))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD5A28:
    if (((r6) != (0))) goto L_82CD59B0;
    r11 = 0x32590000u;
    r8 = r11 | 0x5559u;
    if (((r9) != (r8))) goto L_82CD5A54;
    r11 = (unsigned int)&fn_82CD50D0;
    r10 = (unsigned int)&fn_82CD50D0;
    *(unsigned int *)(((char *)(r3) + (14664))) = (unsigned int)(r10);
    r3 = 0;
    return;
L_82CD5A54:
    r11 = 0x30320000u;
    r8 = r11 | 0x3449u;
    if (((r9) == (r8))) goto L_82CD5A7C;
    r11 = 0x56550000u;
    r8 = r11 | 0x5949u;
    if (((r9) == (r8))) goto L_82CD5A7C;
    if (((r9) != (r10))) goto L_82CD59B0;
L_82CD5A7C:
    r11 = (unsigned int)&fn_82CD42A0;
    r10 = (unsigned int)&fn_82CD42A0;
    *(unsigned int *)(((char *)(r3) + (14660))) = (unsigned int)(r10);
    r3 = 0;
    return;
}
