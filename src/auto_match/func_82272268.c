#include "xdk/vectorintrinsics.h"

extern void fn_82271B78();
extern int fn_82271C18();
extern void fn_82272938();
extern int fn_82279C58();
extern void fn_8228C2C8();
extern int fn_8266C6D8();
extern int fn_8266C708();
extern int fn_8266EC60();
extern unsigned int lbl_820E975C[];
extern unsigned int lbl_8326B370[];

void fn_82272268(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    double f0;
    __vector4 v0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (152))));
    r31 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    r28 = 0;
    if (((r11) == (0))) goto L_82272478;
    r3 = (unsigned int)fn_8266EC60();
    r4 = 32;
    r5 = 0;
    r3 = (unsigned int)fn_8266C6D8(r3, r4, r5);
    r3 = (unsigned int)fn_8266EC60(r3, r4, r5);
    r4 = 32;
    r5 = 0;
    r3 = (unsigned int)fn_8266C708(r3, r4, r5);
    r11 = (unsigned int)&lbl_8326B370;
    r30 = (unsigned int)&lbl_8326B370;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r11 + (8);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r4) == (0))) goto L_822722FC;
    r3 = ((unsigned int)stack) + (80);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r3 = (unsigned int)fn_82279C58(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r5 = ((r11 >> 5) & 0x00000001u);
    r6 = 1;
    r7 = r26;
    fn_82271B78(r3, r4, r5, r6, r7);
    goto L_82272350;
L_822722FC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4272))));
    if (((r9) == (0))) goto L_82272350;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    if (((r11) == (0))) goto L_82272350;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    if (((r8) != (0))) goto L_8227233C;
    *(unsigned int *)(((char *)(r11) + (412))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r9) + (416))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (200))) = (unsigned int)(r10);
    goto L_82272350;
L_8227233C:
    *(unsigned int *)(((char *)(r11) + (416))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r9) + (412))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r10);
L_82272350:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4276))));
    if (((r4) == (0))) goto L_82272378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    if (((r11) == (0))) goto L_82272378;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_82272938(r3, r4, r5);
    goto L_822723A0;
L_82272378:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r10) == (0))) goto L_822723A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (216))));
    if (((r11) == (0))) goto L_8227239C;
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    *(unsigned int *)(((char *)(r10) + (420))) = (unsigned int)(r11);
L_8227239C:
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r28);
L_822723A0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_822723F8;
L_822723AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    if (((r11) == (0))) goto L_822723F4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1356))));
    if (((r8) != (0))) goto L_822723F4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1352))));
    if (((r8) != (0))) goto L_822723F4;
    r8 = 16;
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    r7 = 1296;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    *(unsigned int *)(((char *)(r11) + (1348))) = (unsigned int)(r28);
    *(float *)(((char *)(r11) + (1312))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (1352))) = (unsigned int)(r28);
    *(__vector4 *)(((const char *)(r11) + (1296))) = v0;
    *(unsigned int *)(((char *)(r11) + (1332))) = (unsigned int)(r28);
L_822723F4:
    r10 = r10 + (48);
L_822723F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r10) != (r11))) goto L_822723AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r11 = (unsigned int)&lbl_820E975C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r28);
    r9 = ((r9 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r10);
    r30 = (unsigned int)&lbl_820E975C;
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r9);
    if (((r3) == (0))) goto L_82272438;
    r4 = r30;
    fn_8228C2C8(r3, r4);
L_82272438:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    if (((r3) == (0))) goto L_8227244C;
    r4 = r30;
    fn_8228C2C8(r3, r4);
L_8227244C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r6 = r28;
    if (((r11) == (0))) goto L_82272468;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = r11 + (-1);
L_82272468:
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r3 = (unsigned int)fn_82271C18(r3, r4, r5);
L_82272478:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    goto L_8227249C;
L_8227248C:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_822724C4;
    r11 = r11 + (4);
L_8227249C:
    if (((r11) != (r10))) goto L_8227248C;
    r11 = r28;
L_822724A8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_822724B8;
    r27 = 2;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r28);
L_822724B8:
    r3 = r27;
    return;
L_822724C4:
    r11 = 1;
    goto L_822724A8;
}
