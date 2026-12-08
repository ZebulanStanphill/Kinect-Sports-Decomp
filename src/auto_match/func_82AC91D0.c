#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABDA10();
extern int fn_82ABE190();
extern int fn_82ABE9F0();
extern void fn_82AC6808();
extern int fn_82AC89B0();
extern int fn_82AC8A78();
extern int fn_82AC8B10();
extern int fn_82AC8D70();
extern int fn_82AC8FB8();
extern void fn_82AC90A8();
extern void fn_82ACB4F0();
extern int fn_82AE9600();
extern void fn_82AEA520();
extern int fn_82AEA6F8();
extern void fn_82AEAD60();
extern void fn_82AEB228();
extern void fn_82AEC7E8();
extern int fn_82AED5B8();
extern int fn_82B8AC10();
extern int memset();

void fn_82AC91D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[368];
    unsigned int r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = r6 + (-1);
    *(unsigned char *)((stack + (407))) = (unsigned char)(r5);
    r20 = 0;
    r14 = r4 + (24);
    r21 = r3;
    r17 = r4;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r22 = r6;
    r16 = r20;
    r15 = r20;
    r18 = r14 + (4);
L_82AC920C:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (732))));
    if (((r4) == (0))) goto L_82AC922C;
    r6 = 0;
    r5 = (unsigned int)((int)r16 * (12));
    r3 = r21;
    fn_82AC6808(r3, r4, r5);
    *(unsigned int *)(((char *)(r21) + (732))) = (unsigned int)(r20);
L_82AC922C:
    r4 = r17;
    r5 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r3 = r21;
    fn_82ACB4F0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
L_82AC9240:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r19 = (r10 & r11);
    if (((r19) == (0))) goto L_82AC9CD4;
    r4 = r19;
    r3 = r21;
    r3 = (unsigned int)fn_82AC8D70(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9AD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (732))));
    if (((r11) != (0))) goto L_82AC95A4;
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r5 = 0;
    r3 = r21;
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r11 & 0x1FFFu);
    r16 = r11 + (1);
    r4 = (unsigned int)((int)r16 * (12));
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r21) + (732))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC95A4;
    r28 = r11;
    if (((r11) == (0))) goto L_82AC95A4;
L_82AC92C4:
    r4 = r28;
    r3 = r21;
    r3 = (unsigned int)fn_82AC8D70(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9588;
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r25 = 8191;
L_82AC92E0:
    if (((r10) == (0))) goto L_82AC9314;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_82AC930C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r11 & 0x1FFFu);
    if (((r11) >= (r25))) goto L_82AC930C;
    r25 = r11;
L_82AC930C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82AC92E0;
L_82AC9314:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (48))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AC933C;
    r3 = r28;
    r3 = (unsigned int)fn_82ABDA10(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC933C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r11 = (r11 & 0x1FFFu);
    r25 = r11 + (1);
L_82AC933C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r26 = r20;
    r29 = r20;
L_82AC9348:
    if (((r30) == (0))) goto L_82AC93A8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AC93A0;
    r3 = r30;
    r3 = (unsigned int)fn_82ABE190(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9370;
    r29 = r30;
L_82AC9370:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82AC9388;
    r11 = r20;
    goto L_82AC9390;
L_82AC9388:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 & 0x1FFFu);
L_82AC9390:
    r11 = r11 + (1);
    if (((r11) <= (r26))) goto L_82AC93A0;
    r26 = r11;
L_82AC93A0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AC9348;
L_82AC93A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r27 = (r11 & 0x1FFFu);
    if (((r26) != (r27))) goto L_82AC93BC;
    r26 = r26 + (1);
L_82AC93BC:
    if (((r29) == (0))) goto L_82AC9484;
    if (((r22) == (0))) goto L_82AC9564;
    r31 = r28;
L_82AC93D0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (16))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC93EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 & 0x1FFFu);
    if (((r11) != (r27))) goto L_82AC9410;
L_82AC93EC:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC940C;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC93D0;
    goto L_82AC9410;
L_82AC940C:
    r31 = r20;
L_82AC9410:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (r10 & 0xFFFFE01Fu) | ((((r11 << 20) | (r11 >> 12))) & 0x00001FE0u);
    r29 = ((r10 >> 1) & 0x00000FFFu);
    if (((r31) == (0))) goto L_82AC9484;
L_82AC9428:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (r11 & 0x1FFFu);
    if (((r30) >= (r25))) goto L_82AC9484;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82AC89B0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9480;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82AC8A78(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9480;
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC9484;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC9428;
    goto L_82AC9484;
L_82AC9480:
    r25 = r30;
L_82AC9484:
    if (((r22) == (0))) goto L_82AC9564;
    r31 = r28;
L_82AC9490:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (16))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AC94AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 & 0x1FFFu);
    if (((r11) != (r27))) goto L_82AC94C8;
L_82AC94AC:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC9564;
    if (((r31) != (0))) goto L_82AC9490;
    goto L_82AC9564;
L_82AC94C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (r11 & 0x1FFFu);
    r29 = r11 + (1);
    if (((r29) <= (r26))) goto L_82AC9564;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82AC94E0:
    if (((r30) == (0))) goto L_82AC9544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r11) == (0))) goto L_82AC9504;
    r3 = r30;
    r3 = (unsigned int)fn_82ABE190(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC950C;
L_82AC9504:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AC94E0;
L_82AC950C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r10 & 0xFFFFE01Fu) | ((((r11 << 20) | (r11 >> 12))) & 0x00001FE0u);
    r30 = ((r10 >> 1) & 0x00000FFFu);
    r4 = r30;
    r3 = (unsigned int)fn_82AC89B0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9560;
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82AC8A78(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9560;
L_82AC9544:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC9564;
    if (((r31) != (0))) goto L_82AC94C8;
    goto L_82AC9564;
L_82AC9560:
    r26 = r29;
L_82AC9564:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (732))));
    r10 = (unsigned int)((int)r27 * (12));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (0))) goto L_82AC9CBC;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r26);
L_82AC9588:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC95A4;
    r28 = r11;
    if (((r11) != (0))) goto L_82AC92C4;
L_82AC95A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (732))));
    r11 = (r11 & 0x1FFFu);
    r11 = (unsigned int)((int)r11 * (12));
    r23 = r11 + r24;
    goto L_82AC9938;
L_82AC95BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r11) == (0))) goto L_82AC9934;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    if (((r10) > (r11))) goto L_82AC9934;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r8 = ((r11 >> 7) & 0x0000007Fu);
    if (((r8) < (1))) goto L_82AC95F4;
    r10 = 1;
    if (((r8) <= (31))) goto L_82AC95F8;
L_82AC95F4:
    r10 = r20;
L_82AC95F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AC9614;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AC9618;
L_82AC9614:
    r11 = r20;
L_82AC9618:
    r11 = (r11 & 0xFFu);
    r10 = (r10 & 0xFFu);
    if (((r10) == (r11))) goto L_82AC9934;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
L_82AC962C:
    if (((r11) == (0))) goto L_82AC9650;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (r9))) goto L_82AC9648;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AC962C;
L_82AC9648:
    r11 = 1;
    goto L_82AC9654;
L_82AC9650:
    r11 = r20;
L_82AC9654:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9934;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
L_82AC9660:
    if (((r11) == (0))) goto L_82AC9684;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (r19))) goto L_82AC967C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AC9660;
L_82AC967C:
    r11 = 1;
    goto L_82AC9688;
L_82AC9684:
    r11 = r20;
L_82AC9688:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AC9934;
    if (((r8) < (1))) goto L_82AC96A4;
    r11 = 1;
    if (((r8) <= (31))) goto L_82AC96A8;
L_82AC96A4:
    r11 = r20;
L_82AC96A8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC96BC;
    r28 = r19;
    r26 = r9;
    goto L_82AC96C4;
L_82AC96BC:
    r28 = r9;
    r26 = r19;
L_82AC96C4:
    r5 = r26;
    r4 = r28;
    r3 = r21;
    r3 = (unsigned int)fn_82AE9600(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9934;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r25 = r11;
    if (((r11) < (r10))) goto L_82AC96F4;
    r25 = r10;
L_82AC96F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r27 = r11;
    if (((r11) > (r10))) goto L_82AC970C;
    r27 = r10;
L_82AC970C:
    if (((r25) < (r27))) goto L_82AC9CC8;
    if (((r22) == (0))) goto L_82AC9750;
    *(unsigned __int64 *)(((char *)(r22) + (8))) = (unsigned __int64)(r20);
    r5 = r22;
    *(unsigned __int64 *)(((char *)(r22) + (16))) = (unsigned __int64)(r20);
    r4 = r17;
    *(unsigned __int64 *)(((char *)(r22) + (24))) = (unsigned __int64)(r20);
    r3 = r21;
    *(unsigned __int64 *)(((char *)(r22) + (32))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (40))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (48))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (56))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (64))) = (unsigned __int64)(r20);
    *(unsigned int *)(((char *)(r22) + (72))) = (unsigned int)(r20);
    fn_82AC90A8(r3, r4, r5);
L_82AC9750:
    r5 = 36;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r22);
    r4 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r21);
    r3 = ((unsigned int)stack) + (100);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    *(unsigned int *)((stack + (140))) = (unsigned int)(r21);
    r11 = (r11 & 0x1u);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r20);
    if (((r11) != (0))) goto L_82AC992C;
    r11 = (unsigned int)(*(const unsigned int *)((r14)));
    goto L_82AC9920;
L_82AC9788:
    if (((r30) == (r28))) goto L_82AC9910;
    if (((r30) == (r26))) goto L_82AC9910;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r29 = (r11 & 0x1FFFu);
    if (((r29) < (r27))) goto L_82AC98E8;
    r4 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC98E8;
    r4 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9830;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
    r31 = r30;
L_82AC97EC:
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9828;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC9ADC;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC97EC;
L_82AC9828:
    if (((r31) == (0))) goto L_82AC9ADC;
L_82AC9830:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r5 = 36;
    r4 = 0;
    r3 = ((unsigned int)stack) + (100);
    r31 = r11;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r20);
    if (((r22) == (0))) goto L_82AC9894;
    *(unsigned __int64 *)(((char *)(r22) + (8))) = (unsigned __int64)(r20);
    r5 = r22;
    *(unsigned __int64 *)(((char *)(r22) + (16))) = (unsigned __int64)(r20);
    r4 = r17;
    *(unsigned __int64 *)(((char *)(r22) + (24))) = (unsigned __int64)(r20);
    r3 = r21;
    *(unsigned __int64 *)(((char *)(r22) + (32))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (40))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (48))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (56))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (64))) = (unsigned __int64)(r20);
    *(unsigned int *)(((char *)(r22) + (72))) = (unsigned int)(r20);
    fn_82AC90A8(r3, r4, r5);
L_82AC9894:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC98E8;
    r11 = (unsigned int)(*(const unsigned int *)((r14)));
    goto L_82AC98DC;
L_82AC98A8:
    if (((r31) == (r30))) goto L_82AC98E8;
    if (((r31) == (r28))) goto L_82AC98CC;
    if (((r31) == (r26))) goto L_82AC98CC;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
L_82AC98CC:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC98E8;
L_82AC98DC:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC98A8;
L_82AC98E8:
    if (((r29) >= (r25))) goto L_82AC9934;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9934;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
L_82AC9910:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC992C;
L_82AC9920:
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) != (0))) goto L_82AC9788;
L_82AC992C:
    if (((r25) == (8191))) goto L_82AC9B38;
L_82AC9934:
    r24 = r24 + (12);
L_82AC9938:
    if (((r24) < (r23))) goto L_82AC95BC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (407))));
    if (((r11) == (0))) goto L_82AC9AD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (76))));
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82AC9AD0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AC9974;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AC9978;
L_82AC9974:
    r11 = r20;
L_82AC9978:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9AD0;
    r11 = ((r10) & 0x0001C000u);
    if (((r11) != (16384))) goto L_82AC9AD0;
    r11 = ((r10 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AC9AD0;
    r3 = r19;
    r3 = (unsigned int)fn_82AEA6F8(r3, r4, r5);
    if (((r3) != (1))) goto L_82AC9AD0;
    r11 = ((unsigned int)stack) + (52);
    r10 = ((unsigned int)stack) + (92);
    r10 = r10 | 0x1u;
    r11 = r11 | 0x1u;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = r19;
    r3 = r21;
    r3 = (unsigned int)fn_82AED5B8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AC9AD0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r22) == (0))) goto L_82AC9A20;
    *(unsigned __int64 *)(((char *)(r22) + (8))) = (unsigned __int64)(r20);
    r5 = r22;
    *(unsigned __int64 *)(((char *)(r22) + (16))) = (unsigned __int64)(r20);
    r4 = r17;
    *(unsigned __int64 *)(((char *)(r22) + (24))) = (unsigned __int64)(r20);
    r3 = r21;
    *(unsigned __int64 *)(((char *)(r22) + (32))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (40))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (48))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (56))) = (unsigned __int64)(r20);
    *(unsigned __int64 *)(((char *)(r22) + (64))) = (unsigned __int64)(r20);
    *(unsigned int *)(((char *)(r22) + (72))) = (unsigned int)(r20);
    fn_82AC90A8(r3, r4, r5);
L_82AC9A20:
    r5 = 36;
    *(unsigned int *)((stack + (212))) = (unsigned int)(r22);
    r4 = 0;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r21);
    r3 = ((unsigned int)stack) + (164);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    *(unsigned int *)((stack + (204))) = (unsigned int)(r21);
    r11 = (r11 & 0x1u);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r20);
    if (((r11) != (0))) goto L_82AC9C20;
    r11 = (unsigned int)(*(const unsigned int *)((r14)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82AC9C20;
L_82AC9A60:
    r3 = ((unsigned int)stack) + (160);
    if (((r31) != (r19))) goto L_82AC9A84;
    r4 = r30;
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9ABC;
    r4 = r30;
    goto L_82AC9A98;
L_82AC9A84:
    r4 = r31;
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9ABC;
    r4 = r31;
L_82AC9A98:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AC8FB8(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AC9C20;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AC9A60;
L_82AC9ABC:
    if (((r31) == (0))) goto L_82AC9C20;
    r4 = ((unsigned int)stack) + (88);
    r3 = r21;
    fn_82AEB228(r3, r4);
L_82AC9AD0:
    r11 = (r19 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AC9240;
L_82AC9ADC:
    r11 = (r28 & 0xFFFFFFFEu);
    r10 = (r30 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r7 = r11 + (-36);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (r5 & 0xFFFFFFFEu);
    *(unsigned int *)((r5)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    goto L_82AC9B88;
L_82AC9B38:
    r11 = (r28 & 0xFFFFFFFEu);
    r9 = r18 | 0x1u;
    r11 = r11 + (36);
    r10 = r11 + (4);
    r8 = r11 + (-36);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r6);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)((r18)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)((r18)));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r10);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    *(unsigned int *)((r18)) = (unsigned int)(r8);
L_82AC9B88:
    r10 = (r26 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r10 = r10 + (36);
    r8 = r10 + (4);
    r7 = r10 + (-36);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r5);
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (r6 & 0xFFFFFFFEu);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)((r6)) = (unsigned int)(r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    if (((r22) != (0))) goto L_82AC9C0C;
    r4 = r28;
    r3 = r21;
    r5 = (r11 & 0x1FFFu);
    fn_82AEC7E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r4 = r26;
    r3 = r21;
    r5 = (r11 & 0x1FFFu);
    fn_82AEC7E8(r3, r4, r5);
    goto L_82AC9C18;
L_82AC9C0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r11 = (r11 & 0x00001FFFu) | ((r10) & 0xFFFFE000u);
    *(unsigned int *)(((char *)(r26) + (20))) = (unsigned int)(r11);
L_82AC9C18:
    r15 = 1;
    goto L_82AC920C;
L_82AC9C20:
    r11 = (r30 & 0xFFFFFFFEu);
    r10 = (r19 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r7 = r11 + (-36);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = r30;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r19;
    r6 = (r6 & 0xFFFFFFFEu);
    r3 = r21;
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r31);
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r31 = (r31 & 0xFFFFFFFEu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((r31)) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    fn_82AEAD60(r3, r4, r5);
    if (((r22) != (0))) goto L_82AC9CA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r4 = r30;
    r3 = r21;
    r5 = (r11 & 0x1FFFu);
    fn_82AEC7E8(r3, r4, r5);
L_82AC9CA4:
    r6 = 1;
    r5 = 0;
    r4 = r19;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AC920C;
L_82AC9CBC:
    r4 = 4800;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AC9CC8:
    r4 = 4800;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AC9CD4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (732))));
    if (((r4) == (0))) goto L_82AC9CF4;
    r6 = 0;
    r5 = (unsigned int)((int)r16 * (12));
    r3 = r21;
    fn_82AC6808(r3, r4, r5);
    *(unsigned int *)(((char *)(r21) + (732))) = (unsigned int)(r20);
L_82AC9CF4:
    r11 = (r15 & 0xFFu);
    if (((r11) == (0))) goto L_82AC9D4C;
    if (((r22) != (0))) goto L_82AC9D4C;
    r31 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC9D4C;
    if (((r31) == (0))) goto L_82AC9D4C;
L_82AC9D18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14080))) goto L_82AC9D34;
    r4 = r31;
    r3 = r21;
    fn_82AEA520(r3, r4);
L_82AC9D34:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AC9D4C;
    if (((r31) != (0))) goto L_82AC9D18;
L_82AC9D4C:
    return;
}
