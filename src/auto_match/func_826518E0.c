#include "xdk/vectorintrinsics.h"

extern int KeGetCurrentProcessType();
extern void fn_82645740();
extern int fn_826457A8();
extern void fn_8264D6C0();
extern int memcpy();
extern unsigned int lbl_83275D90[];

void fn_826518E0(unsigned int r3)
{
    unsigned int r4, r5, r9, r10, r11, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (21876))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16776))));
    if (((r10) != (r11))) goto L_82651908;
    r3 = 1;
    goto L_82651934;
L_82651908:
    r3 = (unsigned int)KeGetCurrentProcessType(r3);
    if (((r3) == (2))) goto L_82651930;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21864))));
    if (((r11) == (2))) goto L_8265193C;
    if (((r11) != (0))) goto L_82651930;
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (21864))) = (unsigned int)(r11);
L_82651930:
    r3 = 0;
L_82651934:
    return;
L_8265193C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21872))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21868))));
    if (((r11) == (r10))) goto L_82651930;
    r10 = (r11 << 4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21856))));
    r11 = r10 + r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r3) == (0))) goto L_82651970;
    r3 = (unsigned int)fn_826457A8(r3);
    if (((r3) != (0))) goto L_82651930;
L_82651970:
    r11 = (unsigned int)&lbl_83275D90;
    r5 = 480;
    r31 = (unsigned int)&lbl_83275D90;
    r3 = r31 + (40);
    r4 = r31 + (-552);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21856))));
    *(unsigned int *)(((char *)(r31) + (-556))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21868))));
    r11 = (r11 << 4);
    r29 = r11 + r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r3) == (0))) goto L_826519B0;
    fn_82645740(r3);
L_826519B0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r3 = r31 + (-552);
    r5 = 480;
    r4 = r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r29 + (480);
    r5 = 0;
    r3 = r29;
    fn_8264D6C0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21868))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (21860))));
    r9 = (r11 << 3);
    r10 = r10 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    if (((r11) != (3))) goto L_82651A04;
    r11 = 0;
    goto L_82651A08;
L_82651A04:
    r11 = r11 + (1);
L_82651A08:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16776))));
    r3 = 1;
    *(unsigned int *)(((char *)(r30) + (21868))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (21876))) = (unsigned int)(r10);
    goto L_82651934;
}
