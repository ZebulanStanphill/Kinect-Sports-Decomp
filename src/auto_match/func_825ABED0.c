#include "xdk/vectorintrinsics.h"

extern int fn_82236140();
extern int fn_822CB020();
extern int fn_825AD9E8();
extern __vector4 fn_825AE918();
extern __vector4 fn_825AEC98();
extern int fn_82604A20();
extern void fn_8265CA20();
extern int fn_8288B760();
extern void fn_828E9D28();

__vector4 fn_825ABED0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v1, v75, v77;
    unsigned int ctr = 0;

    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (128))));
    r30 = r3;
    r31 = r4;
    if (((r27) == (0))) goto L_825ABEFC;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    *(unsigned int *)(((char *)(r27) + (36))) = (unsigned int)(r11);
L_825ABEFC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (38))));
    r31 = 0;
    if (((r11) == (0))) goto L_825ABF10;
    *(unsigned char *)(((char *)(r30) + (284))) = (unsigned char)(r31);
L_825ABF10:
    if (((r27) == (0))) goto L_825AC0D0;
    r3 = r30;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_825ABF48;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_825ABF4C;
L_825ABF48:
    r11 = r31;
L_825ABF4C:
    r11 = (r11 & 0xFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1248))));
    r29 = r27 + (1264);
    *(unsigned char *)(((char *)(r27) + (1264))) = (unsigned char)(r11);
    r28 = r11;
    if (((r11) != (0))) goto L_825ABF8C;
    if (((r10) == (0))) goto L_825ABF84;
    *(unsigned int *)(((char *)(r10) + (260))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r10) + (288))) = (unsigned int)(r31);
    r3 = r10 + (20);
L_825ABF84:
    r11 = 80;
    *(__vector4 *)(((const char *)(r29) + (80))) = v77;
L_825ABF8C:
    if (((r28) == (0))) goto L_825AC0D0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (584);
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_825AD9E8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3 + (668);
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_822CB020(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (752);
    r3 = (unsigned int)fn_82236140(r3, r4);
    r29 = 3;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r3);
    r4 = r3;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r31);
    r5 = 3;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r29);
    fn_828E9D28(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    v1 = fn_825AE918(r3);
    r11 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    *(__vector4 *)(r11) = v1;
    if (((r3) == (0))) goto L_825AC038;
    fn_8265CA20(r3);
L_825AC038:
    *(unsigned int *)((stack + (152))) = (unsigned int)(r31);
    r3 = r30;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (836);
    r3 = (unsigned int)fn_82236140(r3, r4, r5);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    r4 = r3;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    r5 = 3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    fn_828E9D28(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    v1 = fn_825AEC98(r3);
    r11 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    *(__vector4 *)(r11) = v1;
    if (((r3) == (0))) goto L_825AC0A4;
    fn_8265CA20(r3);
L_825AC0A4:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    r7 = ((unsigned int)stack) + (224);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    r6 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r5 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (208);
    r3 = r27;
    r3 = (unsigned int)fn_82604A20(r3, r4, r5);
    r11 = 1360;
    *(__vector4 *)(((const char *)(r27) + (1360))) = v75;
L_825AC0D0:
    return v1;
}
