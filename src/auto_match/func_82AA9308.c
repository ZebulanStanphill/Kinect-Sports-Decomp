#include "xdk/vectorintrinsics.h"

extern int fn_82AA8F30();
extern void fn_82AA9058();
extern int fn_82AA9100();
extern int fn_82B67650();
extern int fn_82B67E60();
extern int fn_82B68798();
extern int memcpy();
extern int memset();

void fn_82AA9308(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[1616];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r25 = r3;
    r23 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (94))));
    r14 = r5;
    *(unsigned int *)((stack + (1388))) = (unsigned int)(r4);
    r11 = 60;
    *(unsigned int *)((stack + (1404))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (1412))) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    *(unsigned int *)((stack + (1420))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
L_82AA9340:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = 1;
    r8 = 0;
    if (((r7) != (0))) goto L_82AA9368;
    r11 = r11 + (4);
    if (((int)(r11) <= (int)(68))) goto L_82AA9340;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    goto L_82AA9378;
L_82AA9368:
    r11 = (unsigned int)((int)r4 * (int)r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = (unsigned int)((int)r11 * (int)r6);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
L_82AA9378:
    r11 = 52;
L_82AA937C:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r7) != (0))) goto L_82AA94DC;
    r11 = r11 + (4);
    if (((int)(r11) <= (int)(56))) goto L_82AA937C;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
L_82AA9398:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (92))));
    r11 = r8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    if (((int)(r10) <= (int)(0))) goto L_82AA93C0;
    r9 = ((unsigned int)stack) + (172);
L_82AA93B0:
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (((int)(r11) < (int)(r10))) goto L_82AA93B0;
L_82AA93C0:
    r11 = r23 + r14;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    r10 = r11 + (-1);
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r11 = (r23 & ~r11);
    if (((int)(r10) <= (int)(0))) goto L_82AA99E0;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_82AA93F4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r11 + (-1);
    if (((r9) != (r11))) goto L_82AA9410;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r23 = r14 - r11;
L_82AA9410:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (224))));
    r3 = r25;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (1388))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (108))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r8 = r11 + r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r10 = (unsigned int)((int)r8 * (int)r7);
    r11 = r10 + r11;
    r4 = r11 + r9;
    r3 = (unsigned int)fn_82AA8F30(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82AA99BC;
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (92))));
    r16 = 0;
    if (((int)(r30) <= (int)(0))) goto L_82AA99BC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (1412))));
    r11 = ((unsigned int)stack) + (176);
    r17 = 0;
    r15 = r10 + (64);
    r18 = r11 + (-4);
L_82AA9470:
    r29 = (r23 << 4);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r3 = r25 + (40);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (124);
    r5 = ((unsigned int)stack) + (108);
    r4 = r16;
    r24 = 0;
    r26 = (unsigned int)((int)r29 * (int)r16);
    fn_82AA9058(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r19 = 0;
    if (((r11) == (0))) goto L_82AA94C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (94))));
    r10 = (unsigned int)((int)r14 >> 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (r11 >> 2);
    r11 = (unsigned int)((int)r10 * (int)r16);
    r10 = (unsigned int)((int)r8 * (int)r9);
    r19 = r10 + r11;
L_82AA94C4:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r20) == (0))) goto L_82AA94E4;
    r11 = (unsigned int)((int)r29 >> 2);
    goto L_82AA9518;
L_82AA94DC:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    goto L_82AA9398;
L_82AA94E4:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AA9500;
    r28 = (r11 << 2);
    r31 = r31 + (1);
    r24 = 1;
    goto L_82AA9518;
L_82AA9500:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r31 = r31 + (2);
    r24 = 2;
    r11 = (r10 | r11);
    r28 = (((r11 << 2) | (r11 >> 30)) & 0x0003FFF8u);
L_82AA9518:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r9) == (0))) goto L_82AA952C;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (68))));
    goto L_82AA9530;
L_82AA952C:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (64))));
L_82AA9530:
    if (((r28) == (0))) goto L_82AA9790;
    r11 = r30 + (-1);
    if (((r16) == (r11))) goto L_82AA9560;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1))));
    r24 = r24 + (2);
    r10 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (2);
    r29 = (r11 | r10);
    goto L_82AA9568;
L_82AA9560:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (120))));
    r29 = r11 - r21;
L_82AA9568:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (204))));
    r10 = (r26 << 2);
    r22 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (62))));
    if (((r9) == (0))) goto L_82AA9588;
    goto L_82AA958C;
L_82AA9588:
    r11 = (r11 & 0x3u);
L_82AA958C:
    if (((r20) == (0))) goto L_82AA9598;
    r11 = 2;
L_82AA9598:
    if (((r11) < (1))) goto L_82AA9704;
    if (((r11) == (1))) goto L_82AA95F0;
    if (((r11) < (3))) goto L_82AA95CC;
    if (((r11) != (3))) goto L_82AA9790;
    r30 = (r28 << 2);
    r4 = r31;
    r5 = r30;
    r3 = r22;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r24 = r30 + r24;
    goto L_82AA9790;
L_82AA95CC:
    r9 = r23;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (200))));
    r8 = 16;
    r6 = r22;
    r5 = r21;
    r4 = r31;
    r3 = ((unsigned int)stack) + (368);
    r3 = (unsigned int)fn_82B68798(r3, r4, r5);
    goto L_82AA9788;
L_82AA95F0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (90))));
    r10 = 0x00040000u;
    r11 = (unsigned int)(16 - (int)r11);
    r10 = r10 | 0xE200u;
    r8 = (unsigned int)((int)r10 >> (r11 & 31));
    if (((int)(r28) <= (int)(r23))) goto L_82AA96BC;
    if (((r27) == (0))) goto L_82AA9638;
    r10 = (unsigned int)((int)r27 >> 4);
    r10 = r10 + (1);
    r9 = r11 + (-1);
    r11 = (unsigned int)((int)r8 / (int)r10);
    r10 = (r10 & ~r9);
    r8 = r11 + (1);
L_82AA9638:
    r7 = r23;
    r6 = r22;
    r5 = r21;
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82B67E60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r3;
    if (((r11) == (0))) goto L_82AA976C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (90))));
    r10 = 24000;
    r11 = (unsigned int)(16 - (int)r11);
    r8 = (unsigned int)((int)r10 >> (r11 & 31));
    if (((r27) == (0))) goto L_82AA969C;
    r10 = (unsigned int)((int)r27 >> 4);
    r10 = r10 + (1);
    r9 = r11 + (-1);
    r11 = (unsigned int)((int)r8 / (int)r10);
    r10 = (r10 & ~r9);
    r8 = r11 + (1);
L_82AA969C:
    r11 = (r23 << 2);
    r7 = r28 - r23;
    r6 = r11 + r22;
    r5 = r21 - r30;
    r4 = r30 + r31;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82B67E60(r3, r4, r5);
    goto L_82AA9760;
L_82AA96BC:
    if (((r27) == (0))) goto L_82AA96E8;
    r11 = (unsigned int)((int)r27 >> 4);
    r10 = r10 + (-1);
    r9 = r11 + (1);
    r11 = (unsigned int)((int)r8 / (int)r9);
    r10 = (r9 & ~r10);
    r8 = r11 + (1);
L_82AA96E8:
    r7 = r28;
    r6 = r22;
    r5 = r21;
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82B67E60(r3, r4, r5);
    goto L_82AA9788;
L_82AA9704:
    r9 = 1;
    r7 = r22;
    r6 = 0;
    r5 = r21;
    r4 = r31;
    r3 = ((unsigned int)stack) + (240);
    if (((int)(r28) <= (int)(r23))) goto L_82AA9780;
    r8 = r23;
    r3 = (unsigned int)fn_82B67650(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r3;
    if (((r11) == (0))) goto L_82AA976C;
    r11 = (r23 << 2);
    r5 = r21 - r3;
    r4 = r3 + r31;
    r9 = 1;
    r8 = r28 - r23;
    r7 = r11 + r22;
    r6 = 0;
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82B67650(r3, r4, r5);
L_82AA9760:
    r11 = r3 + r30;
    r24 = r11 + r24;
    goto L_82AA9774;
L_82AA976C:
    r24 = r29;
    r3 = r29 - r30;
L_82AA9774:
    r11 = r21 - r3;
    r21 = r11 - r30;
    goto L_82AA9790;
L_82AA9780:
    r8 = r28;
    r3 = (unsigned int)fn_82B67650(r3, r4, r5);
L_82AA9788:
    r24 = r3 + r24;
    r21 = r21 - r3;
L_82AA9790:
    if (((r20) == (0))) goto L_82AA9848;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (204))));
    r11 = (r26 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (4))));
    r8 = r15;
    r11 = r11 + r10;
    r10 = r31 + r17;
    r6 = r11 + (-1);
    r5 = (r10 << 2);
    r4 = 16;
L_82AA97BC:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (88))));
    r22 = r10 + r5;
    if (((r11) != (1))) goto L_82AA97F4;
    if (((int)(r23) <= (int)(0))) goto L_82AA9838;
    r11 = r22 + (-4);
    ctr = r23;
L_82AA97E0:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (1))));
    r6 = r6 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AA97E0;
    goto L_82AA9838;
L_82AA97F4:
    r10 = 1;
    r11 = r11 + (-1);
    r11 = (r10 << (r11 & 31));
    r10 = r11 + (-1);
    r7 = (unsigned int)(-1 - (int)r10);
    if (((int)(r23) <= (int)(0))) goto L_82AA9838;
    r11 = r22;
    ctr = r23;
L_82AA9818:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (1))));
    r6 = (unsigned int)(((char *)(r6) + (1)));
    if (((r9) != (1))) goto L_82AA982C;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    goto L_82AA9830;
L_82AA982C:
    *(unsigned int *)((r11)) = (unsigned int)(r7);
L_82AA9830:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82AA9818;
L_82AA9838:
    r4 = r4 + (-1);
    r8 = r8 + (4);
    if (((r4) != (0))) goto L_82AA97BC;
    goto L_82AA998C;
L_82AA9848:
    r11 = (unsigned int)((int)r23 >> 4);
    if (((int)(r28) >= (int)(r11))) goto L_82AA985C;
    r11 = r28;
L_82AA985C:
    if (((int)(r11) <= (int)(1))) goto L_82AA9884;
    r10 = r11 + (-1);
    r11 = r22;
    ctr = r10;
L_82AA9870:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AA9870;
L_82AA9884:
    if (((r27) == (0))) goto L_82AA98CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (204))));
    r11 = (r26 << 2);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r9 = r27;
    r11 = r11 + r10;
    if (((r8) == (0))) goto L_82AA98AC;
    r9 = (r27 << 1);
L_82AA98AC:
    if (((int)(r28) <= (int)(0))) goto L_82AA98CC;
    r11 = r11 + (-4);
    ctr = r28;
L_82AA98BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)((int)r10 * (int)r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82AA98BC;
L_82AA98CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82AA9900;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (204))));
    r11 = (r26 << 2);
    r9 = (r23 << 4);
    r22 = r11 + r10;
    r10 = r9 - r28;
    r11 = (r28 << 2);
    r5 = (r10 << 2);
    r4 = 0;
    r3 = r11 + r22;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82AA9900:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = 0;
    if (((r11) == (0))) goto L_82AA9920;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (188))));
    r10 = (r10 << 2);
    r4 = r11 + r10;
L_82AA9920:
    r5 = (r19 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (204))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (1404))));
    r11 = (r26 << 2);
    r5 = r5 + r4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (200))));
    r7 = (unsigned int)((int)r14 * (int)r9);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = r23;
    r4 = r11 + r10;
    r3 = (unsigned int)fn_82AA9100(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (4))));
    r27 = (r23 << 2);
    r11 = r31 + r17;
    r28 = r15 + (-4);
    r26 = (r11 << 2);
    r30 = 16;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (200))));
L_82AA996C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r28 = (unsigned int)(((char *)(r28) + (4)));
    r5 = r27;
    r4 = r29;
    r3 = r11 + r26;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r27 + r29;
    if (((r30) != (0))) goto L_82AA996C;
L_82AA998C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r31 + r23;
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (92))));
    r16 = r16 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = r24 + r10;
    *(unsigned int *)(((char *)(r18) + (4))) = (unsigned int)(r11);
    r18 = (unsigned int)(((char *)(r18) + (4)));
    r17 = r17 + r14;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r31 = r9 + r24;
    if (((int)(r16) < (int)(r30))) goto L_82AA9470;
L_82AA99BC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r11 + (1);
    r10 = r10 + r23;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    if (((int)(r11) < (int)(r9))) goto L_82AA93F4;
L_82AA99E0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) == (0))) goto L_82AA9A28;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (1404))));
    r30 = 16;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1420))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (1412))));
    r10 = (unsigned int)((int)r14 * (int)r10);
    r29 = (r10 << 2);
    r31 = r11 + (64);
    r28 = r9 - r11;
L_82AA9A0C:
    r5 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r31))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82AA9A0C;
L_82AA9A28:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    return;
}
