#include "xdk/vectorintrinsics.h"

extern void fn_82D80C18();
extern void fn_82D80C30();
extern int fn_82DB7590();
extern unsigned int lbl_8323B520[];

void fn_82DB7E98(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f29);
    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    f31 = f1;
    r29 = r3;
    r26 = (unsigned int)&lbl_8323B520;
L_82DB7ECC:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (148))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r27) + (148))) = (unsigned int)(r11);
L_82DB7EDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    f13 = f31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    r28 = -1;
    r3 = 0;
    f0 = (double)(*(const float *)(((char *)(r11) + (220))));
    *(float *)((stack + (80))) = (float)(f0);
    if (((int)(r10) <= (int)(0))) goto L_82DB8194;
    r11 = (r10 & 0xFFFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r8 = -112;
    r5 = 0;
    r9 = r4;
    ctr = r11;
L_82DB7F18:
    f0 = (double)(*(const float *)((r9)));
    if (((f0) < (f13))) goto L_82DB7F6C;
    if (((f0) != (f13))) goto L_82DB7F78;
    if (((r28) == (-1))) goto L_82DB7F78;
    r11 = r8 + r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (212))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    if (((r10) < (r11))) goto L_82DB7F6C;
    if (((r10) != (r11))) goto L_82DB7F78;
    if (((r7) >= (r6))) goto L_82DB7F78;
L_82DB7F6C:
    r8 = r5;
    f13 = f0;
    r28 = r3;
L_82DB7F78:
    r3 = r3 + (1);
    r5 = r5 + (112);
    r9 = r9 + (112);
    if (--ctr != 0) goto L_82DB7F18;
    if (((int)(r28) < (int)(0))) goto L_82DB8194;
    r30 = (unsigned int)((int)r28 * (112));
    r31 = r30 + r4;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (39))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = r11 | 0x1u;
    *(unsigned char *)(((char *)(r31) + (39))) = (unsigned char)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (39))));
    r6 = (r7 >> 3);
    r5 = (~(r6 | r6));
    r4 = (r5 & 0x1u);
    if (((r4) != (0))) goto L_82DB801C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r11);
    if (((r11) == (r28))) goto L_82DB7EDC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r8 = (unsigned int)((int)r11 * (112));
    r9 = 14;
    r11 = r10 + r30;
    r10 = r8 + r10;
    r10 = r10 - r11;
    ctr = r9;
L_82DB8008:
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82DB8008;
    goto L_82DB7EDC;
L_82DB801C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r11 = 14;
    r9 = ((unsigned int)stack) + (104);
    r10 = r10 + r30;
    r10 = r10 + (-8);
    ctr = r11;
L_82DB8034:
    if (--ctr != 0) goto L_82DB8034;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r11);
    if (((r11) == (r28))) goto L_82DB8080;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r8 = (unsigned int)((int)r11 * (112));
    r9 = 14;
    r11 = r10 + r30;
    r10 = r8 + r10;
    r10 = r10 - r11;
    ctr = r9;
L_82DB8070:
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82DB8070;
L_82DB8080:
    f0 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(*(const float *)(((char *)(r29) + (24))));
    f13 = (double)(float)(f12 - f0);
    *(float *)((stack + (104))) = (float)(f13);
    *(float *)((stack + (96))) = (float)(f0);
    *(float *)(((char *)(r29) + (20))) = (float)(f0);
    *(float *)((stack + (100))) = (float)(f12);
    if (((f13) != (f30))) goto L_82DB80AC;
    f0 = f30;
    goto L_82DB80B0;
L_82DB80AC:
    f0 = (double)(float)(f29 / f13);
L_82DB80B0:
    r10 = ((unsigned int)stack) + (96);
    *(float *)((stack + (108))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r9 = ((unsigned int)stack) + (96);
    r8 = r11 + (464);
    r7 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    *(unsigned __int64 *)(((char *)(r11) + (464))) = (unsigned __int64)(r7);
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    *(unsigned __int64 *)(((char *)(r11) + (472))) = (unsigned __int64)(r6);
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r3 = (unsigned int)(*(const unsigned __int64 *)((r9)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (120))));
    *(unsigned __int64 *)(((char *)(r11) + (80))) = (unsigned __int64)(r3);
    r3 = r29;
    *(unsigned __int64 *)(((char *)(r11) + (88))) = (unsigned __int64)(r5);
    f1 = (double)(*(const float *)(((char *)(r29) + (28))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (120))));
    f2 = (double)(*(const float *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = r11 + (80);
    r5 = ((unsigned int)stack) + (112);
    if (((r10) != (0))) goto L_82DB8124;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82DB8128;
L_82DB8124:
    r3 = (unsigned int)fn_82DB7590(r3, r4, r5);
L_82DB8128:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r27) + (148))) = (unsigned int)(r11);
    if (((r11) == (1))) goto L_82DB81FC;
    if (((r11) != (0))) goto L_82DB7ECC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (156))));
    if (((r11) != (0))) goto L_82DB7ECC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (140))));
    if (((r11) == (0))) goto L_82DB8170;
    r3 = r27;
    fn_82D80C18(r3);
L_82DB8170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (164))));
    if (((r11) != (1))) goto L_82DB7ECC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    if (((r11) == (0))) goto L_82DB7ECC;
    r3 = r27;
    fn_82D80C30(r3);
    goto L_82DB7ECC;
L_82DB8194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r27) + (148))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82DB81E4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (156))));
    if (((r11) != (0))) goto L_82DB81E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (140))));
    if (((r11) == (0))) goto L_82DB81C4;
    r3 = r27;
    fn_82D80C18(r3);
L_82DB81C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (164))));
    if (((r11) != (1))) goto L_82DB81E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    if (((r11) == (0))) goto L_82DB81E4;
    r3 = r27;
    fn_82D80C30(r3);
L_82DB81E4:
    r3 = 0;
    f29 = (double)(*(const double *)((stack + (-80))));
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
L_82DB81FC:
    if (((r11) != (0))) goto L_82DB8240;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (156))));
    if (((r11) != (0))) goto L_82DB8240;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (140))));
    if (((r11) == (0))) goto L_82DB8220;
    r3 = r27;
    fn_82D80C18(r3);
L_82DB8220:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (164))));
    if (((r11) != (1))) goto L_82DB8240;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    if (((r11) == (0))) goto L_82DB8240;
    r3 = r27;
    fn_82D80C30(r3);
L_82DB8240:
    r3 = 3;
    f29 = (double)(*(const double *)((stack + (-80))));
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
