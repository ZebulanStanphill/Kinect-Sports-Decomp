#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABEA98();
extern int fn_82AE7110();
extern int fn_82AE7308();
extern void fn_82B20BC0();
extern void fn_82B24700();
extern unsigned int fn_82B453E0();
extern int fn_82B45880();
extern int fn_82B462A8();
extern unsigned int fn_82B463F8();
extern void fn_82B47420();
extern void fn_82B47660();
extern void fn_82B4B1D8();
extern int fn_82B4B6F0();
extern int fn_82B4BAA8();
extern int fn_82B50498();
extern int fn_82B50558();
extern unsigned int fn_82B50B00();
extern void fn_82B51E30();
extern int fn_82B860F0();
extern int fn_82F6DCE0();
extern int memcpy();

void fn_82B52FF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[304];
    unsigned int r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r28 = r4;
    *(unsigned int *)((stack + (332))) = (unsigned int)(r4);
    r15 = r5;
    *(unsigned int *)((stack + (356))) = (unsigned int)(r7);
    r29 = r6;
    if (((r5) == (r11))) goto L_82B53354;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r27 = (unsigned int)((int)r5 * (40));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (564))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r18 = 0;
    r20 = r27 + r10;
    r30 = ((r9 >> 3) & 0x00003FFFu);
    if (((r11) == (0))) goto L_82B53060;
    r10 = (r5 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    goto L_82B53064;
L_82B53060:
    r6 = r18;
L_82B53064:
    r9 = 0;
    r8 = r30;
    r7 = 0;
    r5 = r15;
    r4 = r28;
    r3 = r31;
    fn_82B51E30(r3, r4, r5, r6, r7, r8, r9);
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    fn_82B24700(r3, r4);
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    fn_82B4B1D8(r3, r4);
    r6 = 0;
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (20))));
    r3 = r31;
    r3 = (unsigned int)fn_82AE7110(r3, r4, r5);
    r16 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r21 = r18;
    if (((r30) == (0))) goto L_82B5333C;
L_82B530C0:
    r3 = r16;
    r3 = (unsigned int)fn_82B50B00(r3);
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    if (((r14) == (0))) goto L_82B5339C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    if (((r11) != (0))) goto L_82B530EC;
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82AE7308(r3, r4, r5);
L_82B530EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (4))));
    r22 = r18;
    r19 = r11 + (1);
    if (((r19) == (0))) goto L_82B53324;
    r17 = (r21 << 3);
L_82B53100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r27 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r17) + (int)(r9))));
    r10 = ((r11) & 0x04000000u);
    if (((r10) == (0))) goto L_82B5335C;
    r23 = ((r11 >> 27) & 0x0000000Fu);
    r11 = r18;
    if (((r22) == (0))) goto L_82B53154;
    r10 = (r21 << 3);
L_82B5312C:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r8 = ((r8 >> 27) & 0x0000000Fu);
    if (((r8) == (r23))) goto L_82B5314C;
    r11 = r11 + (1);
    r10 = r10 + (8);
    if (((r11) < (r22))) goto L_82B5312C;
L_82B5314C:
    if (((r11) < (r22))) goto L_82B53314;
L_82B53154:
    r11 = ((unsigned int)stack) + (132);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r18);
    r26 = r18;
    r27 = r18;
    r24 = r22;
    *(unsigned int *)((r11)) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r18);
    if (((r22) >= (r19))) goto L_82B53390;
    r11 = ((unsigned int)stack) + (128);
    r28 = r17;
    r25 = r11 + (-4);
L_82B53188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r11 = ((r11 >> 27) & 0x0000000Fu);
    if (((r11) != (r23))) goto L_82B53200;
    if (((r26) == (4))) goto L_82B53378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r4 = r24 + r21;
    r3 = ((unsigned int)stack) + (112);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r11 = (r11 & 0xFu);
    r27 = (r11 | r27);
    fn_82B47660(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = r10 + (2);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r29);
    r10 = (r10 << 3);
    r4 = r10 + r11;
    r3 = (unsigned int)fn_82B4BAA8(r3, r4, r5);
    r26 = r26 + (1);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r3);
    r25 = (unsigned int)(((char *)(r25) + (4)));
L_82B53200:
    r24 = r24 + (1);
    r28 = r28 + (8);
    if (((r24) < (r19))) goto L_82B53188;
    if (((r27) == (0))) goto L_82B53390;
    r11 = 1;
    r11 = (r11 << (r26 & 31));
    r11 = r11 + (-1);
    if (((r27) != (r11))) goto L_82B53390;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (4))));
    r30 = ((r11 >> 30) & 0x00000001u);
    if (((r30) != (0))) goto L_82B532A8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (16))));
    if (((r4) == (0))) goto L_82B532A8;
    r5 = r31;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82B50498(r3, r4, r5);
    goto L_82B53280;
L_82B53254:
    if (((r3) == (0))) goto L_82B53384;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (19))) goto L_82B53384;
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82B463F8(r3, r4);
    if (((r3) != (2))) goto L_82B53280;
    r30 = 1;
L_82B53280:
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82B50558(r3, r4, r5);
    if (((r3) != (0))) goto L_82B53254;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = r11 + (972);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (976))));
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (976))) = (unsigned int)(r9);
L_82B532A8:
    r7 = r30;
    r6 = r26;
    r5 = r23;
    r4 = r14;
    r3 = r31;
    r3 = (unsigned int)fn_82B4B6F0(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r30 = r3;
    if (((r26) <= (1))) goto L_82B532F8;
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r7 = 0;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r3 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r18);
    fn_82B47420(r3, r4, r5, r6, r7, r8, r9, r10, r11);
    r4 = r3;
L_82B532F8:
    r7 = 1;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (356))));
    r5 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B860F0(r3, r4, r5);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (332))));
L_82B53314:
    r22 = r22 + (1);
    r17 = r17 + (8);
    if (((r22) < (r19))) goto L_82B53100;
L_82B53324:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r21 = r19 + r21;
    *(unsigned int *)(((char *)(r16) + (4))) = (unsigned int)(r18);
    r11 = r11 - r19;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B530C0;
L_82B5333C:
    r3 = r28;
    fn_82B20BC0(r3);
    r11 = r31 + (972);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1004))));
    *(unsigned int *)((r16)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1004))) = (unsigned int)(r16);
L_82B53354:
    return;
L_82B5335C:
    r4 = r14;
    r3 = r31;
    r3 = (unsigned int)fn_82B45880(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = 4503;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B53378:
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B53384:
    r4 = 4801;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B53390:
    r4 = 4800;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B5339C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r27 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (2))) goto L_82B533C0;
    goto L_82B5342C;
L_82B533C0:
    r3 = ((unsigned int)stack) + (128);
    r5 = 22;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = r15;
    r3 = r31;
    r3 = (unsigned int)fn_82B462A8(r3, r4, r5);
    r29 = r3;
    r11 = r3;
L_82B533E8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82B533E8;
    r11 = r11 - r29;
    r5 = 0;
    r11 = r11 + (-1);
    r3 = r31;
    r11 = (r11 & 0xFFFFFFFFu);
    r30 = r11 + (22);
    r4 = r30;
    r3 = (unsigned int)fn_82ABEA98(r3, r4, r5);
    r6 = r29;
    r5 = ((unsigned int)stack) + (128);
    r4 = r30;
    r28 = r3;
    r3 = (unsigned int)fn_82F6DCE0(r3, r4, r5);
L_82B5342C:
    r3 = r31;
    r3 = (unsigned int)fn_82B453E0(r3);
    r5 = r3;
    r4 = 3503;
    r3 = r31;
    r6 = r28;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
