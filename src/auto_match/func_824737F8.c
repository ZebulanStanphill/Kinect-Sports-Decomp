#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_822847A8();
extern int fn_822848B8();
extern int fn_82284B08();
extern void fn_82292BC0();
extern int fn_822BD338();
extern int fn_82473320();
extern void fn_824734B8();
extern void fn_824744D8();
extern int fn_82528BF8();
extern void fn_825474D0();
extern int fn_825521F0();
extern int fn_82554D38();
extern int fn_82554DA8();
extern int fn_82554E20();
extern int fn_8257EB18();
extern int fn_8257EB78();
extern void fn_8266F628();
extern int fn_82672C20();
extern void fn_82BFEDD8();
extern void fn_82BFEDE8();
extern int memset();
extern unsigned int fn_82473548[];
extern unsigned int lbl_820E975C[];
extern unsigned int lbl_82192438[];
extern unsigned int lbl_821B44EC[];
extern unsigned int lbl_821BCE7C[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D44F0[];
extern unsigned int lbl_831D49A0[];
extern unsigned int lbl_8326B370[];
extern unsigned int lbl_832766DC[];
extern unsigned int lbl_832766E0[];
extern unsigned int lbl_83276728[];
extern float ltcg_pool_0_0f;

void fn_824737F8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1088];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-104))) = (double)(f29);
    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)&lbl_820E975C;
    f29 = f1;
    r31 = r3;
    r30 = r5;
    r5 = 510;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned short *)((&lbl_820E975C)));
    r3 = ((unsigned int)stack) + (210);
    *(unsigned short *)((stack + (208))) = (unsigned short)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((r30) == (0))) goto L_82473D5C;
    r11 = (unsigned int)&lbl_8326B370;
    r23 = (unsigned int)&lbl_8326B370;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-22808))));
    if (((r11) == (1))) goto L_82473D5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-22804))));
    if (((r11) != (0))) goto L_82473D5C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r11 = (unsigned int)&lbl_82192438;
    r25 = 0;
    r29 = (unsigned int)&lbl_82192438;
    r24 = 1;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (856))));
    if (((r11) == (0))) goto L_82473900;
    r10 = (unsigned int)&lbl_831D44F0;
    r9 = (unsigned int)&lbl_831D44F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    if (((r10) != (0))) goto L_82473900;
    f0 = (double)(*(const float *)(((char *)(r11) + (148))));
    f13 = (double)(*(const float *)(((char *)(r30) + (848))));
    f0 = (double)(float)(f0 - f13);
    f2 = (double)(*(const float *)(((char *)(r29) + (-3204))));
    if (((f0) >= (f2))) goto L_82473900;
    r11 = (unsigned int)&fn_82473548;
    r10 = -1;
    r11 = (unsigned int)&fn_82473548;
    *(unsigned int *)(((char *)(r9) + (28))) = (unsigned int)(r10);
    if (((r11) != (0))) goto L_824738D0;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    goto L_824738E8;
L_824738D0:
    r10 = (unsigned int)&lbl_821B44EC;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_821B44EC;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_824738E8:
    r11 = (unsigned int)&lbl_821CA45C;
    r5 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_825521F0(f1, f2, r3);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r24);
L_82473900:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) != (0))) goto L_8247394C;
    r11 = (unsigned int)&lbl_832766E0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832766E0)));
    if (((r11) != (0))) goto L_82473930;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (2))) goto L_8247394C;
L_82473930:
    r3 = r31;
    fn_824744D8(r3);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r5 = ((unsigned int)stack) + (96);
    f2 = (double)(*(const float *)(((char *)(r29) + (6348))));
    f1 = f30;
    r3 = (unsigned int)fn_825521F0(f1, f2, r3);
L_8247394C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r11 = (unsigned int)&lbl_83276728;
    r26 = (unsigned int)&lbl_83276728;
    if (((r9) != (0))) goto L_82473B20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (856))));
    if (((r11) != (0))) goto L_82473B20;
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(float)(f29 + f0);
    *(float *)(((char *)(r31) + (76))) = (float)(f0);
    if (((r11) != (0))) goto L_82473A10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((r11) != (0))) goto L_82473A10;
    r30 = r31 + (16);
    r3 = r30;
    r3 = (unsigned int)fn_82473320(r3);
    r27 = r3;
    if (((r27) == (0))) goto L_82473A6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (-68))));
    if (((r11) == (0))) goto L_824739D0;
    r3 = r30;
    fn_824734B8(r3);
    *(float *)(((char *)(r31) + (144))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r24);
    r4 = r28;
    goto L_824739FC;
L_824739D0:
    *(float *)(((char *)(r31) + (144))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (164))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r26) + (-68))) = (unsigned int)(r24);
    r4 = r28;
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = 0;
    r11 = r24;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
L_824739FC:
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    goto L_82473A6C;
L_82473A10:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r6 = 0;
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (144))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(float)(f0 + f29);
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    r27 = r24;
    if (((r11) == (0))) goto L_82473A58;
    r11 = (unsigned int)&lbl_832766DC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832766DC)));
    if (((r11) == (0))) goto L_82473A6C;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r24);
    goto L_82473A6C;
L_82473A58:
    f13 = (double)(*(const float *)(((char *)(r29) + (72))));
    if (((f0) < (f13))) goto L_82473A6C;
    r3 = r31 + (16);
    fn_824734B8(r3);
L_82473A6C:
    r10 = 2;
    f31 = f30;
    r9 = r31 + (16);
    r11 = r25;
    ctr = r10;
L_82473A80:
    r10 = r11 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    if (((r10) == (0))) goto L_82473A9C;
    r8 = r11 + r9;
    f13 = (double)(*(const float *)(((char *)(r8) + (32))));
    goto L_82473AA0;
L_82473A9C:
    f13 = f30;
L_82473AA0:
    if (((r10) == (0))) goto L_82473AB4;
    r10 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    goto L_82473AB8;
L_82473AB4:
    f0 = f30;
L_82473AB8:
    f0 = (double)(float)(f0 - f31);
    r11 = r11 + (8);
    f0 = (f0 >= 0.0) ? f13 : f31;
    f31 = ((double)(float)(f0));
    if (--ctr != 0) goto L_82473A80;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r25);
    r4 = 3;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (128);
    fn_82273CD8(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    *(double *)((stack + (136))) = (double)(f31);
    if (((r3) == (0))) goto L_82473B04;
    r6 = 1;
    r5 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
L_82473B04:
    if (((r27) != (0))) goto L_82473B14;
    if (((f31) <= (f30))) goto L_82473B18;
L_82473B14:
    *(float *)(((char *)(r31) + (76))) = (float)(f30);
L_82473B18:
    r3 = ((unsigned int)stack) + (128);
    fn_82273C88(r3);
L_82473B20:
    f0 = (double)(*(const float *)(((char *)(r31) + (120))));
    f13 = (double)(*(const float *)(((char *)(r31) + (76))));
    if (((f13) < (f0))) goto L_82473C68;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_8266F628(r3, r4);
    r4 = r28;
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    if (((r11) != (0))) goto L_82473BB8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r8 = 1;
    r7 = 0;
    r6 = 256;
    r5 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)&lbl_821BCE7C;
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    r11 = (unsigned int)&lbl_821BCE7C;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r8 = 1;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r7 = 1;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (176);
    r3 = 0;
    r3 = (unsigned int)fn_822847A8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r3);
L_82473BB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) != (0))) goto L_82473C44;
    r3 = (unsigned int)fn_82554D38();
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r3);
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = (unsigned int)fn_8257EB18(r3, r4, r5);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8257EB78(r3);
    r11 = (unsigned int)&lbl_831D49A0;
    r28 = r25;
    r30 = (unsigned int)&lbl_831D49A0;
    r29 = r30;
L_82473BF8:
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82473C8C;
    r29 = r29 + (8);
    r11 = r30 + (120);
    r28 = r28 + (1);
    if (((r29) != (r11))) goto L_82473BF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
L_82473C24:
    r5 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = 1;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r3 = (unsigned int)fn_82554E20(r3, r4);
L_82473C44:
    r5 = 1;
    r4 = 0;
    r3 = 0;
    fn_82292BC0(r3, r4, r5);
    *(float *)(((char *)(r31) + (76))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r25);
    r3 = 9;
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r24);
    fn_825474D0(r3);
L_82473C68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (0))) goto L_82473CB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r3) != (0))) goto L_82473C9C;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r24);
    goto L_82473CB0;
L_82473C8C:
    r11 = (r28 << 3);
    r10 = r30 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    goto L_82473C24;
L_82473C9C:
    r4 = ((unsigned int)stack) + (120);
    fn_82BFEDE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r11) == (7))) goto L_82473CBC;
L_82473CB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    if (((r11) == (0))) goto L_82473D48;
L_82473CBC:
    *(unsigned int *)(((char *)(r31) + (140))) = (unsigned int)(r25);
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    fn_8266F628(r3, r4);
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r25);
    if (((r3) == (0))) goto L_82473CFC;
    r3 = (unsigned int)fn_822848B8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r25);
L_82473CFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    if (((r11) == (0))) goto L_82473D28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r3) == (0))) goto L_82473D1C;
    r4 = 0;
    fn_82BFEDD8(r3);
L_82473D1C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r3 = (unsigned int)fn_82554DA8(r3);
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r25);
L_82473D28:
    r5 = 0;
    r4 = 0;
    r3 = 1;
    fn_82292BC0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (276))));
    if (((r3) > (22))) goto L_82473D48;
    fn_825474D0(r3);
L_82473D48:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    if (((r3) == (0))) goto L_82473D5C;
    f1 = f29;
    r3 = (unsigned int)fn_82284B08(r3, r4, r5);
L_82473D5C:
    f29 = (double)(*(const double *)((stack + (-104))));
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
