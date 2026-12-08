#include "xdk/vectorintrinsics.h"

extern int fn_8300F160();
extern int fn_8300F208();
extern int memcpy();
extern unsigned int lbl_832642E4[];

void fn_82FE8F28(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r4, r5, r7, r8, r9, r10, r11;
    __vector4 v63;

    r11 = ((unsigned int)stack) + (204);
    *(float *)((stack + (204))) = (float)(f1);
    r10 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r3);
    r9 = ((unsigned int)stack) + (96);
    r8 = 15;
    r3 = ((unsigned int)stack) + (120);
    v63 = __lvlx((const void *)(r11), (int)(0));
    v63 = __vspltw(v63, 0x0);
    *(__vector4 *)(r9) = v63;
    r4 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v63;
    r5 = 24;
    *(unsigned short *)((stack + (114))) = (unsigned short)(r8);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = (unsigned int)fn_8300F160();
    r7 = (unsigned int)&lbl_832642E4;
    r5 = (r3 & 0xFFFFu);
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832642E4)));
    r3 = (unsigned int)fn_8300F208(r3, r4, r5);
    return;
}
