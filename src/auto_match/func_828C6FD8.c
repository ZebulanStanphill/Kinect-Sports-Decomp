#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_8223B728();
extern void fn_8223CD08();
extern int fn_8223FBB0();
extern int fn_82240158();
extern int fn_822403C8();
extern int fn_82520AC8();
extern void fn_8265CA20();
extern unsigned int fn_8288F1E8();
extern int fn_82897BE8();
extern int fn_828A8E18();
extern int fn_828B5A20();
extern int fn_828BB1F0();
extern int fn_82F62680();
extern void fn_82F626D0();
extern unsigned int lbl_82015A34[];
extern unsigned int lbl_821C24F0[];

void fn_828C6FD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r28 = r4 + (128);
    r17 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (108))));
    r26 = r4;
    r4 = r28;
    r30 = r5;
    r21 = 0;
    r3 = (unsigned int)fn_8288F1E8(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_828C7028;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    goto L_828C702C;
L_828C7028:
    r20 = r21;
L_828C702C:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r18);
    r5 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (100);
    r3 = ((unsigned int)stack) + (176);
    fn_8223CD08(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = ((unsigned int)stack) + (96);
    r4 = 2;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r3 = ((unsigned int)stack) + (100);
    *(unsigned int *)(((const char *)(r6) + (int)(r8))) = (unsigned int)(r19);
    if (((r31) == (0))) goto L_828C70A4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (288);
    r29 = 5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_828C70B8;
L_828C70A4:
    r3 = ((unsigned int)stack) + (256);
    r29 = 6;
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
L_828C70B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (140))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (136))));
    r5 = r30;
    r4 = r28;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (108))));
    r9 = r11 - r10;
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (160))));
    r3 = ((unsigned int)stack) + (320);
    r27 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (152))));
    r30 = (unsigned int)((int)r9 >> 2);
    r3 = (unsigned int)fn_828B5A20(r3, r4, r5);
    r25 = r3;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r25;
    r3 = (unsigned int)fn_8223B728(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)fn_8223B728(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r27;
    r3 = (unsigned int)fn_828A8E18(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r28;
    r3 = (unsigned int)fn_828BB1F0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (156))));
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)fn_82520AC8(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r30;
    r3 = (unsigned int)fn_82520AC8(r3, r4, r5);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    if (((r8) < (16))) goto L_828C7198;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (320))));
    fn_8265CA20(r3);
L_828C7198:
    r31 = 15;
    *(unsigned int *)((stack + (336))) = (unsigned int)(r21);
    r11 = (r29 & 0x00000002u);
    *(unsigned char *)((stack + (320))) = (unsigned char)(r21);
    *(unsigned int *)((stack + (340))) = (unsigned int)(r31);
    if (((r11) == (0))) goto L_828C71D8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r29 = (r29 & 0xFFFFFFFDu);
    if (((r11) < (16))) goto L_828C71CC;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (256))));
    fn_8265CA20(r3);
L_828C71CC:
    *(unsigned int *)((stack + (276))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (272))) = (unsigned int)(r21);
    *(unsigned char *)((stack + (256))) = (unsigned char)(r21);
L_828C71D8:
    r11 = (r29 & 0x1u);
    if (((r11) == (0))) goto L_828C7204;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    if (((r11) < (16))) goto L_828C71F8;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (288))));
    fn_8265CA20(r3);
L_828C71F8:
    *(unsigned int *)((stack + (308))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (304))) = (unsigned int)(r21);
    *(unsigned char *)((stack + (288))) = (unsigned char)(r21);
L_828C7204:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (136))));
    r30 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (140))));
    if (((r28) == (r11))) goto L_828C732C;
    r6 = (unsigned int)&lbl_821C24F0;
    r5 = (unsigned int)&lbl_82015A34;
    r31 = (unsigned int)&lbl_821C24F0;
    r23 = (unsigned int)&lbl_82015A34;
L_828C7250:
    r4 = r23;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (0))) goto L_828C72A8;
    if (((r20) == (0))) goto L_828C729C;
    r4 = r30;
    r3 = r20;
    r3 = (unsigned int)fn_82897BE8(r3);
    r16 = r3;
    r4 = r24;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r16;
    r3 = (unsigned int)fn_8223B728(r3, r4, r5);
    goto L_828C7304;
L_828C729C:
    r4 = r22;
    r3 = ((unsigned int)stack) + (96);
    goto L_828C7308;
L_828C72A8:
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r20) == (0))) goto L_828C72F0;
    r4 = r30;
    r3 = r20;
    r3 = (unsigned int)fn_82897BE8(r3);
    r15 = r3;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r16;
    r3 = (unsigned int)fn_8223FBB0(r3, r4, r5);
    r4 = r27;
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r15;
    r3 = (unsigned int)fn_8223B728(r3, r4, r5);
    goto L_828C7304;
L_828C72F0:
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r16;
    r3 = (unsigned int)fn_8223FBB0(r3, r4, r5);
L_828C7304:
    r4 = r31;
L_828C7308:
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = r25;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (140))));
    r28 = r28 + (4);
    r30 = r30 + (1);
    if (((r28) != (r11))) goto L_828C7250;
L_828C732C:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82240158(r3, r4, r5);
    r4 = ((unsigned int)stack) + (100);
    r3 = r17;
    r3 = (unsigned int)fn_822403C8(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    *(unsigned int *)(((const char *)(r6) + (int)(r10))) = (unsigned int)(r19);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r4 = (r5 & 0x1u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    if (((r4) == (0))) goto L_828C7380;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_8265CA20(r3);
L_828C7380:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)((r11)) = (unsigned int)(r21);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    *(unsigned int *)((r8)) = (unsigned int)(r21);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    *(unsigned int *)((r7)) = (unsigned int)(r21);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    *(unsigned int *)((r6)) = (unsigned int)(r21);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    *(unsigned int *)((r5)) = (unsigned int)(r21);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    *(unsigned int *)((r4)) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r10 = (r3 & 0xFFFFFFFEu);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r21);
    r30 = r11;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_828C7454;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (0))) goto L_828C744C;
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F62680(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_828C7414;
    r10 = -1;
    if (((r11) >= (r10))) goto L_828C7414;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_828C7414:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = ((unsigned int)stack) + (80);
    r10 = r11 + (-1);
    r31 = (r8 & r31);
    fn_82F626D0(r3);
    if (((r31) == (0))) goto L_828C744C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828C744C:
    r3 = r30;
    fn_8265CA20(r3);
L_828C7454:
    r3 = ((unsigned int)stack) + (104);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (176);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    *(unsigned int *)(((const char *)(r7) + (int)(r11))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r9);
    r3 = r17;
    return;
}
