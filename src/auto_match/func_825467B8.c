#include "xdk/vectorintrinsics.h"

extern void fn_82545810();
extern int fn_82547650();
extern void fn_82631920();
extern void fn_82631C78();
extern void fn_82639EA8();
extern int fn_8263E9F0();
extern int fn_82647C20();
extern int fn_82648160();
extern int fn_82A1E7D8();
extern unsigned int lbl_8217D960[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8326F738[];
extern float lbl_83296890;

double fn_825467B8(void)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0;

    r11 = (unsigned int)&lbl_83296890;
    r30 = (unsigned int)&lbl_8320A898;
    r31 = (unsigned int)&lbl_83296890;
    r4 = r31 + (388);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    fn_82639EA8(r3, r4);
    r29 = 0;
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (808))) = (unsigned int)(r29);
    r11 = r29;
    r3 = (unsigned int)fn_82647C20(r3, r4);
    r11 = (unsigned int)&lbl_8326F738;
    r31 = (unsigned int)&lbl_8326F738;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17068))));
    if (((r11) != (0))) goto L_82546860;
    r10 = (unsigned int)&lbl_8217D960;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17352))));
    r4 = ((unsigned int)stack) + (128);
    r7 = (unsigned int)&lbl_8217D960;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r29);
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r5);
    r10 = 0;
    v0 = *(const __vector4 *)(r7);
    r9 = 0;
    *(__vector4 *)(r4) = v0;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = 256;
    r3 = (unsigned int)fn_8263E9F0(r3, r4, r5);
L_82546860:
    r9 = 3;
    *(unsigned int *)(((char *)(r31) + (-17092))) = (unsigned int)(r29);
    r10 = r29;
    r10 = r11;
    r6 = 0;
    r5 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (10548))));
    r8 = (r8 & 0xFFFFFF8Fu) | ((((r9 << 4) | (r9 >> 28))) & 0x00000070u);
    *(unsigned int *)(((char *)(r11) + (10548))) = (unsigned int)(r8);
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (16))));
    r11 = r11 | 0x800u;
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r11);
    r11 = r11 | 0x20000u;
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r11);
    fn_82631C78(r3, r4, r5, r6);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_82A1E7D8(r3);
    r3 = (unsigned int)fn_82547650(r3, r4, r5);
    r4 = 0;
    fn_82631920(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17328))));
    if (((r11) == (0))) goto L_825468D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17032))));
    if (((int)(r10) > (int)(0))) goto L_825468DC;
L_825468D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17352))));
L_825468DC:
    r5 = 0;
    r4 = r11;
    r3 = (unsigned int)fn_82648160(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17328))));
    if (((r11) == (0))) goto L_82546928;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17028))));
    if (((int)(r11) > (int)(0))) goto L_82546914;
    r11 = r31 + (-17352);
    r3 = r11 + (24);
    fn_82545810(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17028))));
L_82546914:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-17032))));
    r9 = r11 + (-1);
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r31) + (-17028))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (-17032))) = (unsigned int)(r11);
L_82546928:
    return f1;
}
