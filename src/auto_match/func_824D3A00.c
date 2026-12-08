#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_822315A0();
extern int fn_824CC840();
extern int fn_824CD030();
extern void fn_824D45B0();
extern int fn_824D4AB8();
extern void fn_82517978();
extern void fn_8265C9E0();
extern int fn_82F514A0();
extern int fn_82F514D8();
extern unsigned int lbl_821C0D90[];

void fn_824D3A00(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v75, v77;
    unsigned int ctr = 0;

    r30 = r3;
    r27 = r4;
    r3 = (unsigned int)fn_824CC840();
    r11 = (unsigned int)&lbl_821C0D90;
    r31 = 0;
    r11 = (unsigned int)&lbl_821C0D90;
    r10 = 1;
    *(unsigned int *)(((char *)(r30) + (240))) = (unsigned int)(r31);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r3 = 8;
    *(unsigned char *)(((char *)(r30) + (224))) = (unsigned char)(r10);
    r29 = r30 + (272);
    *(unsigned int *)(((char *)(r30) + (244))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (272))) = (unsigned int)(r31);
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_824D3DCC;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r10 = 304;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r9 = 320;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r8 = 336;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    v0 = v77;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r7);
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = r30 + (372);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r26 = r30 + (380);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r31);
    *(__vector4 *)(((const char *)(r30) + (304))) = v0;
    *(__vector4 *)(((const char *)(r30) + (320))) = v75;
    *(unsigned int *)(((char *)(r30) + (352))) = (unsigned int)(r31);
    *(__vector4 *)(((const char *)(r30) + (336))) = v77;
    *(unsigned int *)(((char *)(r30) + (368))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (372))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (376))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (380))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (384))) = (unsigned int)(r31);
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_824D3AD4;
    r4 = r27;
    r3 = r30;
    fn_824D45B0(r3, r4);
L_824D3AD4:
    r9 = 3;
    r10 = r30 + (256);
    r11 = r27 + (56);
    ctr = r9;
L_824D3AE4:
    f0 = (double)(*(const float *)(((char *)(r11) + (-8))));
    *(float *)(((char *)(r10) + (-8))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_824D3AE4;
    r5 = 12;
    r4 = 0;
    r3 = r30 + (356);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r3 = ((unsigned int)stack) + (104);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r3 = (unsigned int)fn_82F514A0(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r11 = r3;
    r6 = 0;
    r3 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82517978(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_824D4AB8(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r29) == (0))) goto L_824D3B70;
    r11 = r29 + (8);
L_824D3B54:
    r10 = r10 + (1);
    if (((r3) != (0))) goto L_824D3B54;
L_824D3B70:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r3) == (0))) goto L_824D3BB4;
    r9 = r3 + (8);
L_824D3B80:
    r11 = r11 + (-1);
    if (((r3) != (0))) goto L_824D3B80;
    if (((r11) != (0))) goto L_824D3BB4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3BB4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((r28)) = (unsigned int)(r27);
    if (((r11) == (0))) goto L_824D3C08;
    r3 = r11;
    r11 = r11 + (8);
L_824D3BD0:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_824D3BD0;
    r11 = r10;
    if (((r10) != (0))) goto L_824D3C08;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3C08:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_824D3C18;
    fn_822315A0(r3);
L_824D3C18:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r11) == (0))) goto L_824D3C64;
    r3 = r11;
    r11 = r11 + (8);
L_824D3C2C:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_824D3C2C;
    r11 = r10;
    if (((r10) != (0))) goto L_824D3C64;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3C64:
    r3 = ((unsigned int)stack) + (120);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r3 = (unsigned int)fn_82F514D8(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r11 = r3;
    r6 = 0;
    r3 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82517978(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_824D4AB8(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r31) == (0))) goto L_824D3CCC;
    r11 = r31 + (8);
L_824D3CB0:
    r10 = r10 + (1);
    if (((r3) != (0))) goto L_824D3CB0;
L_824D3CCC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r3) == (0))) goto L_824D3D10;
    r9 = r3 + (8);
L_824D3CDC:
    r11 = r11 + (-1);
    if (((r3) != (0))) goto L_824D3CDC;
    if (((r11) != (0))) goto L_824D3D10;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3D10:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r31);
    *(unsigned int *)((r26)) = (unsigned int)(r29);
    if (((r11) == (0))) goto L_824D3D64;
    r3 = r11;
    r11 = r11 + (8);
L_824D3D2C:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_824D3D2C;
    r11 = r10;
    if (((r10) != (0))) goto L_824D3D64;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3D64:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_824D3D74;
    fn_822315A0(r3);
L_824D3D74:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r11) == (0))) goto L_824D3DC0;
    r3 = r11;
    r11 = r11 + (8);
L_824D3D88:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_824D3D88;
    r11 = r10;
    if (((r10) != (0))) goto L_824D3DC0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824D3DC0:
    r3 = r30;
    return;
L_824D3DCC:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
}
