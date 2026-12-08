#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_8223B688();
extern int fn_82240378();
extern int strstr();
extern unsigned int lbl_82196582[];

void fn_822C47A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r11) == (0))) goto L_822C47E4;
    r4 = r11 + (4);
    r3 = ((unsigned int)stack) + (144);
    r31 = 1;
    r3 = (unsigned int)fn_8223B688(r3, r4);
    goto L_822C47F8;
L_822C47E4:
    r11 = (unsigned int)&lbl_82196582;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)&lbl_82196582;
    r31 = 2;
    r3 = (unsigned int)fn_82230110(r3, r4);
L_822C47F8:
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82240378(r3, r4);
    r11 = (r31 & 0x00000002u);
    if (((r11) == (0))) goto L_822C4820;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (112);
    r31 = (r31 & 0xFFFFFFFDu);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
L_822C4820:
    r11 = (r31 & 0x1u);
    if (((r11) == (0))) goto L_822C4838;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
L_822C4838:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (276))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r30 = r11 + (4);
    if (((r10) >= (16))) goto L_822C4858;
    r3 = ((unsigned int)stack) + (80);
L_822C4858:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) < (16))) goto L_822C4884;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_822C4888;
L_822C4884:
    r3 = r30;
L_822C4888:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) >= (16))) goto L_822C48AC;
    r3 = ((unsigned int)stack) + (80);
L_822C48AC:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) < (16))) goto L_822C48D8;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_822C48DC;
L_822C48D8:
    r3 = r30;
L_822C48DC:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) >= (16))) goto L_822C4900;
    r3 = ((unsigned int)stack) + (80);
L_822C4900:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) < (16))) goto L_822C492C;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_822C4930;
L_822C492C:
    r3 = r30;
L_822C4930:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) >= (16))) goto L_822C4954;
    r3 = ((unsigned int)stack) + (80);
L_822C4954:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) < (16))) goto L_822C4980;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_822C4984;
L_822C4980:
    r3 = r30;
L_822C4984:
    r4 = r31;
    r3 = (unsigned int)strstr(r3, r4, r5);
    if (((r3) != (0))) goto L_822C49AC;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = 1;
    goto L_822C49C0;
L_822C49AC:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r3 = 0;
L_822C49C0:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
