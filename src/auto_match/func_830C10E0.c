#include "xdk/vectorintrinsics.h"

extern int fn_82C8FB00();

void fn_830C10E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (50))));
    r20 = r9;
    r21 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (74))));
    r22 = r4;
    r15 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (348))));
    r17 = r5;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (352))));
    r19 = r6;
    r27 = r7;
    r18 = r8;
    r25 = (unsigned int)((int)r11 >> 1);
    r9 = r9 + r7;
    if (((int)(r11) <= (int)(1))) goto L_830C11AC;
    r8 = r11 + (1);
    r31 = r9 + (16);
    r8 = (r8 << 2);
    r29 = r10 + (4);
    r28 = r8 + r10;
    r26 = r7 - r9;
    r30 = r11 + (-1);
L_830C1150:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (1))) goto L_830C1174;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-4))));
    if (((r11) != (1))) goto L_830C1174;
    r4 = r23;
    r3 = r26 + r31;
    r3 = (unsigned int)fn_82C8FB00(r3, r4);
L_830C1174:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (1))) goto L_830C1198;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    if (((r11) != (1))) goto L_830C1198;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82C8FB00(r3, r4);
L_830C1198:
    r30 = r30 + (-1);
    r29 = r29 + (4);
    r28 = r28 + (4);
    r31 = r31 + (16);
    if (((r30) != (0))) goto L_830C1150;
L_830C11AC:
    if (((int)(r25) <= (int)(1))) goto L_830C1204;
    r31 = r20 + (16);
    r30 = r24 + (4);
    r28 = r18 - r20;
    r29 = r25 + (-1);
L_830C11C4:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (1))) goto L_830C11F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    if (((r11) != (1))) goto L_830C11F4;
    r4 = r16;
    r3 = r28 + r31;
    r3 = (unsigned int)fn_82C8FB00(r3, r4);
    r4 = r16;
    r3 = r31;
    r3 = (unsigned int)fn_82C8FB00(r3, r4);
L_830C11F4:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    r31 = r31 + (16);
    if (((r29) != (0))) goto L_830C11C4;
L_830C1204:
    r4 = 16;
    r7 = (unsigned int)((int)r23 >> 4);
    r6 = (r23 << 1);
    r8 = r4;
L_830C1214:
    if (((int)(r7) <= (int)(0))) goto L_830C1248;
    r10 = r22;
    ctr = r7;
    r11 = r27;
    r9 = r4;
L_830C122C:
    v63 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v62 = *(const __vector4 *)(r11);
    r11 = r11 + (32);
    *(__vector4 *)(r10) = v61;
    r10 = r10 + (16);
    if (--ctr != 0) goto L_830C122C;
L_830C1248:
    r8 = r8 + (-1);
    r22 = r21 + r22;
    r27 = r6 + r27;
    if (((r8) != (0))) goto L_830C1214;
    r30 = (r16 & 0xFFFFFFF0u);
    r27 = (r16 << 1);
    r28 = 8;
    r29 = 255;
L_830C1268:
    r31 = 0;
    if (((int)(r30) <= (int)(0))) goto L_830C1304;
    r11 = r30 + (-1);
    r10 = r19;
    r11 = (r11 >> 4);
    r9 = r18;
    r8 = r11 + (1);
    r11 = r20 + (16);
    r7 = r18 - r20;
    r6 = r17 - r19;
    r31 = (r8 << 4);
    ctr = r8;
    r3 = r4;
L_830C12A0:
    r5 = r7 + r11;
    v60 = __lvlx((const void *)(r7), (int)(r11));
    r8 = r11 + (-16);
    v59 = __lvrx((const void *)(r3), (int)(r9));
    v58 = __lvlx((const void *)(r9), (int)(0));
    r9 = r9 + (32);
    v57 = __lvlx((const void *)(r11), (int)(0));
    v56 = __vor(v58, v59);
    v55 = __lvrx((const void *)(r4), (int)(r11));
    r11 = r11 + (32);
    v54 = __lvrx((const void *)(r4), (int)(r5));
    v53 = __vor(v57, v55);
    v52 = __lvlx((const void *)(r8), (int)(0));
    v51 = __vor(v60, v54);
    v50 = __lvrx((const void *)(r4), (int)(r8));
    r5 = r6 + r10;
    v49 = __vor(v52, v50);
    __stvlx(v48, (void *)(r6), (int)(r10));
    __stvrx(v48, (void *)(r5), (int)(r4));
    __stvlx(v47, (void *)(r10), (int)(0));
    __stvrx(v47, (void *)(r10), (int)(r4));
    r10 = r10 + (16);
    if (--ctr != 0) goto L_830C12A0;
L_830C1304:
    if (((int)(r31) >= (int)(r16))) goto L_830C1374;
    r6 = r16 - r31;
    r11 = (r31 << 1);
    r9 = r31 + r19;
    r10 = r11 + r20;
    r7 = r18 - r20;
    r8 = r17 - r19;
    ctr = r6;
L_830C1328:
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r10))));
    r11 = (unsigned int)(short)r11;
    if (((r11) <= (255))) goto L_830C1344;
    r11 = (r11 >> 31);
    r6 = r11 + (-1);
    r11 = (r6 & r29);
L_830C1344:
    *(unsigned char *)(((const char *)(r9) + (int)(r8))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    r11 = (unsigned int)(short)r11;
    if (((r11) <= (255))) goto L_830C1364;
    r11 = (r11 >> 31);
    r6 = r11 + (-1);
    r11 = (r6 & r29);
L_830C1364:
    *(unsigned char *)((r9)) = (unsigned char)(r11);
    r10 = r10 + (2);
    r9 = r9 + (1);
    if (--ctr != 0) goto L_830C1328;
L_830C1374:
    r28 = r28 + (-1);
    r17 = r15 + r17;
    r19 = r15 + r19;
    r18 = r27 + r18;
    r20 = r27 + r20;
    if (((r28) != (0))) goto L_830C1268;
    return;
}
