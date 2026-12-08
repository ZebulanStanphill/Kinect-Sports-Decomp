#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern unsigned int fn_828F1408();
extern void fn_8291CAB8();
extern int fn_8291CB98();
extern int fn_8291CFA0();
extern int fn_8291D9A8();
extern int fn_8291E560();
extern int fn_8291E8E0();
extern int fn_8291EFD8();
extern int fn_8291F2D0();
extern int fn_8291FB38();
extern int fn_8291FFD8();
extern void fn_82AA8098();
extern int memset();

void fn_82920050(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r8, r9, r10, r11, r12, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r31 = r3;
    r29 = r4;
    r28 = r5;
    r22 = r6;
    r20 = r7;
    if (((r4) == (0))) goto L_82920438;
    if (((r5) == (0))) goto L_82920438;
    if (((r6) != (0))) goto L_82920098;
    if (((r7) != (0))) goto L_82920098;
L_82920090:
    r3 = 0;
    goto L_82920440;
L_82920098:
    r11 = 5;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = 4;
    r9 = 8;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r10);
    r21 = 0;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r9);
    r19 = 1;
    r23 = 3;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r21);
    r11 = 7;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r19);
    r10 = 2;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r23);
    r9 = 6;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r10);
    r24 = r21;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    r25 = ((unsigned int)stack) + (112);
L_829200EC:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r26 = r19;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    if (((r11) > (8))) goto L_829201E8;
    ctr = r11;
    if (((r11) != (0))) goto L_82920198;
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291FFD8(r3, r4, r5);
    goto L_829201E4;
L_82920144:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291EFD8(r3, r4, r5);
L_82920154:
    r26 = r21;
    goto L_829201E4;
L_8292015C:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291FB38(r3, r4, r5);
    goto L_829201E4;
L_82920170:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291E560(r3, r4, r5);
    goto L_82920154;
L_82920184:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291F2D0(r3, r4, r5);
    goto L_829201E4;
L_82920198:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291CB98(r3, r4, r5);
    goto L_829201E4;
L_829201AC:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291CFA0(r3, r4, r5);
    goto L_829201E4;
L_829201C0:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291E8E0(r3, r4, r5);
    goto L_829201E4;
L_829201D4:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8291D9A8(r3, r4, r5);
L_829201E4:
    r30 = r3;
L_829201E8:
    if (((int)(r30) >= (int)(0))) goto L_82920298;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82920210;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) == (0))) goto L_82920210;
    r4 = 0x24810000u;
    fn_8265C990(r3, r4);
L_82920210:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r3) == (0))) goto L_82920230;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) == (0))) goto L_82920230;
    r4 = 0x24810000u;
    fn_8265C990(r3, r4);
L_82920230:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r27) == (0))) goto L_82920250;
    r3 = r27;
    fn_8291CAB8(r3);
    r4 = 0x24810000u;
    r3 = r27;
    fn_8265C990(r3, r4);
L_82920250:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r27) == (0))) goto L_82920270;
    r3 = r27;
    fn_8291CAB8(r3);
    r4 = 0x24810000u;
    r3 = r27;
    fn_8265C990(r3, r4);
L_82920270:
    r24 = r24 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r21);
    r25 = r25 + (4);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r21);
    if (((r24) < (9))) goto L_829200EC;
L_82920298:
    if (((r24) != (9))) goto L_829202AC;
    r3 = 0x88760000u;
    r3 = r3 | 0xB59u;
    goto L_82920440;
L_829202AC:
    if (((r26) == (0))) goto L_82920364;
    if (((r20) == (0))) goto L_82920364;
    r26 = r31;
L_829202C0:
    r30 = r26;
    if (((r26) == (0))) goto L_82920358;
L_829202CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r4 = 0x24810000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r3 = (unsigned int)((int)r11 * (int)r9);
    fn_8265C940(r3, r4);
    r27 = r3;
    if (((r27) == (0))) goto L_829203C0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r27;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r29 = r30 + (4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r8 = r5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r7 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    fn_82AA8098(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r28 = r30 + (56);
    if (((r11) == (0))) goto L_82920344;
    r4 = 0x24810000u;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_8265C990(r3, r4);
L_82920344:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    *(unsigned int *)((r29)) = (unsigned int)(r27);
    *(unsigned int *)((r28)) = (unsigned int)(r19);
    if (((r30) != (0))) goto L_829202CC;
L_82920358:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (80))));
    if (((r26) != (0))) goto L_829202C0;
L_82920364:
    if (((r22) == (0))) goto L_829203EC;
    r5 = 28;
    r4 = 0;
    r3 = r22;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r22) + (12))) = (unsigned int)(r19);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_828F1408(r3);
    *(unsigned int *)(((char *)(r22) + (16))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r31 + (76);
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)(((char *)(r22) + (24))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    goto L_829203E4;
L_829203C0:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_82920440;
L_829203CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r22) + (12))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r11 + (76);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_829203E4:
    if (((r10) != (0))) goto L_829203CC;
L_829203EC:
    r11 = r31;
    if (((r31) == (0))) goto L_82920428;
L_829203F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r11) != (0))) goto L_829203F8;
L_82920428:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r31) != (0))) goto L_829203EC;
    goto L_82920090;
L_82920438:
    r3 = 0x88760000u;
    r3 = r3 | 0x86Cu;
L_82920440:
    return;
}
