#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_8226D6A0();
extern int fn_8226FEA8();
extern int fn_82270180();
extern int fn_822705E8();
extern int fn_82270B70();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_822746B8();
extern void fn_82278EE8();
extern int fn_82279C58();
extern void fn_82279D28();
extern int fn_822815C8();
extern int fn_822817E0();
extern int fn_822820E0();
extern void fn_822841B8();
extern int fn_822848B8();
extern int fn_82284B08();
extern int fn_82356F98();
extern int fn_823F2E20();
extern int fn_8247FA00();
extern void fn_824801F8();
extern int fn_824803B0();
extern int fn_82482028();
extern int fn_82482830();
extern int fn_82482A20();
extern int fn_82483100();
extern int fn_82486958();
extern int fn_825200A8();
extern int fn_82526A20();
extern int fn_82528BF8();
extern int fn_82536590();
extern int fn_82672C20();
extern int memset();
extern unsigned int lbl_820E975C[];
extern unsigned int lbl_831CEF64[];
extern unsigned int lbl_831D0F80[];
extern unsigned int lbl_832767C8[];

__vector4 fn_8247EBC8(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[2656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13, v67, v77, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (256))));
    r31 = r3;
    f31 = f1;
    r26 = r5;
    r23 = 0;
    if (((r11) == (0))) goto L_8247ED70;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_822817E0(r3, r4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r4) == (0))) goto L_8247ED60;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82279C58(r3, r4);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r27) == (0))) goto L_8247ED50;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r3 = (unsigned int)fn_82486958(r3);
    r10 = 4;
    r11 = ((unsigned int)stack) + (132);
    r28 = r3;
    ctr = r10;
L_8247EC54:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r23);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_8247EC54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = r23;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (6336))));
    r8 = r9 + (-1);
L_8247EC74:
    r9 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2104))));
    if (((r9) == (3))) goto L_8247EDA4;
    r10 = r10 + (1056);
    if (((int)(r10) < (int)(4224))) goto L_8247EC74;
    r30 = r23;
L_8247EC94:
    r4 = 3;
    r3 = ((unsigned int)stack) + (144);
    fn_82273CD8(r3, r4);
    r11 = r28 + (1);
    r4 = 3;
    r11 = r11;
    r3 = ((unsigned int)stack) + (160);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    *(double *)((stack + (152))) = (double)(f0);
    fn_82273CD8(r3, r4);
    r11 = r29 + (-1);
    r4 = 3;
    r3 = ((unsigned int)stack) + (176);
    r11 = r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    *(double *)((stack + (168))) = (double)(f30);
    fn_82273CD8(r3, r4);
    r11 = r30 + (-1);
    r4 = 3;
    r3 = ((unsigned int)stack) + (192);
    r11 = r11;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    *(double *)((stack + (184))) = (double)(f0);
    fn_82273CD8(r3, r4);
    *(double *)((stack + (200))) = (double)(f30);
    r6 = 4;
    r5 = ((unsigned int)stack) + (144);
    r3 = r27;
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r30 = ((unsigned int)stack) + (208);
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r23);
    r29 = 3;
L_8247ED3C:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82273C88(r3);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_8247ED3C;
L_8247ED50:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_8247ED60;
    fn_822315A0(r3);
L_8247ED60:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8247ED70;
    fn_822315A0(r3);
L_8247ED70:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r3) == (0))) goto L_8247ED84;
    f1 = f31;
    r3 = (unsigned int)fn_822815C8(r3, r4, r5);
L_8247ED84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    if (((r11) != (0))) goto L_8247EDAC;
    if (((r11) == (0))) goto L_8247EDC0;
    r3 = r31 + (268);
    goto L_8247EDB8;
L_8247EDA4:
    r30 = 1;
    goto L_8247EC94;
L_8247EDAC:
    if (((r11) != (0))) goto L_8247EDC0;
    r3 = r31 + (264);
L_8247EDB8:
    r4 = 0;
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_8247EDC0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r10);
    if (((r26) == (0))) goto L_8247EE8C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    if (((r3) == (0))) goto L_8247EDEC;
    f1 = f31;
    fn_822841B8(r3, f1);
L_8247EDEC:
    f0 = (double)(*(const float *)(((char *)(r31) + (260))));
    r3 = r31;
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (260))) = (float)(f0);
    f1 = f31;
    r3 = (unsigned int)fn_82482028(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82482830(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82483100(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (244))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    if (((r11) == (0))) goto L_8247EE68;
    if (((r11) != (0))) goto L_8247EE8C;
    r3 = (unsigned int)fn_82270B70(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_8247EE54;
L_8247EE40:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1328))));
    if (((r9) == (0))) goto L_8247EE8C;
    r11 = r11 + (48);
L_8247EE54:
    if (((r11) != (r10))) goto L_8247EE40;
    r3 = r31;
    r3 = (unsigned int)fn_8247FA00(r3, r4, r5);
    goto L_8247EE8C;
L_8247EE68:
    if (((r11) == (0))) goto L_8247EE8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r4 = r27;
    r6 = 0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r23);
L_8247EE8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r11) == (0))) goto L_8247EF54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) != (0))) goto L_8247EF54;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r28 = r29 + (20);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    goto L_8247EEF4;
L_8247EEB4:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_8226D6A0(r3);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82356F98(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30 + (4);
    r3 = (unsigned int)fn_823F2E20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8247EEE0;
    fn_822315A0(r3);
L_8247EEE0:
    r5 = r30;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822820E0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((r3)));
L_8247EEF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    if (((r30) < (r11))) goto L_8247EEB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    if (((r11) == (0))) goto L_8247EF28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r4 = r27;
    r6 = 0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r23);
L_8247EF28:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    if (((r3) == (0))) goto L_8247EF3C;
    r3 = (unsigned int)fn_822848B8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r23);
L_8247EF3C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    if (((r3) == (0))) goto L_8247EF54;
    r4 = 0;
    r3 = (unsigned int)fn_822746B8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r23);
L_8247EF54:
    if (((r26) == (0))) goto L_8247F1AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r11 + (4);
    r3 = r7 + (100);
    r3 = (unsigned int)fn_825200A8(r3, r4);
    if (((r3) == (0))) goto L_8247F084;
    r4 = r7;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822817E0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r30) == (0))) goto L_8247F06C;
    r3 = r31;
    r3 = (unsigned int)fn_824803B0(r3, r4, r5);
    if (((r3) == (0))) goto L_8247EFE4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_8247EFC0;
L_8247EFAC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    if (((r9) == (48))) goto L_8247EFCC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8247EFC0:
    if (((r11) != (r10))) goto L_8247EFAC;
    r3 = r23;
L_8247EFCC:
    if (((r3) == (0))) goto L_8247EFE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = 2;
    r5 = r11 + (820);
    fn_82278EE8(r3, r4, r5);
L_8247EFE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_8247F05C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r3 = r11 + (52);
    r3 = (unsigned int)fn_82526A20(r3, r4, r5);
    if (((r3) != (0))) goto L_8247F058;
    r11 = (unsigned int)&lbl_820E975C;
    r5 = 2046;
    r4 = 0;
    r3 = ((unsigned int)stack) + (210);
    r11 = (unsigned int)(*(const unsigned short *)((&lbl_820E975C)));
    *(unsigned short *)((stack + (208))) = (unsigned short)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r8 = 1;
    r7 = 0;
    r6 = 1024;
    r5 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    r5 = 0;
    r4 = ((unsigned int)stack) + (208);
    r3 = 0;
    r3 = (unsigned int)fn_8226FEA8(r3, r4, r5);
L_8247F058:
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r23);
L_8247F05C:
    r5 = 1;
    r4 = 46;
    r3 = r30;
    fn_82279D28(r3, r4, r5);
L_8247F06C:
    r3 = r31;
    r3 = (unsigned int)fn_82482A20(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8247F084;
    fn_822315A0(r3);
L_8247F084:
    r11 = (unsigned int)&lbl_831CEF64;
    r25 = r23;
    r26 = (unsigned int)&lbl_831CEF64;
    r11 = (unsigned int)&lbl_831D0F80;
    r27 = r23;
    r28 = r26;
    r24 = (unsigned int)&lbl_831D0F80;
L_8247F0A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = r27 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2104))));
    if (((r11) == (4))) goto L_8247F198;
    r3 = r25;
    r3 = (unsigned int)fn_82270180(r3, r4, r5);
    r11 = 12;
    r10 = r24 + (176);
    v127 = v67;
    r9 = 176;
    v126 = v77;
    r30 = r3;
    v0 = __lvrx((const void *)(r11), (int)(r10));
    v13 = __lvlx((const void *)(r24), (int)(176));
    v0 = __vsldoi(v0, v0, 4);
    v125 = __vor(v13, v0);
    if (((r30) == (0))) goto L_8247F114;
    r3 = (unsigned int)fn_82270B70(r3, r4, r5);
    v13 = v126;
    v0 = v125;
    r11 = 1440;
    v12 = v127;
    r4 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r30) + (1440)));
    v1 = __vaddfp(v0, v12);
    r3 = (unsigned int)fn_822705E8(r3, r4, r5);
    goto L_8247F118;
L_8247F114:
    r3 = r23;
L_8247F118:
    if (((r3) == (0))) goto L_8247F194;
    r10 = 2;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r11 = ((unsigned int)stack) + (100);
    ctr = r10;
L_8247F130:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r23);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_8247F130;
    r4 = 3;
    r3 = ((unsigned int)stack) + (112);
    fn_82273CD8(r3, r4);
    f0 = (double)(*(const float *)((stack + (80))));
    *(double *)((stack + (120))) = (double)(f0);
    r4 = 3;
    r3 = ((unsigned int)stack) + (128);
    fn_82273CD8(r3, r4);
    f0 = (double)(*(const float *)((stack + (84))));
    *(double *)((stack + (136))) = (double)(f0);
    r6 = 2;
    r5 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r30 = ((unsigned int)stack) + (144);
    r29 = 1;
L_8247F180:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82273C88(r3);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_8247F180;
L_8247F194:
    r25 = r25 + (1);
L_8247F198:
    r28 = r28 + (4);
    r11 = r26 + (16);
    r27 = r27 + (1056);
    if (((int)(r28) < (int)(r11))) goto L_8247F0A0;
L_8247F1AC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    if (((r3) == (0))) goto L_8247F1C0;
    f1 = f31;
    r3 = (unsigned int)fn_82284B08(r3, r4, r5);
L_8247F1C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    if (((r11) == (0))) goto L_8247F214;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (380))));
    if (((r11) == (0))) goto L_8247F214;
    r11 = (unsigned int)&lbl_832767C8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832767C8)));
    r11 = r11 + (160);
L_8247F1E4:
    r9 = r23 + r10;
    if (((r29) != (0))) goto L_8247F1E4;
    r11 = r10;
    if (((r10) != (0))) goto L_8247F214;
    r3 = r31;
    fn_824801F8(r3);
L_8247F214:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
