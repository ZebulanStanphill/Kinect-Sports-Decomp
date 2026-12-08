#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_823CC298();
extern void fn_82529320();
extern void fn_8265CA20();
extern void fn_82672660();

void fn_823D3050(unsigned int r3)
{
    unsigned int r4, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 27;
    r25 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (248))));
    r26 = 0;
    if (((r11) == (0))) goto L_823D30EC;
    r30 = r26;
L_823D3084:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (248))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r31) == (0))) goto L_823D30D8;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_823D30C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r3;
    if (((r3) == (r10))) goto L_823D30C0;
    r10 = (r10 & 0xFFFFFFFFu);
L_823D30B4:
    r11 = r11 + (20);
    if (((r11) != (r10))) goto L_823D30B4;
L_823D30C0:
    fn_8265CA20(r3);
L_823D30C4:
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    fn_8265CA20(r3);
L_823D30D8:
    r30 = r30 + (4);
    if (((int)(r30) < (int)(400))) goto L_823D3084;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (248))));
    fn_8265CA20(r3);
L_823D30EC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (300))));
    r22 = r25 + (300);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (304))));
L_823D30F8:
    if (((r30) == (r29))) goto L_823D3138;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_823D3130;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82672660(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_823D3128;
    fn_822315A0(r3);
L_823D3128:
    r3 = r31;
    fn_8265CA20(r3);
L_823D3130:
    r30 = r30 + (4);
    goto L_823D30F8;
L_823D3138:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (316))));
    r23 = r25 + (316);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (320))));
L_823D3144:
    if (((r30) == (r29))) goto L_823D3184;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_823D317C;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82672660(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_823D3174;
    fn_822315A0(r3);
L_823D3174:
    r3 = r31;
    fn_8265CA20(r3);
L_823D317C:
    r30 = r30 + (4);
    goto L_823D3144;
L_823D3184:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (332))));
    r27 = r25 + (332);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (336))));
L_823D3190:
    if (((r30) == (r29))) goto L_823D31D0;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_823D31C8;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82672660(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_823D31C0;
    fn_822315A0(r3);
L_823D31C0:
    r3 = r31;
    fn_8265CA20(r3);
L_823D31C8:
    r30 = r30 + (4);
    goto L_823D3190;
L_823D31D0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (252))));
    r24 = r25 + (252);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (256))));
L_823D31DC:
    if (((r31) == (r30))) goto L_823D31F8;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82529320(r3, r4);
    r31 = r31 + (4);
    goto L_823D31DC;
L_823D31F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (268))));
    r28 = r25 + (268);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (272))));
L_823D3204:
    if (((r31) == (r30))) goto L_823D3220;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82529320(r3, r4);
    r31 = r31 + (4);
    goto L_823D3204;
L_823D3220:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (284))));
    r31 = r25 + (284);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (288))));
L_823D322C:
    if (((r30) == (r29))) goto L_823D3248;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_82529320(r3, r4);
    r30 = r30 + (4);
    goto L_823D322C;
L_823D3248:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r3) == (0))) goto L_823D3258;
    fn_8265CA20(r3);
L_823D3258:
    *(unsigned int *)((r27)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r3) == (0))) goto L_823D3274;
    fn_8265CA20(r3);
L_823D3274:
    *(unsigned int *)((r23)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((r22)));
    if (((r3) == (0))) goto L_823D3290;
    fn_8265CA20(r3);
L_823D3290:
    *(unsigned int *)((r22)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_823D32AC;
    fn_8265CA20(r3);
L_823D32AC:
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r3) == (0))) goto L_823D32C8;
    fn_8265CA20(r3);
L_823D32C8:
    *(unsigned int *)((r28)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r26);
    r3 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r3) == (0))) goto L_823D32E4;
    fn_8265CA20(r3);
L_823D32E4:
    *(unsigned int *)((r24)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r26);
    return;
}
