#include "xdk/vectorintrinsics.h"

extern int fn_82AB15D0();
extern void fn_82B7BEB0();
extern void fn_82BA02A8();
extern int fn_82BA03B8();
extern int fn_82BA1048();
extern int fn_82BBC8E8();
extern unsigned int fn_82BC0088();
extern int fn_82BC2E48();
extern unsigned int fn_82BC7368();

void fn_82BBB7D8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2148))));
    r3 = ((unsigned int)stack) + (80);
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2152))));
    *(unsigned int *)(((char *)(r30) + (2148))) = (unsigned int)(r11);
    r10 = r10 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(unsigned int *)(((char *)(r30) + (2152))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1456))));
    r3 = (unsigned int)fn_82BA03B8(r3, r4);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (136))));
    goto L_82BBB89C;
L_82BBB818:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    goto L_82BBB88C;
L_82BBB820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82BBB888;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82BBB864;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BBB888;
L_82BBB864:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (956))));
    *(unsigned int *)(((char *)(r31) + (892))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2152))));
    r11 = r11 + (1);
    if (((int)(r10) <= (int)(r11))) goto L_82BBB884;
    r11 = r10 + (1);
L_82BBB884:
    *(unsigned int *)(((char *)(r31) + (956))) = (unsigned int)(r11);
L_82BBB888:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82BBB88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (0))) goto L_82BBB820;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
L_82BBB89C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) != (0))) goto L_82BBB818;
    r26 = 0;
    r25 = 0;
    r24 = 1;
L_82BBB8B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2068))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r24) <= (r10))) goto L_82BBB8CC;
    r11 = 0;
    goto L_82BBB8D8;
L_82BBB8CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = 1;
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r25))));
L_82BBB8D8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82BBB9DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (228))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82BBB9D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (956))));
    *(unsigned int *)(((char *)(r26) + (892))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2152))));
    r11 = r11 + (1);
    if (((int)(r10) <= (int)(r11))) goto L_82BBB90C;
    r11 = r10 + (1);
L_82BBB90C:
    *(unsigned int *)(((char *)(r26) + (956))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)fn_82BC0088(r3, r4);
    *(unsigned int *)((r3)) = (unsigned int)(r26);
L_82BBB920:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82BC7368(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r28 = r3;
    r27 = 1;
    if (((int)(r11) < (int)(1))) goto L_82BBB9C4;
    r29 = r3 + (236);
L_82BBB940:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82BBB9B0;
L_82BBB94C:
    r3 = r31;
    r3 = (unsigned int)fn_82BC2E48(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BBB968;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    if (((r31) != (0))) goto L_82BBB94C;
L_82BBB968:
    if (((r31) == (0))) goto L_82BBB9B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2152))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (956))));
    r11 = r11 + (1);
    if (((int)(r10) <= (int)(r11))) goto L_82BBB988;
    r11 = r10 + (1);
L_82BBB988:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (892))));
    *(unsigned int *)(((char *)(r31) + (956))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2148))));
    if (((r10) == (r11))) goto L_82BBB9B0;
    *(unsigned int *)(((char *)(r31) + (892))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)fn_82BC0088(r3, r4);
    *(unsigned int *)((r3)) = (unsigned int)(r31);
L_82BBB9B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r27 = r27 + (1);
    r29 = r29 + (4);
    if (((int)(r27) <= (int)(r11))) goto L_82BBB940;
L_82BBB9C4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) != (0))) goto L_82BBB920;
L_82BBB9D0:
    r24 = r24 + (1);
    r25 = r25 + (4);
    goto L_82BBB8B4;
L_82BBB9DC:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (136))));
    r28 = 0;
    r27 = 0;
    goto L_82BBBA8C;
L_82BBB9EC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    goto L_82BBBA7C;
L_82BBB9F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82BBBA78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (892))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2148))));
    if (((r11) == (r10))) goto L_82BBBA78;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82BBBA4C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (2116))));
    if (((r11) != (0))) goto L_82BBBA4C;
    r4 = r30;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r3 = r30 + (184);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r3 = (unsigned int)fn_82BBC8E8(r3, r4, r5);
L_82BBBA4C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r11) != (137))) goto L_82BBBA74;
    r27 = r27 + (1);
    goto L_82BBBA78;
L_82BBBA74:
    r28 = r28 + (1);
L_82BBBA78:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
L_82BBBA7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (0))) goto L_82BBB9F4;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
L_82BBBA8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r11) != (0))) goto L_82BBB9EC;
    r3 = r30;
    r3 = (unsigned int)fn_82BA1048(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82BBBACC;
    r7 = 154;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BBBACC:
    if (((r28) == (0))) goto L_82BBBAE8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r5 = r28;
    fn_82BA02A8();
L_82BBBAE8:
    if (((r27) == (0))) goto L_82BBBB04;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r5 = r27;
    fn_82BA02A8();
L_82BBBB04:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    fn_82B7BEB0(r3, r4);
    return;
}
