#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82520158();
extern int fn_82520780();
extern int memcpy();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

double fn_8228A7F8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)&lbl_83265A28;
    r26 = r3;
    r31 = (unsigned int)&lbl_83265A28;
    if (((r4) == (0))) goto L_8228A864;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
L_8228A858:
    goto L_8228A96C;
L_8228A864:
    if (((r5) == (0))) goto L_8228A8AC;
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    goto L_8228A964;
L_8228A8AC:
    r11 = (unsigned int)&lbl_8218E8E8;
    r3 = r31;
    f31 = (double)(*(const float *)((&lbl_8218E8E8)));
    f1 = f31;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    if (((r3) == (0))) goto L_8228A8DC;
    goto L_8228A8E4;
L_8228A8DC:
L_8228A8E4:
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    if (((r3) == (0))) goto L_8228A910;
    goto L_8228A918;
L_8228A910:
L_8228A918:
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r5 = 0;
    r4 = ((unsigned int)stack) + (96);
    if (((r3) == (0))) goto L_8228A944;
    goto L_8228A94C;
L_8228A944:
L_8228A94C:
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82520780(r3, f1);
    if (((r3) != (0))) goto L_8228A858;
L_8228A964:
L_8228A96C:
    r5 = 0;
    r4 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 0x00190000u;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = 0x3C6E0000u;
    r28 = r3;
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    r29 = r10 | 0x660Du;
    r30 = r9 | 0xF35Fu;
    r27 = 36;
    if (((r28) == (0))) goto L_8228AA1C;
    r3 = r28;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r10 = (r3 / r27);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 36;
    r10 = r10;
    r11 = (unsigned int)((int)r11 * (int)r29);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = r11 + r30;
    f0 = ((double)(float)(f0));
    r3 = r26;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)((int)r11 * (36));
    r4 = r11 + r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8228AA1C:
    r4 = 0;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r28 = r3;
    if (((r28) == (0))) goto L_8228AAA0;
    r3 = r28;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r10 = (r3 / r27);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r26 + (36);
    r10 = r10;
    r11 = (unsigned int)((int)r11 * (int)r29);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = r11 + r30;
    f0 = ((double)(float)(f0));
    r5 = 36;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)((int)r11 * (36));
    r4 = r11 + r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8228AAA0:
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r28 = r3;
    if (((r28) == (0))) goto L_8228AB24;
    r3 = r28;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r10 = (r3 / r27);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r26 + (72);
    r10 = r10;
    r11 = (unsigned int)((int)r11 * (int)r29);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r11 = r11 + r30;
    r5 = 36;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    f0 = (double)(*(const double *)((stack + (96))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(float)(f13 - f31);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (96))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r11 * (36));
    r4 = r11 + r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8228AB24:
    r4 = 0;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r28 = r3;
    if (((r28) == (0))) goto L_8228ABA8;
    r3 = r28;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r10 = (r3 / r27);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r26 + (108);
    r10 = r10;
    r11 = (unsigned int)((int)r11 * (int)r29);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r11 = r11 + r30;
    r5 = 36;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(float)(f13 - f31);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f13 * f0);
    *(double *)((stack + (104))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)((int)r11 * (36));
    r4 = r11 + r28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
L_8228ABA8:
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
