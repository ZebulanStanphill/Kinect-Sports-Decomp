#include "xdk/vectorintrinsics.h"

extern int fn_823E29C0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8265BF48();
extern void fn_8265C9E0();
extern int memcpy();
extern unsigned int lbl_821B6A74[];

void fn_823E20E8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r5, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r27 = r3;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r4);
    r11 = (unsigned int)&lbl_821B6A74;
    r25 = 0;
    r11 = (unsigned int)&lbl_821B6A74;
    r3 = 136;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r31 = r4;
    *(unsigned int *)(((char *)(r27) + (12))) = (unsigned int)(r25);
    r30 = r27 + (4);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823E22CC;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r3);
    r11 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned char *)(((char *)(r10) + (132))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned char *)(((char *)(r10) + (133))) = (unsigned char)(r11);
    if (((r31) == (0))) goto L_823E22C0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (204);
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r26 = r3;
    r10 = r25;
    r11 = r26;
    if (((r26) == (0))) goto L_823E22B8;
L_823E2178:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (0))) goto L_823E21A4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (4);
    r10 = r10 + (1);
    r9 = (unsigned int)(0 - (int)r9);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_823E2178;
L_823E21A4:
    if (((int)(r10) <= (int)(0))) goto L_823E22B8;
    r29 = r26;
    r28 = r10;
L_823E21B4:
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r4 = 0;
    r31 = r3;
    r3 = (unsigned int)fn_8265BF48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = r11;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_823E2200;
L_823E21E4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r8) >= (r3))) goto L_823E21F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_823E2200;
L_823E21F8:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_823E2200:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (133))));
    if (((r8) == (0))) goto L_823E21E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r11))) goto L_823E2230;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r3) < (r10))) goto L_823E2230;
    r11 = ((unsigned int)stack) + (80);
    goto L_823E2238;
L_823E2230:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (84);
L_823E2238:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (r9))) goto L_823E22A4;
    r4 = ((unsigned int)stack) + (88);
    r3 = r30;
    r3 = (unsigned int)fn_823E29C0(r3, r4);
    r10 = r3 + (64);
    r11 = r3;
    r9 = r31 - r3;
L_823E225C:
    if (((r11) >= (r10))) goto L_823E227C;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_823E225C;
L_823E227C:
    if (((r11) != (r10))) goto L_823E2284;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r25);
L_823E2284:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = r3 + (72);
    r4 = r31 + (72);
    r5 = 44;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_823E22A4:
    r3 = r31;
    r3 = (unsigned int)fn_8251FA58(r3);
    r28 = r28 + (-1);
    r29 = r29 + (4);
    if (((r28) != (0))) goto L_823E21B4;
L_823E22B8:
    r3 = r26;
    r3 = (unsigned int)fn_8251FA58(r3);
L_823E22C0:
    r3 = r27;
    return;
L_823E22CC:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
}
