#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822848B8();
extern int fn_82292AE8();
extern void fn_82292BC0();
extern void fn_82292C30();
extern int fn_8249ABC0();
extern void fn_8249D980();
extern void fn_8249DA08();
extern void fn_82512B70();
extern int fn_82536070();
extern void fn_825474D0();
extern int fn_825521F0();
extern int fn_82554DA8();
extern int fn_8255B0D8();
extern void fn_82BFEDD8();
extern float lbl_82193CF0;
extern unsigned int lbl_8326B370[];
extern float ltcg_pool_0_0f;

double fn_824740E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f31);
    r31 = r3;
    r5 = 0;
    r4 = 0;
    r3 = 0;
    fn_82292BC0(r3, r4, r5);
    r3 = 4;
    fn_82292C30(r3);
    r3 = (unsigned int)fn_82292AE8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r28 = 0;
    if (((r11) == (0))) goto L_82474138;
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_82536070(r3, r4, r5);
L_82474138:
    r11 = r31 + (16);
    r29 = 2;
    r30 = r11 + (24);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8247414C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_82474168;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82474168:
    *(float *)(((char *)(r30) + (8))) = (float)(f31);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_8247414C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) == (0))) goto L_82474198;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r28);
    if (((r3) == (0))) goto L_82474198;
    fn_822315A0(r3);
L_82474198:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    if (((r3) == (0))) goto L_824741AC;
    r3 = (unsigned int)fn_822848B8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r28);
L_824741AC:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    r11 = (unsigned int)&lbl_82193CF0;
    r5 = ((unsigned int)stack) + (80);
    f1 = f31;
    r11 = (unsigned int)&lbl_82193CF0;
    f2 = (double)(*(const float *)(((char *)(r11) + (20))));
    r3 = (unsigned int)fn_825521F0(f1, f2, r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) == (0))) goto L_824741F4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r3) == (0))) goto L_824741E8;
    r4 = 0;
    fn_82BFEDD8(r3);
L_824741E8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r3 = (unsigned int)fn_82554DA8(r3);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r28);
L_824741F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (856))));
    if (((r11) == (0))) goto L_8247420C;
    r3 = (unsigned int)fn_8255B0D8(r3, r4, r5);
L_8247420C:
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (128))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r6 = -1;
    if (((r4) == (-1))) goto L_8247422C;
    fn_8249D980(r3, r4);
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r6);
L_8247422C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r4) == (-1))) goto L_82474240;
    fn_8249DA08(r3, r4);
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r6);
L_82474240:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r28);
    if (((r3) == (0))) goto L_82474254;
    fn_82512B70(r3);
L_82474254:
    r11 = (unsigned int)&lbl_8326B370;
    r11 = (unsigned int)&lbl_8326B370;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r3) > (22))) goto L_8247426C;
    fn_825474D0(r3);
L_8247426C:
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
