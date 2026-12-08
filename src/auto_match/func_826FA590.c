#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern void fn_8267C498();
extern int fn_826C6248();
extern void fn_826C8C70();
extern unsigned int fn_826E7408();
extern unsigned int fn_826E7438();
extern int fn_826E7800();
extern void fn_826E7990();
extern void fn_826E7B08();
extern void fn_826E8AF0();
extern void fn_826E8E18();
extern void fn_826E92E8();
extern void fn_826E9330();
extern int fn_826E95F8();

double fn_826FA590(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r22 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = r10 - r9;
    r17 = r10 + r11;
    r3 = (unsigned int)fn_826E7408(r3);
    r16 = r3 - r17;
    r3 = r31;
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826FAA60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(1))) goto L_826FA5F4;
    r3 = r31;
    fn_826E7990(r3);
L_826FA5F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r20 = r29;
    r9 = r11 + (1);
    r18 = r29;
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_826C6248(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_826FA63C;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA63C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r27 = (r30 & 0x00000002u);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = r11 + (2);
    r28 = (r30 & 0xFFu);
    r11 = r9 + r11;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    r11 = (r9 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_826FA6CC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (171))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 | 0x2u;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r10 = r9 - r10;
    *(unsigned char *)((stack + (171))) = (unsigned char)(r11);
    if (((int)(r10) >= (int)(2))) goto L_826FA6A0;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA6A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
L_826FA6CC:
    r19 = (r28 & 0x00000004u);
    if (((r19) == (0))) goto L_826FA6EC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (171))));
    r4 = ((unsigned int)stack) + (132);
    r3 = r31;
    r11 = r11 | 0x4u;
    *(unsigned char *)((stack + (171))) = (unsigned char)(r11);
    fn_826E8AF0(r3, r4);
L_826FA6EC:
    r21 = (r28 & 0x00000008u);
    if (((r21) == (0))) goto L_826FA70C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (171))));
    r4 = ((unsigned int)stack) + (100);
    r3 = r31;
    r11 = r11 | 0x8u;
    *(unsigned char *)((stack + (171))) = (unsigned char)(r11);
    fn_826E8E18(r3, r4);
L_826FA70C:
    r23 = (r28 & 0x00000010u);
    if (((r23) == (0))) goto L_826FA78C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (171))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 | 0x10u;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r10 = r10 - r9;
    *(unsigned char *)((stack + (171))) = (unsigned char)(r11);
    if (((int)(r10) >= (int)(2))) goto L_826FA744;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA744:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r8);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (156))) = (float)(f0);
L_826FA78C:
    r25 = (r28 & 0x00000020u);
    if (((r25) == (0))) goto L_826FA7A4;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_826E95F8(r3, r4);
    r18 = r3;
L_826FA7A4:
    r24 = (r28 & 0x00000040u);
    if (((r24) == (0))) goto L_826FA804;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (171))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 | 0x40u;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r10 = r10 - r9;
    *(unsigned char *)((stack + (171))) = (unsigned char)(r11);
    if (((int)(r10) >= (int)(2))) goto L_826FA7DC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA7DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    *(unsigned short *)((stack + (168))) = (unsigned short)(r11);
L_826FA804:
    r26 = (r28 & 0x00000080u);
    if (((r26) == (0))) goto L_826FA8DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_826FA830;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA830:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r11 + (2);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r29);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    r11 = r10 - r11;
    if (((r22) < (6))) goto L_826FA8A0;
    if (((int)(r11) >= (int)(4))) goto L_826FA864;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA864:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (4);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r20 = (r10 | r11);
    goto L_826FA8D8;
L_826FA8A0:
    if (((int)(r11) >= (int)(2))) goto L_826FA8B4;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_826FA8B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r20 = (r11 & 0xFFFFu);
L_826FA8D8:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
L_826FA8DC:
    r4 = r17;
    r3 = r31;
    fn_826E7B08(r3, r4);
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r29 = (r28 & 0x1u);
    fn_826C8C70(r3, r4);
    if (((r27) == (0))) goto L_826FA924;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r3 = r31;
    r5 = (r11 & 0xFFFFu);
    fn_826C8C70(r3, r4);
L_826FA924:
    if (((r19) == (0))) goto L_826FA948;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r4 = ((unsigned int)stack) + (132);
    r3 = r31;
    fn_826E9330(r3, r4);
L_826FA948:
    if (((r21) == (0))) goto L_826FA96C;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r4 = ((unsigned int)stack) + (100);
    r3 = r31;
    fn_826E92E8(r3, r4);
L_826FA96C:
    if (((r23) == (0))) goto L_826FA990;
    f1 = (double)(*(const float *)((stack + (156))));
    *(double *)((stack + (32))) = (double)(f1);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (32))));
    r3 = r31;
    fn_826C8C70(r3, r4);
L_826FA990:
    if (((r25) == (0))) goto L_826FA9C0;
    if (((r18) == (0))) goto L_826FA9A8;
    r5 = r18;
    goto L_826FA9B0;
L_826FA9A8:
L_826FA9B0:
    r3 = r31;
    fn_826C8C70(r3, r4);
L_826FA9C0:
    if (((r24) == (0))) goto L_826FA9DC;
    r5 = (unsigned int)(*(const unsigned short *)((stack + (168))));
    r3 = r31;
    fn_826C8C70(r3, r4);
L_826FA9DC:
    if (((r26) == (0))) goto L_826FA9F8;
    r5 = r20;
    r3 = r31;
    fn_826C8C70(r3, r4);
L_826FA9F8:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_826FAA14;
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_826FAA14;
    goto L_826FAA2C;
L_826FAA14:
    if (((r11) != (0))) goto L_826FAA34;
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_826FAA34;
L_826FAA2C:
    r3 = r31;
    fn_826C8C70(r3, r4);
L_826FAA34:
    if (((r18) == (0))) goto L_826FAA44;
    r3 = r18;
    fn_8267BE38(r3);
L_826FAA44:
    r4 = r17;
    r3 = r31;
    fn_826E7B08(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_826FAA60;
    fn_8267C498(r3);
L_826FAA60:
    r3 = r16;
    return f1;
}
