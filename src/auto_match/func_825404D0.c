#include "xdk/vectorintrinsics.h"

extern int fn_82542200();
extern int fn_825423A0();
extern int fn_82542650();
extern void fn_82542830();
extern int fn_82542968();
extern int fn_82542B18();
extern void fn_82543BE0();
extern void fn_82543C70();
extern void fn_825AFDF8(unsigned int, __vector4, __vector4, __vector4, __vector4);
extern void fn_8263AA68();
extern int fn_8263CBB0();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8326C070[];
extern unsigned int lbl_8329EAD0[];

double fn_825404D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v11, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r27 = r4;
    r28 = r5;
    r30 = r6;
    if (((r10) == (0))) goto L_82540868;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (136))));
    if (((r9) != (8))) goto L_82540868;
    if (((r11) == (1))) goto L_825407F4;
    if (((r11) == (4))) goto L_825407D0;
    if (((r11) == (8))) goto L_82540540;
    if (((r11) == (16))) goto L_825407C8;
    if (((r11) == (32))) goto L_82540578;
    if (((r11) == (64))) goto L_825407D0;
    if (((r11) != (128))) goto L_82540868;
L_82540540:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r9) != (0))) goto L_82540584;
    if (((r11) == (8))) goto L_8254055C;
    if (((r11) != (128))) goto L_82540568;
L_8254055C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    if (((r9) != (0))) goto L_82540584;
L_82540568:
    if (((r11) != (8))) goto L_82540868;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    goto L_8254057C;
L_82540578:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
L_8254057C:
    if (((r11) == (0))) goto L_82540868;
L_82540584:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r3 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82542968(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = r31;
    if (((r11) == (0))) goto L_825405CC;
    r11 = (unsigned int)&lbl_8329EAD0;
    r5 = 0;
    r4 = (unsigned int)&lbl_8329EAD0;
    r3 = (unsigned int)fn_82542200(r3, r4, r5);
    r3 = r31;
L_825405CC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    f1 = (double)(*(const float *)(((char *)(r30) + (96))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = (unsigned int)fn_82542650(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r30) + (44))));
    r8 = 1;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) < (f0))) goto L_82540600;
    r8 = 0;
L_82540600:
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    f1 = (double)(*(const float *)(((char *)(r30) + (96))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = (unsigned int)fn_825423A0(r3, r4, r5);
    r11 = 80;
    r10 = 48;
    r9 = 64;
    r8 = 32;
    r7 = ((unsigned int)stack) + (128);
    r29 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r30) + (80)));
    r26 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r30) + (48)));
    r25 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r30) + (64)));
    v11 = *(const __vector4 *)(((const char *)(r30) + (32)));
    r6 = 1;
    *(__vector4 *)(r7) = v0;
    r5 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r29) = v13;
    r4 = 45;
    *(__vector4 *)(r26) = v12;
    r3 = r31;
    *(__vector4 *)(r25) = v11;
    fn_82543C70(r3, r4, r5, r6);
    r6 = 1;
    r5 = ((unsigned int)stack) + (96);
    r4 = 42;
    r3 = r31;
    fn_82543C70(r3, r4, r5, r6);
    r6 = 1;
    r5 = ((unsigned int)stack) + (112);
    r4 = 56;
    r3 = r31;
    fn_82543C70(r3, r4, r5, r6);
    r6 = 1;
    r5 = ((unsigned int)stack) + (128);
    r4 = 28;
    r3 = r31;
    fn_82543C70(r3, r4, r5, r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    if (((r5) == (0))) goto L_825406C4;
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 10;
    fn_8263AA68(r3, r4, r5, r6);
L_825406C4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (100))));
    r29 = 31;
    if (((r5) == (0))) goto L_82540704;
    r6 = 0x00100000u;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 11;
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r11 + (1416);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1432))));
    r10 = (r10 & 0xFFC00FFFu) | ((((r29 << 17) | (r29 >> 15))) & 0x003FF000u);
    *(unsigned int *)(((char *)(r11) + (1432))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = r10 | 0x100000u;
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
L_82540704:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (104))));
    if (((r5) == (0))) goto L_82540740;
    r6 = 0x00800000u;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 8;
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r11 + (1344);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1360))));
    r10 = (r10 & 0xFFC00FFFu) | ((((r29 << 17) | (r29 >> 15))) & 0x003FF000u);
    *(unsigned int *)(((char *)(r11) + (1360))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = r10 | 0x800000u;
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
L_82540740:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    if (((r5) == (0))) goto L_8254077C;
    r6 = 0x00020000u;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 14;
    r3 = (unsigned int)fn_8263CBB0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r11 + (1488);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1504))));
    r10 = (r10 & 0xFFC00FFFu) | ((((r29 << 17) | (r29 >> 15))) & 0x003FF000u);
    *(unsigned int *)(((char *)(r11) + (1504))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r10 = r10 | 0x20000u;
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r10);
L_8254077C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r11) == (1))) goto L_82540830;
    if (((r11) == (32))) goto L_82540830;
    if (((r11) == (128))) goto L_82540830;
    r11 = 0x00000000u;
    r11 = r11 | 0xAAA4u;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    if (((r11) != (0))) goto L_82540808;
    r11 = (unsigned int)&lbl_8326C070;
    r11 = (unsigned int)&lbl_8326C070;
    r7 = r11 + (304);
    r6 = r11 + (272);
    r5 = r11 + (240);
    r4 = r11 + (208);
    goto L_82540828;
L_825407C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    goto L_8254057C;
L_825407D0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) != (0))) goto L_82540584;
    if (((r11) == (4))) goto L_825407EC;
    if (((r11) != (64))) goto L_82540868;
L_825407EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    goto L_8254057C;
L_825407F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    if (((r11) != (0))) goto L_82540584;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    goto L_8254057C;
L_82540808:
    r7 = r31 + (65536);
    r6 = r31 + (65536);
    r5 = r31 + (65536);
    r4 = r31 + (65536);
    r7 = r7 + (-21664);
    r6 = r6 + (-21696);
    r5 = r5 + (-21728);
    r4 = r4 + (-21760);
L_82540828:
    r3 = r31;
    fn_825AFDF8(r3, v1, v2, v3, v4);
L_82540830:
    r5 = r31 + (65536);
    r6 = 1;
    r5 = r5 + (-21616);
    r4 = 34;
    r3 = r31;
    fn_82543BE0(r3, r4, r5, r6);
    r4 = 255;
    r3 = r31;
    fn_82542830(r3, r4);
    r6 = r30;
    r5 = r28;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82542B18(r3, r4, r5);
L_82540868:
    return f1;
}
