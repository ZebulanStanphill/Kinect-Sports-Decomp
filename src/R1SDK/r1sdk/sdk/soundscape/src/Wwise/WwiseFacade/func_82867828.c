#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82230360();
extern int fn_8223B688();
extern int fn_822B27E8();
extern int fn_822BD338();
extern void fn_82864898();
extern int fn_828648F0();
extern int fn_8286A188();
extern int fn_8286B2A8();
extern unsigned int lbl_83157758[];

void fn_82867828(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8223B688(r3, r4);
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r11 = (unsigned int)&lbl_83157758;
    r30 = 0;
    r28 = (unsigned int)&lbl_83157758;
    r29 = 0;
    r31 = r28;
L_82867874:
    r4 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_8286A188(r3, r4);
    r10 = (r3 & 0xFFu);
    if (((r10) != (0))) goto L_828678A8;
    r29 = r29 + (12);
    r30 = r30 + (1);
    r31 = r31 + (12);
    if (((r29) < (108))) goto L_82867874;
    goto L_8286794C;
L_828678A8:
    r31 = (unsigned int)((int)r30 * (12));
    r30 = r28 + (4);
    r3 = ((unsigned int)stack) + (176);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r30))));
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = r26 + (-56);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    r4 = r26 + (-44);
    if (((r11) != (0))) goto L_828678D4;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r30))));
L_828678D4:
    r11 = r4;
L_828678D8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_828678D8;
    r11 = r11 - r4;
    r3 = ((unsigned int)stack) + (80);
    r11 = r11 + (-1);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r30))));
    r11 = r4;
L_82867914:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82867914;
    r11 = r11 - r4;
    r3 = ((unsigned int)stack) + (112);
    r11 = r11 + (-1);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r11 = r28 + (8);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r11))));
    *(unsigned char *)(((char *)(r27) + (1232))) = (unsigned char)(r11);
L_8286794C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (0))) goto L_82867978;
    r4 = r26 + (-28);
    r5 = 14;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r4 = r26 + (-12);
    r5 = 11;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
L_82867978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1168))));
    r5 = 92;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (240);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8286B2A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1168))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (r3 >> 31);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((r31) == (0))) goto L_828679FC;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = 0xA00A0000u;
L_828679F4:
    return;
L_828679FC:
    r5 = r26;
    r31 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_822B27E8(r3, r4);
    r4 = r3;
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_828648F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r4 = r3;
    r3 = r27;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (r3 >> 31);
    r3 = ((unsigned int)stack) + (272);
    fn_82864898(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((r31) == (0))) goto L_82867A90;
    r31 = 0xA00A0000u;
L_82867A58:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = r31;
    goto L_828679F4;
L_82867A90:
    r31 = 0x200A0000u;
    goto L_82867A58;
}
