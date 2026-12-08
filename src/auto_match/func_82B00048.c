#include "xdk/vectorintrinsics.h"

extern int fn_82ABDBE8();
extern int fn_82ACA5E0();
extern void fn_82AD19D8();
extern void fn_82AD20C0();
extern void fn_82ADDE40();
extern int fn_82AF4E80();
extern int fn_82AF6658();
extern int fn_82AF9758();
extern int fn_82AFA520();
extern int fn_82B857D8();
extern int fn_82B85910();
extern int fn_82B8D2B8();

void fn_82B00048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = ((unsigned int)stack) + (96);
    r16 = 0;
    r18 = r3;
    r3 = r4;
    r31 = r4;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r16);
    r29 = r5;
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r16);
    r14 = r6;
    r28 = r7;
    r27 = r8;
    r15 = 2;
    r17 = r16;
    r3 = (unsigned int)fn_82ACA5E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B000CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 >> 11);
    r11 = (r11 ^ r10);
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (0))) goto L_82B00434;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 >> 11);
    r11 = (r11 ^ r10);
    r11 = ((r11) & 0x0001C000u);
    if (((r11) != (0))) goto L_82B00434;
L_82B000CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (r9 ^ r10);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B00434;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
L_82B000E4:
    if (((r11) == (0))) goto L_82B00108;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r8) == (r31))) goto L_82B00100;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82B000E4;
L_82B00100:
    r11 = 1;
    goto L_82B0010C;
L_82B00108:
    r11 = r16;
L_82B0010C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82B00434;
    r11 = (r9 >> 23);
    r10 = (r10 >> 23);
    r11 = (r11 ^ r10);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B00434;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82B0012C:
    if (((r11) == (0))) goto L_82B0016C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82B0015C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82B0015C;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82B00164;
L_82B0015C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B0012C;
L_82B00164:
    r4 = r10;
    goto L_82B00170;
L_82B0016C:
    r4 = r16;
L_82B00170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_82B00174:
    if (((r11) == (0))) goto L_82B001AC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r30) == (0))) goto L_82B001A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) != (14080))) goto L_82B001A4;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) != (0))) goto L_82B001B0;
L_82B001A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B00174;
L_82B001AC:
    r30 = r16;
L_82B001B0:
    if (((r4) == (r30))) goto L_82B0021C;
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82B0021C;
    r7 = r29;
    r6 = r30;
    r5 = r31;
    r3 = r18;
    r3 = (unsigned int)fn_82AF4E80(r3, r4, r5);
    if (((r28) == (0))) goto L_82B001E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11 >> 5) & 0x00000007u);
    r3 = r3 - r11;
L_82B001E8:
    if (((r3) > (4))) goto L_82B00434;
    if (((r4) == (0))) goto L_82B0021C;
    if (((r30) == (0))) goto L_82B0021C;
    r7 = 1;
    r6 = 1;
    r5 = r30;
    r3 = r18;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B00434;
L_82B0021C:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82B857D8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B00434;
    r8 = r27;
    r7 = 1;
    r6 = ((unsigned int)stack) + (96);
    r5 = r29;
    r4 = r31;
    r3 = r18;
    r3 = (unsigned int)fn_82AF6658(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B00434;
    r7 = 1;
    r6 = 1;
    r5 = r29;
    r4 = r31;
    r3 = r18;
    r3 = (unsigned int)fn_82B8D2B8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B00434;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) == (0))) goto L_82B002AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) == (0))) goto L_82B002AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (r11 & 0xFFFFFFF8u);
    r10 = (r10 & 0xFFFFFFF8u);
    r3 = (r11 & 0x1u);
    goto L_82B002B8;
L_82B002AC:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82B85910(r3, r4);
L_82B002B8:
    r11 = (r3 & 0xFFu);
    r5 = r18;
    if (((r11) == (0))) goto L_82B002D4;
    r4 = r29;
    r3 = r31;
    r21 = r29;
    goto L_82B002E0;
L_82B002D4:
    r4 = r31;
    r3 = r29;
    r21 = r31;
L_82B002E0:
    fn_82AD19D8(r3, r4, r5);
    r19 = r3;
    if (((r28) == (0))) goto L_82B002FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r7 = ((r11 >> 5) & 0x00000007u);
    goto L_82B00300;
L_82B002FC:
    r7 = r16;
L_82B00300:
    r9 = r27;
    r8 = 1;
    r6 = r21;
    r5 = r29;
    r4 = r31;
    r3 = r18;
    r3 = (unsigned int)fn_82AFA520(r3, r4, r5);
    r17 = r3;
    if (((r3) == (-1))) goto L_82B0041C;
    r22 = r29 + (44);
    r20 = r16;
    r28 = r16;
    r24 = r22;
    r23 = r31 - r29;
L_82B0033C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r28) >= (r11))) goto L_82B003F0;
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r23))));
    r27 = r16;
    r25 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r28) == (0))) goto L_82B003A4;
    r30 = r22;
L_82B00364:
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r30))));
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B0038C;
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0039C;
L_82B0038C:
    r27 = r27 + (1);
    r30 = r30 + (4);
    if (((r27) < (r28))) goto L_82B00364;
L_82B0039C:
    if (((r27) < (r28))) goto L_82B003DC;
L_82B003A4:
    r10 = 0;
    r9 = ((unsigned int)stack) + (80);
    r8 = r21;
    r7 = r25;
    r6 = r29;
    r5 = r26;
    r4 = r31;
    r3 = r18;
    r3 = (unsigned int)fn_82AF9758(r3, r4, r5);
    if (((r3) != (0))) goto L_82B003E8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = ((r11 >> 15) & 0x00000007u);
    r20 = (r11 | r20);
L_82B003DC:
    r28 = r28 + (1);
    r24 = r24 + (4);
    goto L_82B0033C;
L_82B003E8:
    r15 = r3;
    goto L_82B0041C;
L_82B003F0:
    r11 = r20 & 0x5u;
    if (((r11) == (5))) goto L_82B0041C;
    r3 = r31;
    r3 = (unsigned int)fn_82ACA5E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B00418;
    if (((r17) >= (2))) goto L_82B00418;
    r17 = 2;
L_82B00418:
    r15 = r16;
L_82B0041C:
    if (((r19) == (0))) goto L_82B00434;
    r5 = r18;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r4 = r19;
    fn_82AD20C0(r3, r4, r5);
L_82B00434:
    r31 = r16;
    r30 = ((unsigned int)stack) + (96);
L_82B0043C:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (0))) goto L_82B00484;
    r11 = r16;
    if (((r31) == (0))) goto L_82B00474;
    r10 = ((unsigned int)stack) + (96);
L_82B00458:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r4) == (r9))) goto L_82B00474;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (r31))) goto L_82B00458;
L_82B00474:
    if (((r11) != (r31))) goto L_82B00484;
    r3 = r18;
    fn_82ADDE40(r3, r4);
L_82B00484:
    r31 = r31 + (1);
    r30 = r30 + (4);
    if (((r31) < (4))) goto L_82B0043C;
    *(unsigned int *)((r14)) = (unsigned int)(r17);
    r3 = r15;
    return;
}
