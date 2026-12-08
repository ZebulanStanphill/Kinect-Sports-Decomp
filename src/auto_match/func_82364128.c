#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_82365B38();
extern int fn_82365BD8();
extern int fn_82365DD8();
extern void fn_824C5748();
extern void fn_8265C9E0();
extern unsigned int fn_82364FF0[];

void fn_82364128(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f13;

    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r3) + (1328))));
    f13 = (double)(*(const float *)(((char *)(r3) + (1332))));
    r31 = r3;
    *(float *)((stack + (84))) = (float)(f0);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(float *)((stack + (80))) = (float)(f13);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r27 = r31 + (1264);
    r3 = (unsigned int)fn_82365B38(r3, r4, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r28 = r27 + (40);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82364194;
    fn_822315A0(r3);
L_82364194:
    r11 = (unsigned int)&fn_82364FF0;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    r10 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&fn_82364FF0;
    r30 = 0;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r11 = 2;
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r3 = 64;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r10);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r8);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82364200;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365DD8(r3, r4, r5);
    r31 = r3;
    goto L_82364204;
L_82364200:
    r31 = r30;
L_82364204:
    r29 = r31 + (16);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    if (((r31) == (0))) goto L_82364230;
    r3 = r31;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82364230;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
L_82364230:
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8236424C;
    fn_822315A0(r3);
L_8236424C:
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r27;
    fn_824C5748(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82364274;
    fn_822315A0(r3);
L_82364274:
    if (((r31) == (0))) goto L_82364284;
    r3 = r31;
    fn_822315A0(r3);
L_82364284:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_82364294;
    fn_822315A0(r3);
L_82364294:
    return;
}
