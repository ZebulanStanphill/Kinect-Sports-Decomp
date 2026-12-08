#include "xdk/vectorintrinsics.h"

extern int fn_826824B0();
extern int fn_82694C88();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern int fn_826A8E58();
extern void fn_826A93B0();
extern void fn_826A9420();

void fn_826AD310(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r27 = 0;
    r23 = r3;
    r24 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r29 = r5;
    r31 = r6;
    r25 = r27;
    if (((r6) == (0))) goto L_826AD5BC;
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(2))) goto L_826AD368;
    r11 = 1;
    if (((int)(r3) <= (int)(5))) goto L_826AD36C;
L_826AD368:
    r11 = r27;
L_826AD36C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826AD390;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-104))));
    r3 = r31 + (-104);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (228))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r28 = r3;
    goto L_826AD394;
L_826AD390:
    r28 = r31 + (-16);
L_826AD394:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (672))));
    r3 = ((unsigned int)stack) + (96);
    r4 = r11 + (24);
    fn_826A9420(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = ((unsigned int)stack) + (88);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826AD5BC;
    r26 = r28 + (16);
L_826AD3CC:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r26;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (r10 << 5);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r10 + r11;
    r30 = r11 + (16);
    ctr = r8;
    r31 = r11 + (24);
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    if (((r3) != (23))) goto L_826AD4B0;
    if (((r11) == (8))) goto L_826AD41C;
    r11 = r27;
    if (((r11) != (11))) goto L_826AD420;
L_826AD41C:
    r11 = 1;
L_826AD420:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826AD44C;
    r5 = r29;
    r4 = r31;
    r3 = ((unsigned int)stack) + (120);
    r25 = r25 | 0x1u;
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 1;
    if (((r11) == (r28))) goto L_826AD450;
L_826AD44C:
    r11 = r27;
L_826AD450:
    r10 = (r25 & 0x1u);
    r31 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_826AD4A0;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    r25 = (r25 & 0xFFFFFFFEu);
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_826AD47C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_826AD47C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD47C:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r27);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826AD49C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_826AD49C;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD49C:
    *(unsigned int *)((stack + (124))) = (unsigned int)(r27);
L_826AD4A0:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_826AD598;
L_826AD4A8:
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_826AD5C0;
L_826AD4B0:
    if (((r11) != (6))) goto L_826AD4CC;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    if (((r3) == (r28))) goto L_826AD4A8;
L_826AD4CC:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    if (((r11) == (8))) goto L_826AD4E4;
    r11 = r27;
    if (((r11) != (11))) goto L_826AD4E8;
L_826AD4E4:
    r11 = 1;
L_826AD4E8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826AD598;
    r5 = r29;
    r4 = r31;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    *(unsigned char *)((stack + (144))) = (unsigned char)(r27);
    r6 = ((unsigned int)stack) + (144);
    r3 = r11 + (16);
    r5 = r24 + (304);
    r4 = r29 + (120);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826AD550;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (144))));
    if (((r11) != (6))) goto L_826AD550;
    r4 = r29;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    if (((r3) == (r28))) goto L_826AD5DC;
L_826AD550:
    r3 = ((unsigned int)stack) + (144);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_826AD574;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_826AD574;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD574:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r27);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826AD594;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_826AD594;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD594:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
L_826AD598:
    r3 = ((unsigned int)stack) + (88);
    fn_826A93B0(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826AD3CC;
L_826AD5BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (184))));
L_826AD5C0:
    *(unsigned int *)((r23)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r11);
L_826AD5D0:
    r3 = r23;
    return;
L_826AD5DC:
    r4 = r30;
    r3 = r23;
    r3 = (unsigned int)fn_82694C88(r3, r4);
    r3 = ((unsigned int)stack) + (144);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_826AD614;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_826AD614;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826AD614:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r27);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826AD5D0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_826AD5D0;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
    goto L_826AD5D0;
}
