#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82866690();
extern int fn_82876338();
extern int fn_82877030();
extern void fn_8304EF20();
extern int fn_8304EF30();
extern int fn_8304F708();
extern int memset();

void fn_82866860(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r30 = 0;
    r31 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (80);
    fn_8304EF20(r3);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8304F708(r3);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8286689C;
L_82866894:
    r3 = 0xA00A0000u;
    goto L_82866970;
L_8286689C:
    r5 = 44;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r30);
    r4 = 0;
    r3 = ((unsigned int)stack) + (164);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_8304EF30(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (160);
    r3 = r31 + (100);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82876338(r3, r4, r5);
    if (((r3) != (1))) goto L_82866894;
    r3 = ((unsigned int)stack) + (96);
    r4 = r29 + (-8);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) >= (16))) goto L_82866900;
    r4 = ((unsigned int)stack) + (96);
L_82866900:
    r3 = r31 + (108);
    r3 = (unsigned int)fn_82877030(r3, r4);
    r30 = 0xA00A0000u;
    if (((r3) != (1))) goto L_82866918;
    r30 = 0x200A0000u;
L_82866918:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((int)(r30) < (int)(0))) goto L_82866894;
    r4 = r29;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    r3 = (unsigned int)fn_82866690(r3, r4);
    r30 = (r3 >> 31);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    if (((r30) != (0))) goto L_82866894;
    r11 = 1;
    r3 = 0x200A0000u;
    *(unsigned char *)(((char *)(r31) + (90))) = (unsigned char)(r11);
L_82866970:
    return;
}
