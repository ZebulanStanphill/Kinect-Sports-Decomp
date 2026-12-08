#include "xdk/vectorintrinsics.h"

extern int fn_822B2F90();
extern void fn_822B3488(__vector4, unsigned int, __vector4, double);
extern void fn_82457328();

void fn_82457660(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v2, v13, v127;
    unsigned int cr6 = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r29 = r4;
    r27 = r3;
    f1 = (-f1);
    r3 = ((unsigned int)stack) + (96);
    r4 = r31;
    r30 = r6;
    fn_822B3488(v1, r3, v2, f1);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vpermwi(v1, 24);
    r10 = 0;
    v127 = *(const __vector4 *)(r11);
    v13 = __vpermwi(v127, 24);
    v0 = __vcmpeqfpR(v13, v0, &cr6);
    r11 = (~(r11 | r11));
    if (0) goto L_82457780;
    if (((r30) == (0))) goto L_82457780;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r31 = 4;
    r3 = (unsigned int)fn_822B2F90(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) < (1))) goto L_82457708;
    if (((r11) == (1))) goto L_82457700;
    if (((r11) < (3))) goto L_824576F8;
    if (((r11) != (3))) goto L_8245770C;
    r31 = 3;
    goto L_8245770C;
L_824576F8:
    r31 = 2;
    goto L_8245770C;
L_82457700:
    r31 = 1;
    goto L_8245770C;
L_82457708:
    r31 = 0;
L_8245770C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r9 = r29 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82457738;
L_8245771C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((int)(r8) >= (int)(r31))) goto L_82457730;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82457738;
L_82457730:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82457738:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (49))));
    if (((r8) == (0))) goto L_8245771C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r11))) goto L_82457768;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((int)(r31) < (int)(r10))) goto L_82457768;
    r11 = ((unsigned int)stack) + (80);
    goto L_82457770;
L_82457768:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (84);
L_82457770:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f1 = (double)(*(const float *)((stack + (100))));
    r3 = r11 + (16);
    fn_82457328(r3, f1);
L_82457780:
    r11 = 16;
    *(unsigned int *)((r27)) = (unsigned int)(r28);
    r3 = r27;
    *(__vector4 *)(((const char *)(r27) + (16))) = v127;
    return;
}
