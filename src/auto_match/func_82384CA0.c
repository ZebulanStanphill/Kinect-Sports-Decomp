#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_82384DC0();
extern int fn_823863A8();
extern int fn_823864B8();
extern int fn_823865C8();
extern int fn_823866C0();
extern float lbl_8218E8E8;

__vector4 fn_82384CA0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v12, v13;

    r30 = r3;
    r29 = r5;
    r5 = 64;
    r3 = r3 + (8032);
    r31 = r4;
    r3 = (unsigned int)XMemCpy(r3, r5);
    if (((r29) == (0))) goto L_82384D20;
    r11 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r7 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r30;
    v1 = *(const __vector4 *)(((const char *)(r31) + (32)));
    r3 = (unsigned int)fn_82384DC0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)&lbl_8218E8E8;
    r8 = 8048;
    r9 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r30) + (8048))) = v0;
L_82384D20:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)((int)r11 * (320));
    r11 = r11 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (636))));
    if (((r10) == (0))) goto L_82384D58;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823863A8(r3, r4, r5);
    r11 = 16;
    r10 = r3;
    v0 = *(const __vector4 *)(((const char *)(r31) + (16)));
    *(__vector4 *)(r3) = v0;
    goto L_82384DA8;
L_82384D58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    if (((r11) == (0))) goto L_82384D9C;
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (56))));
    r31 = 19;
    if (((r11) == (18))) goto L_82384D78;
    r31 = r11;
L_82384D78:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823865C8(r3, r4, r5);
    r11 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned short *)((r11)) = (unsigned short)(r31);
    r3 = (unsigned int)fn_823864B8(r3);
    goto L_82384DB4;
L_82384D9C:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823864B8(r3);
L_82384DA8:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823866C0(r3);
L_82384DB4:
    return v1;
}
