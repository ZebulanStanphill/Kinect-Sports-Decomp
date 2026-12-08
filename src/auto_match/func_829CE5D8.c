#include "xdk/vectorintrinsics.h"

extern int KeSetEvent();
extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern unsigned int fn_82639358();
extern unsigned int fn_82648AC8();
extern unsigned int fn_82648AD0();
extern void fn_82648B08();
extern void fn_829CAD30();
extern void fn_829CDF10();
extern unsigned int lbl_83214FF4[];
extern unsigned int lbl_83215000[];

unsigned int fn_829CE5D8(void)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_83215000;
    r23 = 0;
    r31 = (unsigned int)&lbl_83215000;
    r24 = (unsigned int)&lbl_83214FF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1240))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1224))));
    if (((r11) == (0))) goto L_829CE614;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83214FF4)));
    r28 = 1;
    if (((r11) == (0))) goto L_829CE618;
L_829CE614:
    r28 = r23;
L_829CE618:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) != (0))) goto L_829CE650;
    r11 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r4 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r23);
    fn_82648B08(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
L_829CE650:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82648AC8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = r3;
    r3 = r11;
    r3 = (unsigned int)fn_82639358(r3);
    r26 = 0x80000000u;
    r27 = r3;
    if (((r3) == (r26))) goto L_829CE688;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82648AD0(r3);
    r29 = r3;
    goto L_829CE68C;
L_829CE688:
    r29 = r30;
L_829CE68C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1192))));
    if (((r11) == (0))) goto L_829CE91C;
    r3 = r31 + (1456);
    r3 = (unsigned int)KfAcquireSpinLock(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1296))));
    r22 = r3;
    if (((r28) == (0))) goto L_829CE6BC;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (1236))) = (unsigned int)(r11);
    goto L_829CE6C8;
L_829CE6BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1236))));
    if (((r11) == (0))) goto L_829CE78C;
L_829CE6C8:
    if (((r25) == (0))) goto L_829CE910;
    if (((r30) == (0))) goto L_829CE910;
    r11 = r25 - r29;
    r9 = r29 - r25;
    if (((r11) >= (r9))) goto L_829CE6EC;
    r9 = r11;
L_829CE6EC:
    r11 = (r9 / r10);
    r8 = (unsigned int)((int)r11 * (int)r10);
    r11 = r9 - r8;
    if (((r11) < (50000))) goto L_829CE714;
    r8 = r8 + (15536);
    if (((r11) <= (r8))) goto L_829CE734;
L_829CE714:
    r11 = (r10 >> 1);
    *(unsigned int *)(((char *)(r31) + (1228))) = (unsigned int)(r29);
    r9 = r29;
    *(unsigned int *)(((char *)(r31) + (1236))) = (unsigned int)(r23);
    r11 = r29 - r11;
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r11);
    r11 = r23;
    goto L_829CE790;
L_829CE734:
    r11 = (r10 >> 1);
    r9 = r11 + r9;
    r7 = (r9 / r10);
    r6 = (unsigned int)((int)r7 * (int)r10);
    r9 = r9 - r6;
    if (((r9) < (50000))) goto L_829CE75C;
    if (((r9) <= (r8))) goto L_829CE774;
L_829CE75C:
    r9 = r29 - r11;
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r29);
    r11 = r23;
    *(unsigned int *)(((char *)(r31) + (1236))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (1228))) = (unsigned int)(r9);
    goto L_829CE790;
L_829CE774:
    r11 = r30 - r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1228))));
    *(unsigned int *)(((char *)(r31) + (1236))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r11);
    r11 = r23;
    goto L_829CE790;
L_829CE78C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1228))));
L_829CE790:
    if (((r28) == (0))) goto L_829CE7E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1460))));
    r10 = r31 + (1476);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1508))));
    r11 = (r11 << 3);
    if (((r11) != (0))) goto L_829CE7B4;
    r11 = r11 ^ 0x8u;
L_829CE7B4:
    r4 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1464))));
    r10 = r31 + (1492);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1512))));
    r11 = (r11 << 3);
    if (((r11) != (0))) goto L_829CE7D4;
    r11 = r11 ^ 0x8u;
L_829CE7D4:
    r5 = r11 + r10;
    r3 = r31 + (1160);
    fn_829CAD30(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1296))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1228))));
L_829CE7E8:
    *(unsigned int *)(((char *)(r31) + (1240))) = (unsigned int)(r11);
    r11 = r25;
    if (((r27) != (r26))) goto L_829CE800;
    r11 = r9;
L_829CE800:
    r8 = r29 - r11;
    r11 = r11 - r29;
    if (((r11) >= (r8))) goto L_829CE814;
    r8 = r11;
L_829CE814:
    r11 = (r8 / r10);
    r7 = 0x00030000u;
    r6 = (unsigned int)((int)r11 * (int)r10);
    r11 = r7 | 0xD40u;
    r7 = r8 - r6;
    if (((r7) < (r11))) goto L_829CE840;
    r6 = r10 - r11;
    if (((r7) <= (r6))) goto L_829CE84C;
L_829CE840:
    *(unsigned int *)(((char *)(r31) + (1228))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (1216))) = (unsigned int)(r29);
    goto L_829CE8AC;
L_829CE84C:
    r7 = (r10 >> 1);
    r5 = r11;
    r4 = r7 + r8;
    r3 = (r4 / r10);
    r11 = (unsigned int)((int)r3 * (int)r10);
    r11 = r4 - r11;
    if (((r11) < (r5))) goto L_829CE878;
    if (((r11) <= (r6))) goto L_829CE8AC;
L_829CE878:
    r11 = (r10 << 2);
    r8 = r29 - r9;
    r7 = r10 + r11;
    r6 = (r7 >> 2);
    if (((r8) <= (r6))) goto L_829CE8A4;
    r11 = r9;
    *(unsigned int *)(((char *)(r31) + (1228))) = (unsigned int)(r29);
    r9 = r29;
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r11);
    goto L_829CE8A8;
L_829CE8A4:
    *(unsigned int *)(((char *)(r31) + (1232))) = (unsigned int)(r29);
L_829CE8A8:
    *(unsigned int *)(((char *)(r31) + (1216))) = (unsigned int)(r9);
L_829CE8AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1460))));
    *(unsigned int *)(((char *)(r31) + (1220))) = (unsigned int)(r29);
    if (((r11) == (0))) goto L_829CE8E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1468))));
    if (((r10) != (0))) goto L_829CE8E0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1508))));
    r10 = r23;
    *(unsigned int *)(((char *)(r31) + (1468))) = (unsigned int)(r11);
    r9 = r9 ^ 0x1u;
    *(unsigned int *)(((char *)(r31) + (1460))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (1508))) = (unsigned int)(r9);
L_829CE8E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1464))));
    if (((r11) == (0))) goto L_829CE910;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1472))));
    if (((r10) != (0))) goto L_829CE910;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1512))));
    r10 = r23;
    *(unsigned int *)(((char *)(r31) + (1472))) = (unsigned int)(r11);
    r9 = r9 ^ 0x1u;
    *(unsigned int *)(((char *)(r31) + (1464))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (1512))) = (unsigned int)(r9);
L_829CE910:
    r4 = r22;
    r3 = r31 + (1456);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
L_829CE91C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    if (((r11) == (0))) goto L_829CE934;
    fn_829CDF10();
    return r3;
L_829CE934:
    r5 = 0;
    r4 = 1;
    r3 = r31 + (68);
    r3 = (unsigned int)KeSetEvent(r3, r4, r5);
    return r3;
}
