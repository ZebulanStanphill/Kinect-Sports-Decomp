#include "xdk/vectorintrinsics.h"

extern int fn_82272D90();
extern int fn_82273600();
extern int fn_822B3F70();
extern void fn_822B4040();
extern int fn_822B41D0();
extern int fn_822B4378();
extern void fn_822B4448();
extern void fn_8265C9E0();

void fn_822B3D30(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v127;

    v127 = v1;
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = r4;
    r10 = r11;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_822B3D90;
L_822B3D74:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r8) >= (r9))) goto L_822B3D88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_822B3D90;
L_822B3D88:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822B3D90:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (81))));
    if (((r8) == (0))) goto L_822B3D74;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r8))) goto L_822B3DC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r9) < (r11))) goto L_822B3DC0;
    r11 = ((unsigned int)stack) + (80);
    goto L_822B3DC8;
L_822B3DC0:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r11 = ((unsigned int)stack) + (88);
L_822B3DC8:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (r8))) goto L_822B3E4C;
    if (((r30) == (0))) goto L_822B3F34;
    r3 = 20;
    r31 = r11 + (32);
    fn_8265C9E0(r3);
    r5 = r3;
    if (((r5) == (0))) goto L_822B3E30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 0;
    r10 = r5 + (12);
    *(unsigned int *)((r5)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r9);
    *(unsigned char *)(((char *)(r5) + (16))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r5) + (17))) = (unsigned char)(r11);
    if (((r10) == (0))) goto L_822B3E20;
    *(unsigned int *)((r10)) = (unsigned int)(r30);
L_822B3E20:
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82273600(r3, r4);
    goto L_822B3F34;
L_822B3E30:
    r10 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
L_822B3E4C:
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822B3F70(r3, r4, r5);
    if (((r30) == (0))) goto L_822B3EA8;
    r3 = 20;
    fn_8265C9E0(r3);
    r5 = r3;
    if (((r5) == (0))) goto L_822B3F54;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = 0;
    r10 = r5 + (12);
    *(unsigned int *)((r5)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned char *)(((char *)(r5) + (16))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r5) + (17))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r5) + (8))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_822B3E9C;
    *(unsigned int *)((r10)) = (unsigned int)(r30);
L_822B3E9C:
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82273600(r3, r4);
L_822B3EA8:
    r11 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (96);
    r3 = r31;
    *(__vector4 *)(r11) = v127;
    r3 = (unsigned int)fn_822B41D0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    r31 = r3;
    if (((r3) == (r11))) goto L_822B3EEC;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r4 = r3;
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = (unsigned int)fn_822B4378(r3, r4, r5);
    r4 = ((unsigned int)stack) + (112);
    r3 = r31;
    fn_822B4448(r3, r4);
L_822B3EEC:
    r30 = r31 + (16);
    r11 = ((unsigned int)stack) + (128);
    if (((r30) == (r11))) goto L_822B3F1C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = (unsigned int)fn_82272D90(r3, r4, r5);
    r4 = ((unsigned int)stack) + (128);
    r3 = r30;
    fn_822B4448(r3, r4);
L_822B3F1C:
    r11 = ((unsigned int)stack) + (144);
    r10 = 32;
    r3 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    fn_822B4040(r3);
L_822B3F34:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_822B3F54:
    r10 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
}
