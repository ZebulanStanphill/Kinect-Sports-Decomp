#include "xdk/vectorintrinsics.h"

extern void fn_8265CA60();
extern float fn_82809CB0();
extern int fn_8305C848();
extern unsigned int fn_830604F0();
extern int fn_83060EC8();
extern void fn_83060FF8();
extern void fn_83061508();
extern void fn_83061548();
extern int fn_830615E0();
extern void fn_83061AE8();
extern int fn_83061BC8();
extern void fn_83061F30();
extern int fn_83062500();
extern int fn_830625A0();
extern int fn_83062F00();
extern void fn_83063D30();
extern void fn_83064748();
extern int fn_83065218();
extern int fn_83065418();
extern float fn_83066F08();
extern void fn_83067658();
extern void fn_830677A0();
extern void fn_830678C8();
extern void fn_830679A8();
extern int fn_83067AE8();
extern void fn_830688E0();
extern int fn_83069310();
extern void fn_83069600();
extern int fn_830697E0();
extern int fn_83069E68();
extern int fn_8306A1A0();
extern int fn_8306A348();
extern int fn_8306A530();
extern int fn_8306A6A0();
extern int fn_8306A758();
extern unsigned int fn_83067718[];
extern unsigned int fn_83067768[];
extern unsigned int fn_83068C40[];

void fn_83067EA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[848];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r26 = r3;
    r3 = r4;
    r30 = r4;
    r27 = r5;
    r29 = r6;
    r31 = r7;
    r3 = (unsigned int)fn_830604F0(r3);
    if (((r3) != (0))) goto L_83067F0C;
    r3 = r31;
    r5 = r11 + (-284);
    r4 = r11 + (-240);
    fn_83067658(r3, r4, r5);
L_83067EF8:
    r3 = 0;
L_83067EFC:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
L_83067F0C:
    r3 = r30;
    f1 = f30;
    r3 = (unsigned int)fn_83061BC8(r3, r4, r5);
    *(float *)((stack + (128))) = (float)(f30);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (168);
    r3 = r30;
    fn_83060FF8(r3, r4, r5);
    f1 = (double)(*(const float *)((stack + (168))));
    f1 = fn_82809CB0(f1);
    f31 = f1;
    f1 = (double)(*(const float *)((stack + (172))));
    f1 = fn_82809CB0(f1);
    if (((f31) <= (f1))) goto L_83067F58;
    f1 = (double)(*(const float *)((stack + (168))));
    goto L_83067F5C;
L_83067F58:
    f1 = (double)(*(const float *)((stack + (172))));
L_83067F5C:
    f1 = fn_82809CB0(f1);
    f31 = f1;
    f1 = (double)(*(const float *)((stack + (176))));
    f1 = fn_82809CB0(f1);
    if (((f1) <= (f31))) goto L_83067F80;
    f1 = (double)(*(const float *)((stack + (176))));
    f1 = fn_82809CB0(f1);
    f31 = f1;
L_83067F80:
    f0 = (double)(*(const float *)((stack + (128))));
    f1 = (double)(float)(f31 + f0);
    f1 = fn_83066F08(f1);
    r7 = r31;
    f31 = f1;
    r5 = ((unsigned int)stack) + (184);
    r4 = ((unsigned int)stack) + (180);
    r3 = r30;
    r3 = (unsigned int)fn_83062500(r3, r4, r5, f1, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_83068000;
    r3 = r31;
    r5 = r30 + (-232);
    r4 = r30 + (-188);
    fn_83067658(r3, r4, r5);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((int)(r6) <= (int)(0))) goto L_83067FE0;
    r5 = r30 + (-180);
    r4 = r30 + (-132);
    r3 = r31;
    fn_83067658(r3, r4, r5);
L_83067FE0:
    r6 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    if (((int)(r6) <= (int)(0))) goto L_83067EF8;
    r5 = r30 + (-124);
    r4 = r30 + (-60);
    r3 = r31;
    fn_83067658(r3, r4, r5);
    goto L_83067EF8;
L_83068000:
    if (((r31) == (0))) goto L_8306801C;
    r5 = r28 + (-52);
    r4 = 1;
    r3 = r31;
    fn_830677A0(r3, r4, r5);
L_8306801C:
    r3 = r30;
    r3 = (unsigned int)fn_830615E0(r3, f1);
    r3 = ((unsigned int)stack) + (224);
    fn_83061508(r3);
    r3 = r27;
    f1 = f30;
    r3 = (unsigned int)fn_83061BC8(r3, r4, r5);
    r11 = (unsigned int)&fn_83067768;
    r10 = (unsigned int)&fn_83067718;
    r6 = (unsigned int)&fn_83067768;
    r5 = (unsigned int)&fn_83067718;
    r4 = 1;
    r3 = r27;
    r3 = (unsigned int)fn_830625A0(r3, r4, r5, r6);
    r6 = r31;
    r4 = ((unsigned int)stack) + (224);
    f1 = f31;
    r3 = r27;
    r3 = (unsigned int)fn_83069310(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8306809C;
    r5 = r28 + (-24);
    r4 = r28;
    r3 = r31;
    fn_83067658(r3, r4, r5);
    r31 = 0;
L_8306808C:
    r3 = ((unsigned int)stack) + (224);
    fn_83061F30(r3);
    r3 = r31;
    goto L_83067EFC;
L_8306809C:
    r28 = 0;
    r4 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (224);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_8306A6A0(r3, r4);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r3);
    if (((r31) == (0))) goto L_830680D8;
    r3 = r31;
    fn_830679A8(r3);
    r3 = r31;
    fn_830678C8(r3);
L_830680D8:
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_83062F00(r3);
    if (((r29) != (0))) goto L_830680EC;
    r29 = ((unsigned int)stack) + (272);
L_830680EC:
    r3 = r29;
    f1 = f31;
    fn_83064748(r3, f1);
    r11 = (unsigned int)&fn_83068C40;
    r7 = 1000;
    r8 = (unsigned int)&fn_83068C40;
    r6 = 0;
    r5 = r31;
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_83065218(r3, r4, r5, r6, r7, r8);
    r5 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (192);
    r3 = r30;
    r3 = (unsigned int)fn_83060EC8(r3, r4, r5);
    r4 = r29;
    r3 = ((unsigned int)stack) + (144);
    f1 = f31;
    r3 = (unsigned int)fn_83069E68(r3, r4, r5);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_83065418(r3, r4, r5);
    r5 = r31;
    r3 = ((unsigned int)stack) + (144);
    f1 = f31;
    r3 = (unsigned int)fn_8306A758(r3, r4, r5);
    r30 = r26 + (12);
    r5 = r31;
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_8306A1A0(r3, r4, r5);
    if (((r3) == (0))) goto L_83068180;
    r5 = r31;
    r4 = r30;
    r3 = r29;
    fn_83069600(r3, r4, r5);
L_83068180:
    r8 = r31;
    f1 = f31;
    r7 = ((unsigned int)stack) + (208);
    r6 = ((unsigned int)stack) + (192);
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_830697E0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 0x0FFF0000u;
    r11 = r11 + (1);
    r10 = r10 | 0xFFFFu;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r3 = (r11 << 4);
    if (((r11) <= (r10))) goto L_830681C0;
    r3 = -1;
L_830681C0:
    fn_8265CA60(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r3);
    r11 = r28;
    if (((int)(r10) <= (int)(0))) goto L_830681F8;
    r10 = r28;
L_830681DC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r10 + (16);
    if (((int)(r11) < (int)(r9))) goto L_830681DC;
L_830681F8:
    r4 = ((unsigned int)stack) + (188);
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8306A348(r3, r4, r5);
    r4 = ((unsigned int)stack) + (144);
    r3 = r26;
    f1 = f31;
    r3 = (unsigned int)fn_83067AE8(r3, r4, r5);
    goto L_83068264;
L_83068218:
    r3 = r11 + (104);
    fn_830688E0(r3);
    goto L_83068240;
L_83068224:
    if (((r3) == (0))) goto L_83068240;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_83068240:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) != (0))) goto L_83068224;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_83068264:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r31 = r11;
    if (((r11) != (0))) goto L_83068218;
    r4 = 0;
    r3 = ((unsigned int)stack) + (224);
    fn_83061548(r3, r4);
    r3 = ((unsigned int)stack) + (224);
    fn_83061AE8(r3);
    r3 = r29;
    r3 = (unsigned int)fn_8306A530(r3, r4, r5);
    r5 = 0;
    r4 = r29;
    r3 = r26 + (68);
    r3 = (unsigned int)fn_8305C848(r3, r4, r5);
    r3 = ((unsigned int)stack) + (272);
    fn_83063D30(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    goto L_830682BC;
L_830682B0:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r28);
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_830682BC:
    if (((r11) != (0))) goto L_830682B0;
    r31 = 1;
    goto L_8306808C;
}
