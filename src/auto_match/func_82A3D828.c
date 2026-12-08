#include "xdk/vectorintrinsics.h"

extern void fn_82A3D700();

void fn_82A3D828(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r27 = r8;
    r31 = r3;
    r29 = r4;
    r28 = r6;
    r26 = r7;
    r30 = 0;
    r8 = 1;
L_82A3D850:
    *(unsigned int *)(((char *)(r31) + (9496))) = (unsigned int)(r29);
    r4 = (unsigned int)(short)r29;
    *(unsigned int *)(((char *)(r31) + (2448))) = (unsigned int)(r5);
    r10 = r30;
    *(unsigned int *)(((char *)(r31) + (2456))) = (unsigned int)(r28);
    *(unsigned char *)(((char *)(r31) + (9502))) = (unsigned char)(r30);
    *(unsigned short *)(((char *)(r31) + (9500))) = (unsigned short)(r30);
    *(unsigned short *)(((char *)(r31) + (2462))) = (unsigned short)(r30);
    if (((int)(r29) <= (int)(0))) goto L_82A3D8C8;
    r11 = r30;
L_82A3D87C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2456))));
    r7 = (r11 << 1);
    *(unsigned char *)(((const char *)(r11) + (int)(r9))) = (unsigned char)(r30);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r5))));
    if (((r9) == (0))) goto L_82A3D8B4;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (9500))));
    r9 = r9 + (1);
    r7 = (unsigned int)(short)r9;
    r9 = r7;
    *(unsigned short *)(((char *)(r31) + (9500))) = (unsigned short)(r7);
    r9 = r9 + (1230);
    r9 = (r9 << 1);
    *(unsigned short *)(((const char *)(r9) + (int)(r31))) = (unsigned short)(r10);
L_82A3D8B4:
    r11 = r11 + (1);
    r10 = (unsigned int)(short)r11;
    r11 = r10;
    if (((int)(r10) < (int)(r29))) goto L_82A3D87C;
L_82A3D8C8:
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (9500))));
    if (((int)(r11) >= (int)(2))) goto L_82A3D908;
    if (((r11) == (0))) goto L_82A3D8F8;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (2462))));
    if (((r11) != (0))) goto L_82A3D8F0;
    *(unsigned short *)(((char *)(r5) + (2))) = (unsigned short)(r8);
    goto L_82A3D850;
L_82A3D8F0:
    *(unsigned short *)((r5)) = (unsigned short)(r8);
    goto L_82A3D850;
L_82A3D8F8:
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (2462))));
    r11 = (r11 << 1);
    *(unsigned short *)(((const char *)(r11) + (int)(r26))) = (unsigned short)(r30);
    goto L_82A3D99C;
L_82A3D908:
    r6 = r26;
    r3 = r31;
    fn_82A3D700(r3, r4, r5, r6);
    r11 = (r27 & 0xFFu);
    if (((r11) == (0))) goto L_82A3D99C;
    r9 = 16;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
    r11 = ((unsigned int)stack) + (82);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r30);
    r10 = r31 + (9460);
    ctr = r9;
L_82A3D934:
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r10 = (unsigned int)(((char *)(r10) + (2)));
    r9 = r9 + r8;
    r9 = ((r9 << 1) & 0x0000FFFEu);
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r9);
    r11 = (unsigned int)(((char *)(r11) + (2)));
    if (--ctr != 0) goto L_82A3D934;
    r11 = r30;
    if (((int)(r29) <= (int)(0))) goto L_82A3D99C;
    r8 = r26 + (-2);
    ctr = r29;
L_82A3D960:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    r7 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(signed char)r10;
    r10 = (r10 << 1);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r7))));
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r10);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r28))));
    r10 = (unsigned int)(signed char)r10;
    r10 = (r10 << 1);
    r11 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r9))));
    r7 = r7 + (1);
    *(unsigned short *)(((const char *)(r10) + (int)(r9))) = (unsigned short)(r7);
    if (--ctr != 0) goto L_82A3D960;
L_82A3D99C:
    return;
}
