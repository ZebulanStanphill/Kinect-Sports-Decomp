#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267C498();
extern int fn_826824B0();
extern void fn_8268CC00();
extern int fn_8268CEC0();
extern void fn_8268D5D8();
extern void fn_8268D758();
extern int fn_826959C8();
extern int fn_82695FA0();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_82696BC8();
extern unsigned int fn_8269A678();
extern void fn_82713EE8();
extern void fn_82741D48();
extern int fn_82742B70();
extern void fn_827451A8();
extern int fn_82749410();
extern int memcpy();
extern unsigned int lbl_820123B0[];
extern unsigned int lbl_820123C4[];
extern unsigned int lbl_820123E0[];
extern unsigned int lbl_820123E8[];
extern unsigned int lbl_820123F8[];

void fn_82740518(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)((r5)));
    r11 = (unsigned int)&lbl_820123F8;
    r30 = r3;
    r10 = (unsigned int)&lbl_820123F8;
    r28 = r4;
    r27 = r6;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r8;
L_82740544:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_82740568;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82740544;
L_82740568:
    if (((r9) != (0))) goto L_827406C8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r29 = 1;
    if (((r4) == (0))) goto L_827406A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_8274068C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = r31 + (68);
    r4 = r31;
    r11 = r11 + (1);
    r3 = ((unsigned int)stack) + (112);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f11 = (double)(*(const float *)((stack + (116))));
    f12 = (double)(*(const float *)((stack + (112))));
    r5 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r4 = r28;
    f10 = (double)(float)(f11 * f0 + f13);
    f9 = (double)(float)(f12 * f0 + f13);
    *(double *)((stack + (152))) = (double)(f10);
    *(double *)((stack + (80))) = (double)(f10);
    f10 = (double)(*(const float *)((stack + (120))));
    f12 = (double)(float)(f10 - f12);
    f10 = (double)(*(const float *)((stack + (124))));
    f11 = (double)(float)(f10 - f11);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f9 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(float)(f12 * f0 + f13);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f10 = (double)(*(const double *)((stack + (80))));
    *(double *)((stack + (80))) = (double)(f12);
    r11 = r10;
    f0 = (double)(float)(f11 * f0 + f13);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (80))));
    *(double *)((stack + (80))) = (double)(f0);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    *(double *)((stack + (160))) = (double)(f10);
    *(double *)((stack + (168))) = (double)(f13);
    f0 = (f0 + f13);
    *(double *)((stack + (184))) = (double)(f0);
    f0 = (f12 + f10);
    *(double *)((stack + (176))) = (double)(f0);
    fn_827451A8(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
L_82740680:
    r3 = r27;
    fn_82696BC8(r3, r4);
    goto L_82740690;
L_8274068C:
    r29 = 0;
L_82740690:
    if (((r31) == (0))) goto L_827406A8;
    r3 = r31;
    fn_8267C498(r3);
    goto L_827406A8;
L_827406A4:
    r29 = 0;
L_827406A8:
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_827406C0;
    r3 = r27;
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
    r11 = 0;
    *(unsigned char *)((r27)) = (unsigned char)(r11);
L_827406C0:
    r3 = r29;
    goto L_82740A0C;
L_827406C8:
    r10 = (unsigned int)&lbl_820123E8;
    r11 = r8;
    r10 = (unsigned int)&lbl_820123E8;
L_827406D4:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_827406F8;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_827406D4;
L_827406F8:
    if (((r9) != (0))) goto L_82740758;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r29 = 1;
    if (((r4) == (0))) goto L_827406A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_8274068C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r31 + (36);
    r3 = ((unsigned int)stack) + (80);
    r11 = r11 + (1);
    r5 = 32;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = ((unsigned int)stack) + (80);
    r3 = r11 + (48);
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    goto L_82740680;
L_82740758:
    r10 = (unsigned int)&lbl_820123E0;
    r11 = r8;
    r10 = (unsigned int)&lbl_820123E0;
L_82740764:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_82740788;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82740764;
L_82740788:
    if (((r9) != (0))) goto L_82740804;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r29 = 1;
    if (((r4) == (0))) goto L_827406A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_8274068C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = ((unsigned int)stack) + (128);
    r4 = r28 + (120);
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r31) + (68))));
    *(float *)((stack + (128))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (72))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    *(float *)((stack + (132))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (76))));
    *(float *)((stack + (136))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    *(float *)((stack + (140))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
    *(float *)((stack + (144))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (88))));
    *(float *)((stack + (148))) = (float)(f0);
    fn_82741D48(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    goto L_82740680;
L_82740804:
    r10 = (unsigned int)&lbl_820123C4;
    r11 = r8;
    r10 = (unsigned int)&lbl_820123C4;
L_82740810:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_82740834;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_82740810;
L_82740834:
    if (((r9) != (0))) goto L_82740900;
    r3 = ((unsigned int)stack) + (224);
    fn_8268D758(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r4) == (0))) goto L_82740890;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_82740890;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82740870:
    r4 = r30 + (36);
    r3 = ((unsigned int)stack) + (224);
    fn_8268D5D8(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r30) != (0))) goto L_82740870;
    r3 = r31;
    fn_8267C498(r3);
L_82740890:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (120))));
    r5 = 0;
    r4 = 80;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827408BC;
    r4 = r28;
    r3 = (unsigned int)fn_82749410(r3, r4);
    r31 = r3;
    goto L_827408C0;
L_827408BC:
    r31 = 0;
L_827408C0:
    r3 = r31 + (48);
    r4 = ((unsigned int)stack) + (224);
    r5 = 32;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_826961B0(r3, r4, r5);
    r4 = r3;
    r3 = r27;
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_82696330(r3);
L_827408F0:
    r3 = r31;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827408F8:
    r3 = 1;
    goto L_82740A0C;
L_82740900:
    r10 = (unsigned int)&lbl_820123B0;
    r11 = r8;
    r10 = (unsigned int)&lbl_820123B0;
L_8274090C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_82740930;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8274090C;
L_82740930:
    if (((r9) != (0))) goto L_827409FC;
    r3 = ((unsigned int)stack) + (192);
    fn_8268CC00(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r4) == (0))) goto L_8274098C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r3 = (unsigned int)fn_8269A678(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_8274098C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r30 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_8274096C:
    r4 = r30 + (68);
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_8268CEC0(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r30) != (0))) goto L_8274096C;
    r3 = r31;
    fn_8267C498(r3);
L_8274098C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (120))));
    r5 = 0;
    r4 = 48;
    r30 = r28 + (120);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827409BC;
    r4 = r28;
    r3 = (unsigned int)fn_82742B70(r3, r4);
    r31 = r3;
    goto L_827409C0;
L_827409BC:
    r31 = 0;
L_827409C0:
    r5 = ((unsigned int)stack) + (192);
    r4 = r30;
    r3 = r31;
    fn_82741D48(r3, r4, r5);
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_826961B0(r3, r4, r5);
    r4 = r3;
    r3 = r27;
    r3 = (unsigned int)fn_82695FA0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_82696330(r3);
    if (((r31) == (0))) goto L_827408F8;
    goto L_827408F0;
L_827409FC:
    r6 = r27;
    r4 = r28;
    r3 = r30;
    fn_82713EE8(r3, r4);
L_82740A0C:
    return;
}
