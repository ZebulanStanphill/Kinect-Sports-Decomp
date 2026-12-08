#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern void fn_82CF6B28();

void fn_82D71030(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r17 = 0;
    r25 = r3;
    r16 = r4;
    r14 = r5;
    r15 = r17;
    r21 = (unsigned int)(*(const unsigned int *)((r11)));
    r18 = r17;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 512;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D7108C;
    r28 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r17);
    goto L_82D71090;
L_82D7108C:
    r28 = r17;
L_82D71090:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r26 = 1;
    r23 = r17;
    r11 = r11 + r21;
    r27 = r21 + (16);
    r20 = r11 + (16);
    r31 = r28 + (16);
    r30 = r28 + (512);
    r22 = r17;
    r19 = r17;
    r24 = 4;
L_82D710BC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (3))));
    r10 = r27 + (-4);
    r8 = r27 - r31;
    r9 = (r11 >> 4);
    r11 = r31 + (8);
    ctr = r9;
L_82D710D4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (-8))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(((char *)(r10) + (16)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82D710D4;
    r9 = 8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (3))));
    r10 = ((unsigned int)stack) + (204);
    r27 = r11 + r27;
    r11 = r16 + (-4);
    ctr = r9;
L_82D71114:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82D71114;
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r10 = 16;
    r11 = (r11 & 0xFFu);
    r11 = (r11 & 0xFFFFFFF7u);
    r11 = r11 + (-1);
    if (((r11) > (5))) goto L_82D7117C;
    ctr = r11;
    if (((r11) == (0))) goto L_82D71178;
    if (--ctr == 0) goto L_82D7115C;
    if (--ctr == 0) goto L_82D7115C;
    if (--ctr == 0) goto L_82D71158;
    if (--ctr != 0) goto L_82D7115C;
L_82D71158:
    r10 = 32;
L_82D7115C:
    r5 = r10 + r31;
    ctr = r14;
    r4 = r31;
    r3 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int (*)())ctr)();
    r31 = r3;
    goto L_82D7117C;
L_82D71178:
    r31 = r31 + (16);
L_82D7117C:
    if (((r27) != (r20))) goto L_82D711DC;
    if (((r18) == (0))) goto L_82D711AC;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 512;
    r4 = r18;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D711AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r18 = r21;
    if (((int)(r26) >= (int)(r11))) goto L_82D713A4;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r26 = r26 + (1);
    r21 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r11))));
    r24 = r24 + (4);
    r27 = r21 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r11 = r11 + r21;
    r20 = r11 + (16);
L_82D711DC:
    r11 = r31 + (128);
    if (((r11) <= (r30))) goto L_82D710BC;
    r11 = (r23 & 0xFFu);
    if (((r11) != (0))) goto L_82D7120C;
    r11 = r31 - r28;
    r23 = 1;
    r22 = r11 + (-16);
    r31 = ((unsigned int)stack) + (80);
    r30 = ((unsigned int)stack) + (208);
    goto L_82D710BC;
L_82D7120C:
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(496 - (int)r22);
    r29 = r31 - r11;
    if (((int)(r29) > (int)(r10))) goto L_82D71270;
    r9 = (unsigned int)((int)r29 >> 4);
    r11 = ((unsigned int)stack) + (76);
    r10 = r22 + r28;
    r10 = r10 + (12);
    ctr = r9;
L_82D71234:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(((char *)(r11) + (16)));
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (16)));
    if (--ctr != 0) goto L_82D71234;
    r22 = r29 + r22;
    if (((int)(r22) >= (int)(496))) goto L_82D7126C;
    r31 = ((unsigned int)stack) + (80);
    goto L_82D710BC;
L_82D7126C:
    r23 = r17;
L_82D71270:
    *(unsigned int *)((r28)) = (unsigned int)(r22);
    if (((int)(r15) < (int)(r26))) goto L_82D712E0;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r31 = r11 + (1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r10 & 0x3FFFFFFFu);
    r30 = r11 - r26;
    if (((int)(r10) >= (int)(r31))) goto L_82D712C0;
    r11 = (r10 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D712B0;
    r11 = r31;
L_82D712B0:
    r6 = 4;
    r5 = r11;
    r4 = r25;
L_82D712C0:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r5 = (r30 << 2);
    r4 = r24 + r11;
    r3 = r4 + (4);
    fn_82CF6B28(r3, r4, r5);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r31);
    r26 = r26 + (1);
    r24 = r24 + (4);
L_82D712E0:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r15 = r15 + (1);
    *(unsigned int *)(((const char *)(r19) + (int)(r11))) = (unsigned int)(r28);
    r19 = r19 + (4);
    if (((r18) == (0))) goto L_82D71304;
    r28 = r18;
    r18 = r17;
    goto L_82D71338;
L_82D71304:
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 512;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D71334;
    r28 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r17);
    goto L_82D71338;
L_82D71334:
    r28 = r17;
L_82D71338:
    r11 = (r23 & 0xFFu);
    r31 = r28 + (16);
    r30 = r28 + (512);
    if (((r11) == (0))) goto L_82D710BC;
    r11 = (unsigned int)((int)r29 >> 4);
    r9 = (unsigned int)(-(int)r31);
    r8 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (68);
    r7 = ((unsigned int)stack) + (84);
    ctr = r11;
    r8 = r9 + r8;
    r11 = r31 + (8);
    r9 = r9 + r7;
L_82D71370:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)(((char *)(r11) + (-8))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(((char *)(r10) + (16)));
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r5);
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82D71370;
    r31 = r29 + r31;
    r23 = r17;
    goto L_82D710BC;
L_82D713A4:
    r11 = (r23 & 0xFFu);
    if (((r11) != (0))) goto L_82D713BC;
    r11 = r31 - r28;
    r11 = r11 + (-16);
    goto L_82D71400;
L_82D713BC:
    r10 = ((unsigned int)stack) + (80);
    r11 = ((unsigned int)stack) + (76);
    r8 = r31 - r10;
    r10 = r22 + r28;
    r9 = (unsigned int)((int)r8 >> 4);
    r10 = r10 + (12);
    ctr = r9;
L_82D713D8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r6);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(((char *)(r11) + (16)));
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (16)));
    if (--ctr != 0) goto L_82D713D8;
    r11 = r8 + r22;
L_82D71400:
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r31 = r15 + (1);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D71440;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D71430;
    r11 = r31;
L_82D71430:
    r6 = 4;
    r5 = r11;
    r4 = r25;
L_82D71440:
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r15 << 2);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r28);
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 512;
    r4 = r21;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
