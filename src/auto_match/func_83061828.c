#include "xdk/vectorintrinsics.h"

extern void fn_825AC9E8();
extern int fn_825ACAC8();
extern void fn_825AD4B8();
extern void fn_8265CA20();
extern int fn_830629F0();

void fn_83061828(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r28 = r3;
    r27 = r4;
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_825ACAC8(r3, r4);
    r25 = 0;
    r26 = 1;
    if (((r27) == (0))) goto L_8306185C;
    *(unsigned int *)((r27)) = (unsigned int)(r26);
L_8306185C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    if (((r11) == (0))) goto L_830619B0;
    r11 = 0;
    r4 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (96);
    fn_825AC9E8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    *(unsigned char *)(((char *)(r11) + (21))) = (unsigned char)(r26);
    goto L_830619B0;
L_83061888:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_830629F0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r29) == (0))) goto L_830618BC;
    r11 = r29 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r8 = (unsigned int)(0 - (int)r11);
    r29 = r11;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r11 = (r11 & r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
L_830618BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r10 = (unsigned int)((int)r10 * (24));
    r30 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((int)(r11) <= (int)(0))) goto L_83061944;
    r31 = 0;
    r29 = r11;
L_830618E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (21))));
    if (((r10) != (0))) goto L_83061934;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_825AC9E8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned char *)(((char *)(r11) + (21))) = (unsigned char)(r26);
L_83061934:
    r29 = r29 + (-1);
    r31 = r31 + (8);
    if (((r29) != (0))) goto L_830618E4;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_83061944:
    if (((r29) != (0))) goto L_83061888;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    if (((int)(r10) <= (int)(0))) goto L_830619B4;
L_83061960:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (21))));
    if (((r9) == (0))) goto L_83061980;
    r11 = r11 + (1);
    r31 = r31 + (24);
    if (((int)(r11) < (int)(r10))) goto L_83061960;
    goto L_830619B4;
L_83061980:
    r3 = ((unsigned int)stack) + (96);
    if (((r27) == (0))) goto L_830619E0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (88);
    r25 = r26;
    r11 = r11 + (1);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_825AC9E8(r3, r4);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r26);
L_830619B0:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_830619B4:
    if (((r29) != (0))) goto L_83061888;
    r3 = ((unsigned int)stack) + (96);
    fn_825AD4B8(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    fn_8265CA20(r3);
    r11 = (r25 & 0xFFu);
L_830619D8:
    return;
L_830619E0:
    fn_825AD4B8(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    fn_8265CA20(r3);
    r3 = 0;
    goto L_830619D8;
}
