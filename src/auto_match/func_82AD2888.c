#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82AC65F0();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern int fn_82AD2770();
extern unsigned int fn_82B841E8();
extern int fn_82B84290();
extern void fn_82B8A3A0();
extern int fn_82B8AC10();

double fn_82AD2888(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (76))));
    r28 = r3;
    r30 = r4;
    if (0) goto L_82AD28E0;
    r3 = (unsigned int)fn_82AD2770(r3, r4);
    r31 = r3;
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82B84290(r3, r4);
    r27 = r3;
    r5 = 0;
    r4 = r31;
    r3 = r28;
    fn_82AD18C0(r3, r4, r5);
    r4 = r3;
    r3 = r27;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    goto L_82AD2900;
L_82AD28E0:
    r4 = 1;
    f3 = f4;
    f2 = f4;
    f1 = f4;
    fn_82B8A3A0(r3, r4, f1, f2, f3, f4);
    r27 = r3;
L_82AD2900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AD2914;
    r3 = 0;
    goto L_82AD2920;
L_82AD2914:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-40);
L_82AD2920:
    r3 = (unsigned int)fn_82AC65F0(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) == (59))) goto L_82AD2974;
    if (((r11) == (60))) goto L_82AD296C;
    if (((r11) == (61))) goto L_82AD2964;
    if (((r11) == (62))) goto L_82AD295C;
    r4 = 4800;
    r3 = r28;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD295C:
    r6 = 24;
    goto L_82AD2978;
L_82AD2964:
    r6 = 23;
    goto L_82AD2978;
L_82AD296C:
    r6 = 22;
    goto L_82AD2978;
L_82AD2974:
    r6 = 21;
L_82AD2978:
    r8 = 1;
    r7 = 2;
    r5 = 0;
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    r5 = 0;
    r4 = r27;
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x40u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    fn_82AD18C0(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r3);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    r10 = (r31 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r10 = r10 + (36);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r10 + (4);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r7 = r10 + (-36);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    if (((r11) != (0))) goto L_82AD2A20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x80000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82AD2A20:
    r8 = r29 + (4);
L_82AD2A24:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AD2A88;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AD2A74;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AD2A54;
L_82AD2A4C:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AD2A54:
    if (((r9) != (r11))) goto L_82AD2A4C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
L_82AD2A74:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AD2A24;
    r8 = r11 + (8);
    goto L_82AD2A24;
L_82AD2A88:
    r6 = 1;
    r5 = 0;
    r4 = r29;
    r3 = r28;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r3 = r31;
    return f1;
}
