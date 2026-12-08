#include "xdk/vectorintrinsics.h"

extern int fn_82637840();
extern void fn_82639DB0();
extern int fn_8263A1B8();
extern int fn_8263E9F0();
extern int fn_82645110();
extern int fn_82647258();
extern int fn_82647C20();
extern int fn_82648160();
extern int memcpy();
extern unsigned int lbl_821CA45C[];

double fn_82648988(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0;
    __vector4 v0;

    r31 = r3;
    r4 = r3 + (12824);
    r3 = ((unsigned int)stack) + (160);
    r5 = 28;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12852))));
    r10 = ((unsigned int)stack) + (144);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12856))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12860))));
    r4 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12864))));
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15044))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_8263A1B8(r3, r4, r5);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82647C20(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15040))));
    r9 = (unsigned int)&lbl_821CA45C;
    r30 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (128);
    r11 = 0;
    f1 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r3);
    v0 = *(const __vector4 *)(r7);
    r10 = 0;
    r9 = 0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    r7 = 0;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r6 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r5 = 0;
    *(__vector4 *)(r30) = v0;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_8263E9F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10944))));
    r10 = (r11 & 0xFFFFFF80u);
    if (((r10) != (0))) goto L_82648A60;
    r11 = (r11 & 0x00000040u);
    if (((r11) == (0))) goto L_82648A68;
L_82648A60:
    r3 = r31;
    r3 = (unsigned int)fn_82647258(r3, r4, r5);
L_82648A68:
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r4, r5);
    r3 = r31;
    f6 = (double)(*(const float *)((stack + (180))));
    f5 = (double)(*(const float *)((stack + (176))));
    f4 = (double)(*(const float *)((stack + (172))));
    f3 = (double)(*(const float *)((stack + (168))));
    f2 = (double)(*(const float *)((stack + (164))));
    f1 = (double)(*(const float *)((stack + (160))));
    r3 = (unsigned int)fn_82637840(r3, r4, r5);
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    fn_82639DB0(r3, r4);
    r5 = r31 + (13852);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (15040))));
    r3 = (unsigned int)fn_82648160(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
