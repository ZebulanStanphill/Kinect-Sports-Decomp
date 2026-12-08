#include "xdk/vectorintrinsics.h"

extern int RtlTimeFieldsToTime();
extern int RtlTimeToTimeFields();
extern int fn_82A2AAA8();
extern int fn_82A2B418();

void fn_82A36078(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = r3;
    r20 = r4;
    r4 = ((unsigned int)stack) + (112);
    r3 = r5;
    r21 = r5;
    r31 = r6;
    r3 = (unsigned int)fn_82A2AAA8(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    if (((r11) == (0))) goto L_82A360D8;
    r4 = r20;
    r3 = r29;
    r3 = (unsigned int)fn_82A2B418(r3, r4);
    if (((r3) == (0))) goto L_82A362B8;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r20)));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    if (0) goto L_82A362B8;
L_82A360D0:
    r3 = 1;
    goto L_82A362BC;
L_82A360D8:
    r22 = (unsigned int)(*(const short *)(((char *)(r29) + (6))));
    if (((int)(r22) > (int)(5))) goto L_82A362B8;
    if (((r22) == (0))) goto L_82A362B8;
    r23 = 0;
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (2))));
    r11 = (r31 & 0xFFu);
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (4))));
    r24 = 1;
    r26 = r23;
    if (((r11) != (0))) goto L_82A36138;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (114))));
    r10 = (unsigned int)(short)r25;
    if (((int)(r10) >= (int)(r11))) goto L_82A36128;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (112))));
    r11 = r11 + (1);
    r28 = (unsigned int)(short)r11;
    goto L_82A3613C;
L_82A36128:
    r28 = (unsigned int)(*(const unsigned short *)((stack + (112))));
    if (((int)(r10) > (int)(r11))) goto L_82A3613C;
    r26 = r24;
    goto L_82A3613C;
L_82A36138:
    r28 = (unsigned int)(*(const unsigned short *)((stack + (112))));
L_82A3613C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (8))));
    r4 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (10))));
    r3 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    *(unsigned short *)((stack + (96))) = (unsigned short)(r28);
    *(unsigned short *)((stack + (98))) = (unsigned short)(r25);
    *(unsigned short *)((stack + (100))) = (unsigned short)(r24);
    *(unsigned short *)((stack + (102))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (104))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (106))) = (unsigned short)(r9);
    *(unsigned short *)((stack + (110))) = (unsigned short)(r23);
    *(unsigned short *)((stack + (108))) = (unsigned short)(r8);
    r3 = (unsigned int)RtlTimeFieldsToTime(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A362B8;
    r27 = (unsigned int)(short)r31;
L_82A36184:
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)RtlTimeToTimeFields(r3, r4);
    r11 = (unsigned int)(*(const short *)((stack + (142))));
    if (((int)(r11) <= (int)(r27))) goto L_82A361B4;
    r10 = (unsigned int)(*(const short *)((stack + (100))));
    r11 = r27 - r11;
    r11 = r11 + r10;
    r11 = r11 + (7);
L_82A361AC:
    r11 = (unsigned int)(short)r11;
    goto L_82A361CC;
L_82A361B4:
    if (((int)(r11) >= (int)(r27))) goto L_82A361C8;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (100))));
    r11 = r27 - r11;
    r11 = r11 + r10;
    goto L_82A361AC;
L_82A361C8:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (100))));
L_82A361CC:
    r30 = r11;
    r31 = r24;
    if (((int)(r22) <= (int)(1))) goto L_82A36224;
    goto L_82A361E4;
L_82A361E0:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (100))));
L_82A361E4:
    r11 = r11 + (7);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned short *)((stack + (100))) = (unsigned short)(r11);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)RtlTimeFieldsToTime(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A36224;
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)RtlTimeToTimeFields(r3, r4);
    r11 = r31 + (1);
    r31 = (unsigned int)(short)r11;
    r11 = r31;
    r30 = (unsigned int)(*(const unsigned short *)((stack + (132))));
    if (((int)(r31) < (int)(r22))) goto L_82A361E0;
L_82A36224:
    *(unsigned short *)((stack + (100))) = (unsigned short)(r30);
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)RtlTimeFieldsToTime(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82A362B8;
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_82A362C4;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (118))));
    r10 = (unsigned int)(*(const short *)((stack + (100))));
    if (((int)(r10) < (int)(r11))) goto L_82A36268;
    if (((r10) != (r11))) goto L_82A362C4;
    r11 = (unsigned int)(*(const unsigned __int64 *)((r21)));
    if (((int)(r10) >= (int)(r11))) goto L_82A362C4;
L_82A36268:
    r11 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (10))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r4 = ((unsigned int)stack) + (80);
    r28 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (8))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r3 = ((unsigned int)stack) + (96);
    *(unsigned short *)((stack + (96))) = (unsigned short)(r28);
    r26 = r23;
    *(unsigned short *)((stack + (104))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (98))) = (unsigned short)(r25);
    *(unsigned short *)((stack + (102))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (106))) = (unsigned short)(r9);
    *(unsigned short *)((stack + (100))) = (unsigned short)(r24);
    *(unsigned short *)((stack + (108))) = (unsigned short)(r8);
    *(unsigned short *)((stack + (110))) = (unsigned short)(r23);
    r3 = (unsigned int)RtlTimeFieldsToTime(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82A36184;
L_82A362B8:
    r3 = 0;
L_82A362BC:
    return;
L_82A362C4:
    *(unsigned __int64 *)((r20)) = (unsigned __int64)(r9);
    goto L_82A360D0;
}
