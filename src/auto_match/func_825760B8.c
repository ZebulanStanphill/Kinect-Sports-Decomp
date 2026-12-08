#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_82520158();
extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_82577628();
extern int fn_825C53E0();
extern int fn_825C65A8();
extern int fn_825C6990();
extern int fn_826192B0();
extern void fn_8265C9E0();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821C1A30[];
extern unsigned int lbl_821C9070[];
extern unsigned int lbl_821C9134[];
extern float ltcg_pool_0_0f;

void fn_825760B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_82192730;
    f31 = f1;
    r30 = r3;
    r11 = (unsigned int)&lbl_82192730;
    r28 = r4;
    r26 = r7;
    r25 = r8;
    r8 = 0;
    r7 = 0;
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = 0;
    r3 = r5;
    r27 = r5;
    r29 = 0;
    r3 = (unsigned int)fn_82577628(r3, r4);
    r11 = 1;
    *(unsigned char *)(((char *)(r3) + (421))) = (unsigned char)(r29);
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (422))) = (unsigned char)(r29);
    *(unsigned char *)(((char *)(r3) + (420))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r3) + (436))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (444))) = (unsigned int)(r30);
    if (((r28) == (0))) goto L_8257635C;
    if (((r28) == (1))) goto L_825762F0;
    if (((int)(r28) <= (int)(6))) goto L_82576390;
    if (((int)(r28) <= (int)(8))) goto L_82576250;
    if (((r28) == (13))) goto L_8257620C;
    if (((r28) != (17))) goto L_82576390;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    if (((r11) != (0))) goto L_825761DC;
    r3 = 28;
    fn_8265C9E0(r3);
    r28 = r3;
    if (((r28) == (0))) goto L_825761D8;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r30);
    r10 = (unsigned int)&lbl_821C9134;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r29);
    r10 = (unsigned int)&lbl_821C9134;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    *(float *)(((char *)(r28) + (12))) = (float)(f0);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r28) + (16))) = (unsigned int)(r3);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r28) + (20))) = (unsigned int)(r3);
    r29 = r28;
L_825761D8:
    *(unsigned int *)(((char *)(r30) + (168))) = (unsigned int)(r29);
L_825761DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    r5 = r26;
    r4 = r31;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r25) + (304))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (220))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (216))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    r3 = (unsigned int)fn_825C6990(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r3);
    r29 = r30 + (104);
    goto L_82576390;
L_8257620C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    if (((r11) != (0))) goto L_82576240;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82576238;
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_825C65A8(r3, r4, r5);
    goto L_8257623C;
L_82576238:
    r3 = r29;
L_8257623C:
    *(unsigned int *)(((char *)(r30) + (156))) = (unsigned int)(r3);
L_82576240:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    goto L_8257632C;
L_82576250:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    if (((r11) != (0))) goto L_82576290;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82576288;
    r10 = (unsigned int)&lbl_821C9070;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    r11 = r3;
    r10 = (unsigned int)&lbl_821C9070;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    goto L_8257628C;
L_82576288:
    r11 = r29;
L_8257628C:
    *(unsigned int *)(((char *)(r30) + (152))) = (unsigned int)(r11);
L_82576290:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    r3 = 4064;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_825762C8;
    r11 = r28 + (-8);
    r4 = r31;
    r3 = (unsigned int)fn_826192B0(r3, r4, r5);
    r28 = r3;
    goto L_825762CC;
L_825762C8:
    r28 = r29;
L_825762CC:
    r3 = 8;
    fn_82522D98(r3);
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    r29 = r30 + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r28);
    goto L_82576390;
L_825762F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    if (((r11) != (0))) goto L_82576320;
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82576318;
    r4 = r30;
    r3 = (unsigned int)fn_825C53E0(r3, r4, r5);
    goto L_8257631C;
L_82576318:
    r3 = r29;
L_8257631C:
    *(unsigned int *)(((char *)(r30) + (148))) = (unsigned int)(r3);
L_82576320:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
L_8257632C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 0;
    r5 = r31;
    f1 = f31;
    r7 = 0;
    r8 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r3);
    r29 = r30 + (112);
    goto L_82576390;
L_8257635C:
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r29);
    r3 = 8;
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_82576380;
    r10 = (unsigned int)&lbl_821C1A30;
    r10 = (unsigned int)&lbl_821C1A30;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    goto L_82576384;
L_82576380:
    r11 = r29;
L_82576384:
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r11);
    r29 = r30 + (96);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
L_82576390:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (464))));
    if (((r11) == (0))) goto L_825763E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (172))));
    if (((r29) == (0))) goto L_825763C8;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r10) != (0))) goto L_825763BC;
    *(unsigned int *)((r29)) = (unsigned int)(r31);
    goto L_825763C4;
L_825763BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r10) + (484))) = (unsigned int)(r31);
L_825763C4:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r31);
L_825763C8:
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (172))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (172))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (464))));
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r11);
    goto L_825763F4;
L_825763E8:
    r3 = r31;
    r3 = (unsigned int)fn_82522ED8(r3, r4, r5);
    r3 = 0;
L_825763F4:
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
