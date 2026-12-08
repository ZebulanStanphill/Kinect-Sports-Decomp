#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_8223C610();
extern int fn_8235A028();
extern int fn_82365BD8();
extern void fn_823B5CB8();
extern void fn_823B8438();
extern void fn_823B8948();
extern int fn_823BC468();
extern int fn_8243C3D0();
extern int fn_8288B760();

void fn_823B7A60(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r6, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r29 = r3;
    r24 = r4;
    r28 = r5;
    if (((r11) == (0))) goto L_823B7DB4;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_823B7DB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r30 = 0;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r30);
    r3 = r11 + (-104);
    if (((r11) != (0))) goto L_823B7AB0;
    r3 = r30;
L_823B7AB0:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (156);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8243C3D0(r3, r4);
    if (((r3) == (0))) goto L_823B7DB4;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r24)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    if (((r11) < (0))) goto L_823B7DB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r30);
    r3 = r11 + (-104);
    if (((r11) != (0))) goto L_823B7AFC;
    r3 = r30;
L_823B7AFC:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (240);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8243C3D0(r3, r4);
    if (((r3) == (0))) goto L_823B7B30;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r24)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    if (((r11) > (0))) goto L_823B7DB4;
L_823B7B30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (120))));
    r5 = ((unsigned int)stack) + (120);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (108))));
    r4 = ((unsigned int)stack) + (104);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (124))));
    r3 = ((unsigned int)stack) + (136);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r30);
    r31 = r29 + (108);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r30 = r10 + r11;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r6 = (unsigned int)(*(const unsigned __int64 *)((r24)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (r30))) goto L_823B7DB4;
    r4 = r24;
    r3 = r31;
    fn_823B8438(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (776))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = r26;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r3 = (unsigned int)fn_8223C610(r3, r4, r5);
    r31 = r3;
    if (((r3) == (r23))) goto L_823B7DB4;
    r27 = r29 + (92);
L_823B7BC0:
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = 0;
    r4 = r25;
    r3 = (unsigned int)fn_8223C610(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r31;
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (776))));
    r3 = (unsigned int)fn_823BC468(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_823B7C1C;
L_823B7C00:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) >= (r31))) goto L_823B7C14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_823B7C1C;
L_823B7C14:
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_823B7C1C:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (53))));
    if (((r9) == (0))) goto L_823B7C00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    if (((r10) == (r11))) goto L_823B7C4C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r31) < (r10))) goto L_823B7C4C;
    r11 = ((unsigned int)stack) + (80);
    goto L_823B7C54;
L_823B7C4C:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (84);
L_823B7C54:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    if (((r11) == (r10))) goto L_823B7D64;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r4) == (0))) goto L_823B7D64;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r30 = r11 + (24);
    r3 = ((unsigned int)stack) + (120);
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = ((unsigned int)stack) + (128);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8235A028(r3, r4, r5);
    r31 = r3;
    r4 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r24)));
    r22 = r3;
    r3 = ((unsigned int)stack) + (168);
    r4 = r22;
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r31;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_8235A028(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    if (((r3) == (0))) goto L_823B7CFC;
    fn_822315A0(r3);
L_823B7CFC:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_823B7D1C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823B7D1C:
    r4 = ((unsigned int)stack) + (160);
    r3 = r30;
    fn_823B8948(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    if (((r3) == (0))) goto L_823B7D48;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823B7D48:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r3) == (0))) goto L_823B7D58;
    fn_822315A0(r3);
L_823B7D58:
    r3 = ((unsigned int)stack) + (120);
    fn_823B5CB8(r3);
    goto L_823B7D80;
L_823B7D64:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823B7D80:
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = 0;
    r4 = r26;
    r3 = (unsigned int)fn_8223C610(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r31 = r3;
    if (((r11) == (0))) goto L_823B7DAC;
    r3 = r11;
    fn_822315A0(r3);
L_823B7DAC:
    if (((r31) != (r23))) goto L_823B7BC0;
L_823B7DB4:
    return;
}
