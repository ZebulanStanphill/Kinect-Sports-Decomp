#include "xdk/vectorintrinsics.h"

extern void fn_829F4D48();
extern void fn_829F4D58();
extern void fn_829F4D70();
extern void fn_82A05998();
extern void fn_82A05A90(unsigned int, __vector4);
extern int memset();

__vector4 fn_82A087D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v1, v59, v60, v61, v62, v63;

    *(double *)((stack + (-120))) = (double)(f31);
    r31 = r3 + (1040);
    r27 = r3;
    r3 = r31;
    r5 = 124;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16708))));
    fn_829F4D48(r3);
    r24 = 0;
    r26 = r31;
    r21 = r24;
    r28 = r24;
    r29 = r27 + (1404);
    r22 = -1;
    r23 = 16;
    r19 = -124;
    r20 = -108;
L_82A0882C:
    r25 = r29 + (4);
    r5 = 256;
    r4 = 0;
    r3 = r25;
    r3 = (unsigned int)memset(r3, r4, r5);
    *(unsigned int *)((r29)) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r29) + (-8))) = (unsigned int)(r22);
    r31 = r24;
    *(unsigned int *)(((char *)(r29) + (-4))) = (unsigned int)(r22);
    r30 = r29 + (-1404);
L_82A08854:
    r4 = ((unsigned int)stack) + (80);
    r3 = r21;
    fn_829F4D58(r3, r4);
    f0 = (double)(*(const float *)((stack + (92))));
    if (((f0) <= (f31))) goto L_82A08908;
    if (((r31) != (0))) goto L_82A0887C;
    *(unsigned int *)(((char *)(r30) + (1396))) = (unsigned int)(r24);
    goto L_82A088CC;
L_82A0887C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1396))));
    r10 = r11 + r28;
    r10 = (r10 << 4);
    r9 = r10 + r27;
    f13 = (double)(*(const float *)(((char *)(r9) + (1420))));
    if (((f0) <= (f13))) goto L_82A088A4;
    *(unsigned int *)(((char *)(r30) + (1400))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (1396))) = (unsigned int)(r31);
    goto L_82A088CC;
L_82A088A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1400))));
    if (((r11) == (-1))) goto L_82A088C8;
    r11 = r11 + r28;
    r11 = (r11 << 4);
    r10 = r11 + r27;
    f13 = (double)(*(const float *)(((char *)(r10) + (1420))));
    if (((f0) <= (f13))) goto L_82A088CC;
L_82A088C8:
    *(unsigned int *)(((char *)(r30) + (1400))) = (unsigned int)(r31);
L_82A088CC:
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    r11 = r28 + r31;
    r31 = r31 + (1);
    r8 = r11 + (88);
    v63 = __lvrx((const void *)(r23), (int)(r10));
    v62 = __lvlx((const void *)(r9), (int)(0));
    r7 = (r8 << 4);
    v61 = __vor(v62, v63);
    *(__vector4 *)(((const char *)(r7) + (int)(r27))) = v61;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r11 + (1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r31) < (8))) goto L_82A08854;
L_82A08908:
    *(unsigned int *)((r29)) = (unsigned int)(r31);
    if (((r31) == (0))) goto L_82A08944;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-8))));
    r10 = ((unsigned int)stack) + (96);
    r6 = r31;
    r11 = r11 + r28;
    r3 = r29 + (-236);
    r9 = r11 + (88);
    r8 = (r9 << 4);
    v60 = *(const __vector4 *)(((const char *)(r8) + (int)(r27)));
    *(__vector4 *)(r10) = v60;
    f2 = (double)(*(const float *)((stack + (108))));
    f1 = (double)(*(const float *)((stack + (104))));
    fn_82A05998(r3, f1, f2, r4);
L_82A08944:
    if (((r31) != (1))) goto L_82A0895C;
    r3 = r29 + (-236);
    v1 = *(const __vector4 *)(r25);
    fn_82A05A90(r3, v1);
    goto L_82A089C4;
L_82A0895C:
    v59 = __vspltisw(0x0);
    *(unsigned int *)(((char *)(r29) + (-132))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r29) + (-128))) = (unsigned int)(r24);
    *(__vector4 *)(((const char *)(r29) + (int)(r19))) = v59;
    *(__vector4 *)(((const char *)(r29) + (int)(r20))) = v59;
    if (((r31) != (8))) goto L_82A089C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16712))));
    if (((r11) != (0))) goto L_82A089C4;
    if (((r21) == (12))) goto L_82A08994;
    if (((r21) != (13))) goto L_82A089C4;
L_82A08994:
    r4 = ((unsigned int)stack) + (112);
    r3 = r21;
    fn_829F4D58(r3, r4);
    f0 = (double)(*(const float *)((stack + (124))));
    if (((f0) <= (f31))) goto L_82A089C4;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r31 = r31 + (1);
    r11 = r11 + (1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r31) < (14))) goto L_82A08994;
L_82A089C4:
    r28 = r28 + (31);
    r21 = r21 + (1);
    r29 = r29 + (496);
    r26 = r26 + (4);
    if (((r28) < (961))) goto L_82A0882C;
    fn_829F4D70();
    f31 = (double)(*(const double *)((stack + (-120))));
    return v1;
}
