#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_82322440();
extern int fn_82322518();
extern void fn_8265C9E0();
extern int memcpy();
extern float lbl_8218E8E8;

void fn_82321E18(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-64);
    r31 = r3;
    v127 = v1;
    r26 = 0;
    v126 = v2;
    r3 = 28;
    v125 = v3;
    v124 = v4;
    r30 = r4;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82321F90;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    r11 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r10 = r31 + (16);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 16;
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)&lbl_8218E8E8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = (unsigned int)&lbl_8218E8E8;
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r8);
    r5 = 4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = 32;
    *(unsigned char *)(((char *)(r9) + (24))) = (unsigned char)(r11);
    r9 = r31 + (64);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = r30 + (196);
    *(unsigned char *)(((char *)(r4) + (25))) = (unsigned char)(r11);
    *(__vector4 *)(((const char *)(r10) + (16))) = v126;
    *(unsigned short *)(((char *)(r31) + (18))) = (unsigned short)(r5);
    r3 = r31 + (112);
    *(unsigned short *)(((char *)(r31) + (16))) = (unsigned short)(r11);
    v0 = __lvlx((const void *)(r6), (int)(0));
    v0 = __vspltw(v0, 0x0);
    r5 = 232;
    v13 = __vmulfp(v127, v0);
    r4 = r29;
    v0 = __vmulfp(v125, v0);
    *(__vector4 *)(((const char *)(r10) + (32))) = v13;
    *(unsigned short *)(((char *)(r31) + (64))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r31) + (66))) = (unsigned short)(r11);
    *(__vector4 *)(((const char *)(r9) + (16))) = v124;
    *(__vector4 *)(((const char *)(r9) + (32))) = v0;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r30 + (428);
    r3 = r31 + (344);
    r5 = 232;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82321EF8:
    if (((r30) == (r29))) goto L_82321F7C;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82322440(r3, r4, r5);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r28) == (0))) goto L_82321F44;
    r3 = r28;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82321F44;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
L_82321F44:
    r5 = ((unsigned int)stack) + (104);
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82322518(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82321F64;
    fn_822315A0(r3);
L_82321F64:
    if (((r28) == (0))) goto L_82321F74;
    r3 = r28;
    fn_822315A0(r3);
L_82321F74:
    r30 = r30 + (28);
    goto L_82321EF8;
L_82321F7C:
    r3 = r31;
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    return;
L_82321F90:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
}
