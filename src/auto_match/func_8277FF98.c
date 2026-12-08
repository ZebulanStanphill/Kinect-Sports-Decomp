#include "xdk/vectorintrinsics.h"

extern int fn_8277BB80();
extern int fn_8277D1C8();
extern int fn_8277F4F0();
extern int fn_8277F5D8();
extern void fn_8277F650();
extern int memcpy();
extern unsigned int fn_8277BA68[];
extern unsigned int fn_8277BA88[];

void fn_8277FF98(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[336];
    unsigned int r6, r7, r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r15 = 0;
    r19 = r5;
    r16 = r3 + (324);
    r11 = r3 + (296);
    r26 = r4;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r16);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r31 = r3;
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r20 = 1;
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r15);
    r29 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r8 = (unsigned int)((int)r7 * (12));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (296))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (336))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r30 = ((((r5 << 30) | (r5 >> 2))) & 0x3FFFFFFCu);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r6))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r6 = ((r5 << 3) & 0x00000078u);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r18 = (r21 & 0x1u);
    r21 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r6))));
    *(unsigned char *)((stack + (176))) = (unsigned char)(r20);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r20);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r21);
L_82780084:
    if (((r24) != (r21))) goto L_8278009C;
    if (((r28) == (-1))) goto L_827800B4;
    if (((r25) == (-1))) goto L_827800B4;
L_8278009C:
    if (((r28) != (r25))) goto L_827800BC;
    if (((r24) == (-1))) goto L_827800B4;
    if (((r21) != (-1))) goto L_827800BC;
L_827800B4:
    r11 = r20;
    goto L_827800C0;
L_827800BC:
    r11 = r15;
L_827800C0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82780164;
    if (((r24) != (r21))) goto L_827800D8;
    if (((r28) == (r25))) goto L_82780164;
L_827800D8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r11) == (r17))) goto L_82780128;
    r5 = r17;
    r4 = r29;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r24) == (-1))) goto L_82780110;
    r5 = r24 | 0x40000000u;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780110:
    if (((r21) == (-1))) goto L_82780128;
    r5 = ((r21) & 0xBFFFFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780128:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r28) == (-1))) goto L_82780144;
    r5 = r28 | 0x40000000u;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780144:
    if (((r25) == (-1))) goto L_8278015C;
    r5 = ((r25) & 0xBFFFFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8278015C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r11);
L_82780164:
    if (((r23) != (r17))) goto L_82780178;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) != (0))) goto L_827801D4;
L_82780178:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r23))));
    if (((r11) != (0))) goto L_82780190;
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r15);
    goto L_827801D4;
L_82780190:
    r5 = r23;
    r4 = r26;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r28) == (-1))) goto L_827801BC;
    r5 = r28 | 0x40000000u;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_827801BC:
    if (((r25) == (-1))) goto L_827801D4;
    r5 = ((r25) & 0xBFFFFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_827801D4:
    if (((r22) == (r18))) goto L_82780220;
    r11 = (unsigned int)&fn_8277BA68;
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)&fn_8277BA68;
    r3 = (unsigned int)fn_8277D1C8(r3, r4);
    r11 = (unsigned int)&fn_8277BA88;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)&fn_8277BA88;
    r3 = (unsigned int)fn_8277BB80(r3, r4);
    r21 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    goto L_82780084;
L_82780220:
    if (((r21) == (-1))) goto L_8278022C;
    r24 = r21;
L_8278022C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) == (0))) goto L_8278044C;
    if (((r24) == (-1))) goto L_8278044C;
    r11 = (unsigned int)&fn_8277BA68;
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)&fn_8277BA68;
    r25 = r15;
    r3 = (unsigned int)fn_8277D1C8(r3, r4);
    r11 = (unsigned int)&fn_8277BA88;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)&fn_8277BA88;
    r3 = (unsigned int)fn_8277BB80(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (0))) goto L_827802BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (r17))) goto L_827802BC;
    r4 = r17;
    r3 = r31;
    r3 = (unsigned int)fn_8277F5D8(r3, r4);
    r5 = 24;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r25 = r3;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = -1;
    *(unsigned int *)((r10)) = (unsigned int)(r15);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r17);
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r15);
L_827802BC:
    r22 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (164))));
L_827802C4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r11) != (0))) goto L_8278034C;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r25);
    if (((r25) != (0))) goto L_82780324;
    r4 = r17;
    r3 = r31;
    r3 = (unsigned int)fn_8277F5D8(r3, r4);
    r30 = r3;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    if (((r23) == (-1))) goto L_8278030C;
    r4 = r3;
    r5 = r23 | 0x40000000u;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8278030C:
    if (((r22) == (-1))) goto L_82780324;
    r5 = ((r22) & 0xBFFFFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780324:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r30) == (-1))) goto L_82780344;
    r5 = r30 | 0x40000000u;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780344:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    goto L_827803AC;
L_8278034C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r30) == (r26))) goto L_827803C4;
    r5 = r17;
    r4 = r29;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r5 = r24 | 0x40000000u;
    r3 = r31;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r4 = r28;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r5 = ((r24) & 0xBFFFFFFFu);
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r30) == (-1))) goto L_827803AC;
    r5 = r30 | 0x40000000u;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_827803AC:
    if (((r26) == (-1))) goto L_827803C4;
    r5 = ((r26) & 0xBFFFFFFFu);
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_827803C4:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r5) != (r17))) goto L_827803DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) != (0))) goto L_82780434;
L_827803DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r5))));
    if (((r11) != (0))) goto L_827803F4;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r15);
    goto L_82780434;
L_827803F4:
    r4 = r29;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r30) == (-1))) goto L_8278041C;
    r5 = r30 | 0x40000000u;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8278041C:
    if (((r26) == (-1))) goto L_82780434;
    r5 = ((r26) & 0xBFFFFFFFu);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_82780434:
    r11 = (unsigned int)&fn_8277BA88;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)&fn_8277BA88;
    r3 = (unsigned int)fn_8277BB80(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_827802C4;
L_8278044C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r11 + (-1);
    r9 = ((((r11 << 30) | (r11 >> 2))) & 0x3FFFFFFCu);
    r11 = (r11 & 0xFu);
    r11 = (unsigned int)((int)r11 * (28));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = r10 + r11;
    if (((r27) != (r11))) goto L_8278049C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r16)));
    if (((r11) >= (r10))) goto L_82780488;
    *(unsigned int *)((r16)) = (unsigned int)(r11);
L_82780488:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    if (((r11) == (0))) goto L_8278049C;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r11);
L_8278049C:
    *(unsigned int *)(((char *)(r19) + (20))) = (unsigned int)(r15);
    return;
}
