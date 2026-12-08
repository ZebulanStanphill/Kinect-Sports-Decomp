#include "xdk/vectorintrinsics.h"

extern void fn_825010E8();
extern void fn_8265C9E0();
extern int fn_828EB518();
extern unsigned int fn_82A81B88();
extern void fn_82F50D88(unsigned int, __vector4);
extern int fn_82F51A50();
extern void fn_82F51EF0();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C2240[];
extern unsigned int lbl_831C2628[];
extern unsigned int lbl_831C2A10[];
extern unsigned int lbl_83265988[];
extern float ltcg_pool_0_0f;

__vector4 fn_82500A58(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0;
    __vector4 v1;

    r27 = 0;
    f0 = (double)(*(const float *)(((char *)(r4) + (1496))));
    *(float *)(((char *)(r3) + (4092))) = (float)(f0);
    r31 = r3;
    *(unsigned __int64 *)(((char *)(r3) + (3928))) = (unsigned __int64)(r27);
    r29 = r4;
    *(unsigned __int64 *)(((char *)(r3) + (3936))) = (unsigned __int64)(r27);
    r30 = r3 + (3928);
    *(unsigned __int64 *)(((char *)(r3) + (3944))) = (unsigned __int64)(r27);
    *(unsigned int *)(((char *)(r3) + (3952))) = (unsigned int)(r27);
    r28 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (212))));
    if (((r11) != (0))) goto L_82500B4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1468))));
    if (((r11) == (0))) goto L_82500B3C;
    if (((r11) == (2))) goto L_82500B30;
    if (((r11) == (3))) goto L_82500ACC;
    if (((r11) == (4))) goto L_82500B10;
    r11 = (unsigned int)&lbl_831C2240;
    r4 = (unsigned int)&lbl_831C2240;
    goto L_82500B44;
L_82500ACC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1500))));
    if (((int)(r3) < (int)(0))) goto L_82500AF4;
    if (((r3) != (255))) goto L_82500AEC;
    r11 = (unsigned int)&lbl_83265988;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83265988)));
    goto L_82500AF8;
L_82500AEC:
    r3 = (unsigned int)fn_828EB518(r3, r4);
    goto L_82500AF8;
L_82500AF4:
    r3 = r27;
L_82500AF8:
    if (((r3) == (0))) goto L_82500B10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1500))));
    *(unsigned char *)(((char *)(r31) + (2921))) = (unsigned char)(r28);
    *(unsigned int *)(((char *)(r31) + (2924))) = (unsigned int)(r11);
    goto L_82500B4C;
L_82500B10:
    r6 = r30;
    r5 = r31 + (2928);
    r4 = 1;
    r3 = 3;
    r3 = (unsigned int)fn_82A81B88(r3, r4, r5, r6);
    *(unsigned char *)(((char *)(r31) + (2922))) = (unsigned char)(r28);
    *(unsigned char *)(((char *)(r31) + (2921))) = (unsigned char)(r28);
    goto L_82500B4C;
L_82500B30:
    r11 = (unsigned int)&lbl_831C2628;
    r4 = (unsigned int)&lbl_831C2628;
    goto L_82500B44;
L_82500B3C:
    r11 = (unsigned int)&lbl_831C2A10;
    r4 = (unsigned int)&lbl_831C2A10;
L_82500B44:
    r3 = r31;
    fn_825010E8(r3, r4);
L_82500B4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1468))));
    r3 = 8;
    *(unsigned int *)(((char *)(r31) + (4084))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1492))));
    r10 = r11 + (-1);
    *(unsigned char *)(((char *)(r31) + (4088))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1472))));
    *(unsigned int *)(((char *)(r31) + (4076))) = (unsigned int)(r11);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82500B88;
    r4 = 0;
    r3 = (unsigned int)fn_82F51A50(r3, r4, r5);
    goto L_82500B8C;
L_82500B88:
    r3 = r27;
L_82500B8C:
    *(unsigned int *)(((char *)(r31) + (2912))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1476))));
    r10 = r11 + (-1);
    fn_82F51EF0(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1480))));
    if (((r11) == (0))) goto L_82500BC8;
    *(float *)((stack + (80))) = (float)(f3);
    goto L_82500BCC;
L_82500BC8:
    *(float *)((stack + (80))) = (float)(f0);
L_82500BCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1488))));
    *(float *)((stack + (84))) = (float)(f3);
    if (((r11) == (0))) goto L_82500BE4;
    *(float *)((stack + (88))) = (float)(f3);
    goto L_82500BE8;
L_82500BE4:
    *(float *)((stack + (88))) = (float)(f0);
L_82500BE8:
    r11 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2912))));
    r10 = ((unsigned int)stack) + (80);
    f2 = f3;
    r7 = 0;
    f1 = f3;
    *(unsigned int *)((r11)) = (unsigned int)(r27);
    v1 = *(const __vector4 *)(r10);
    fn_82F50D88(r3, v1);
    r3 = 1;
    *(unsigned char *)(((char *)(r31) + (4096))) = (unsigned char)(r28);
    return v1;
}
