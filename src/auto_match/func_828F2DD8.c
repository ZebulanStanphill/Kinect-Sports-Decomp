#include "xdk/vectorintrinsics.h"

extern int fn_8262FEC8();
extern int fn_8263C550();
extern int fn_8263C638();
extern int fn_8263C710();
extern int fn_8263C7F0();
extern int fn_828F13C0();
extern int fn_828F1438();
extern int fn_828F1498();
extern int fn_828F1B70();
extern int fn_828F2330();
extern int fn_828F29B0();
extern void fn_8291C788();
extern void fn_8291CAB8();
extern int fn_82920050();
extern int memcpy();
extern int memset();

void fn_828F2DD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[1776];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r24 = r3;
    *(unsigned int *)((stack + (1564))) = (unsigned int)(r6);
    r3 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (1588))) = (unsigned int)(r9);
    r31 = r4;
    *(unsigned int *)((stack + (1572))) = (unsigned int)(r7);
    r30 = r5;
    *(unsigned int *)((stack + (1580))) = (unsigned int)(r8);
    r28 = r6;
    r27 = r7;
    r26 = r8;
    r25 = r10;
    fn_8291C788(r3);
    r15 = 0;
    r16 = 0;
    r17 = 0;
    if (((r24) != (0))) goto L_828F2E44;
L_828F2E2C:
    r3 = ((unsigned int)stack) + (160);
    fn_8291CAB8(r3);
    r3 = 0x88760000u;
    r3 = r3 | 0x86Cu;
L_828F2E3C:
    return;
L_828F2E44:
    if (((r31) == (0))) goto L_828F2E2C;
    if (((r30) == (0))) goto L_828F2E2C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1668))));
    if (((r11) != (0))) goto L_828F2E78;
    r30 = 0x88760000u;
    r30 = r30 | 0x86Cu;
L_828F2E68:
    r3 = ((unsigned int)stack) + (160);
    fn_8291CAB8(r3);
    r3 = r30;
    goto L_828F2E3C;
L_828F2E78:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (1644))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (1660))));
    if (((r29) != (0))) goto L_828F2E94;
    if (((r23) != (-1))) goto L_828F2E94;
    r29 = ((unsigned int)stack) + (304);
L_828F2E94:
    r7 = 1;
    r6 = r29;
    r5 = r30;
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82920050(r3, r4, r5);
    if (((int)(r3) >= (int)(0))) goto L_828F2EBC;
    r30 = r3;
    goto L_828F2E68;
L_828F2EBC:
    if (((r23) != (-1))) goto L_828F2ECC;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    *(unsigned int *)((stack + (1660))) = (unsigned int)(r23);
L_828F2ECC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r10 = 1;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_828F2EF4;
L_828F2EE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r10 = r10 + (1);
    if (((r11) != (0))) goto L_828F2EE0;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
L_828F2EF4:
    r10 = 1;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    if (((r23) != (18))) goto L_828F2F38;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    if (((r11) == (0))) goto L_828F2F2C;
L_828F2F10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r10 = r10 + (1);
    if (((r11) != (0))) goto L_828F2F10;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    if (((r10) == (6))) goto L_828F2F38;
L_828F2F2C:
    r30 = 0x80000000u;
    r30 = r30 | 0x4005u;
    goto L_828F2E68;
L_828F2F38:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (172))));
    if (((r28) == (-2))) goto L_828F2F80;
    if (((int)(r10) < (int)(0))) goto L_828F2F80;
    if (((r28) == (0))) goto L_828F2F5C;
    if (((r28) != (-1))) goto L_828F2F84;
L_828F2F5C:
    r11 = 1;
    *(unsigned int *)((stack + (1564))) = (unsigned int)(r11);
    if (((r10) <= (1))) goto L_828F2F84;
L_828F2F6C:
    r11 = (r11 << 1);
    if (((r11) < (r10))) goto L_828F2F6C;
    *(unsigned int *)((stack + (1564))) = (unsigned int)(r11);
    goto L_828F2F84;
L_828F2F80:
    *(unsigned int *)((stack + (1564))) = (unsigned int)(r10);
L_828F2F84:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    if (((r27) == (-2))) goto L_828F2FCC;
    if (((int)(r10) < (int)(0))) goto L_828F2FCC;
    if (((r27) == (0))) goto L_828F2FA8;
    if (((r27) != (-1))) goto L_828F2FD0;
L_828F2FA8:
    r11 = 1;
    *(unsigned int *)((stack + (1572))) = (unsigned int)(r11);
    if (((r10) <= (1))) goto L_828F2FD0;
L_828F2FB8:
    r11 = (r11 << 1);
    if (((r11) < (r10))) goto L_828F2FB8;
    *(unsigned int *)((stack + (1572))) = (unsigned int)(r11);
    goto L_828F2FD0;
L_828F2FCC:
    *(unsigned int *)((stack + (1572))) = (unsigned int)(r10);
L_828F2FD0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((r26) == (-2))) goto L_828F3018;
    if (((int)(r10) < (int)(0))) goto L_828F3018;
    if (((r26) == (0))) goto L_828F2FF4;
    if (((r26) != (-1))) goto L_828F301C;
L_828F2FF4:
    r11 = 1;
    *(unsigned int *)((stack + (1580))) = (unsigned int)(r11);
    if (((r10) <= (1))) goto L_828F301C;
L_828F3004:
    r11 = (r11 << 1);
    if (((r11) < (r10))) goto L_828F3004;
    *(unsigned int *)((stack + (1580))) = (unsigned int)(r11);
    goto L_828F301C;
L_828F3018:
    *(unsigned int *)((stack + (1580))) = (unsigned int)(r10);
L_828F301C:
    r18 = (unsigned int)(*(const unsigned int *)((stack + (1620))));
    if (((r18) != (-1))) goto L_828F3030;
    r18 = 0x00080000u;
    r18 = r18 | 0x4u;
L_828F3030:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1628))));
    if (((r11) != (-1))) goto L_828F3044;
    r11 = 5;
    *(unsigned int *)((stack + (1628))) = (unsigned int)(r11);
L_828F3044:
    if (((r23) != (18))) goto L_828F3058;
    r11 = r11 | 0x70000u;
    r18 = r18 | 0x70000u;
    *(unsigned int *)((stack + (1628))) = (unsigned int)(r11);
L_828F3058:
    r10 = (r18 & 0xFFu);
    if (((r10) == (1))) goto L_828F307C;
    r11 = (r11 & 0xFFu);
    if (((r11) == (2))) goto L_828F307C;
    r14 = 0;
    if (((r11) != (5))) goto L_828F3080;
L_828F307C:
    r14 = 1;
L_828F3080:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    if (((r11) == (0))) goto L_828F3098;
    r30 = 0x80000000u;
    r30 = r30 | 0x4001u;
    goto L_828F2E68;
L_828F3098:
    r5 = 1024;
    r4 = 255;
    r3 = ((unsigned int)stack) + (336);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1604))));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (1636))));
    r11 = (r11 & 0xFFFFFE3Fu);
    if (((r11) != (-449))) goto L_828F316C;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r20) == (0))) goto L_828F3140;
    r3 = r7;
    r3 = (unsigned int)fn_828F13C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r4 = r3;
    if (((r11) == (0))) goto L_828F30F0;
    if (((r11) == (1))) goto L_828F30F0;
    if (((r11) != (2))) goto L_828F3140;
L_828F30F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    if (((r11) != (0))) goto L_828F3140;
    r3 = ((unsigned int)stack) + (256);
    r5 = 36;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = -1;
    r10 = 1;
    *(unsigned int *)((stack + (256))) = (unsigned int)(r11);
    r6 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (272))) = (unsigned int)(r10);
    r5 = r23;
    r4 = r25;
    r3 = 0;
    r3 = (unsigned int)fn_828F1438(r3, r4, r5, r6);
    r11 = (r3 & 0xFFFFFE3Fu);
    r7 = r3;
    if (((r11) != (-449))) goto L_828F3140;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (160))));
L_828F3140:
    r11 = r11 + (-19521);
    if (((r11) == (0))) goto L_828F3160;
    if (((r11) != (1503))) goto L_828F3168;
    r7 = 0x28280000u;
    r7 = r7 | 0x86u;
    goto L_828F3168;
L_828F3160:
    r7 = 0x08000000u;
    r7 = r7 | 0x4Au;
L_828F3168:
    *(unsigned int *)((stack + (1604))) = (unsigned int)(r7);
L_828F316C:
    r22 = (unsigned int)(*(const unsigned int *)((stack + (1652))));
    if (((r22) == (0))) goto L_828F3188;
    r4 = ((unsigned int)stack) + (336);
    r5 = 1024;
    r3 = r22;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_828F3188:
    r10 = r23;
    r9 = ((unsigned int)stack) + (1604);
    r8 = r25;
    r7 = ((unsigned int)stack) + (1588);
    r6 = ((unsigned int)stack) + (1580);
    r5 = ((unsigned int)stack) + (1572);
    r4 = ((unsigned int)stack) + (1564);
    r3 = r24;
    r3 = (unsigned int)fn_828F2330(r3, r4, r5);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_828F2E68;
    r11 = 0x80070000u;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (1588))));
    r29 = r11 | 0xEu;
    if (((r23) == (3))) goto L_828F31F8;
    if (((r23) == (17))) goto L_828F31EC;
    if (((r23) != (18))) goto L_828F322C;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (1564))));
    r10 = 18;
    r5 = 6;
    r3 = r4;
    goto L_828F3208;
L_828F31EC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (1580))));
    r10 = 17;
    goto L_828F3200;
L_828F31F8:
    r10 = 3;
    r5 = 1;
L_828F3200:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (1564))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (1572))));
L_828F3208:
    r7 = r25;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (1612))));
    r6 = r19;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (1604))));
    r3 = (unsigned int)fn_8263C7F0(r3, r4, r5);
    r11 = r3 + (-1);
    r17 = r3;
    r30 = (r11 & r29);
L_828F322C:
    if (((int)(r30) < (int)(0))) goto L_828F3550;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (48))));
    r21 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r23 = 0;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    if (((r10) == (0))) goto L_828F34EC;
L_828F325C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r28 = 0;
    r31 = r21;
    if (((r11) == (0))) goto L_828F33CC;
L_828F3270:
    if (((r28) >= (r19))) goto L_828F33CC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1660))));
    if (((r11) == (3))) goto L_828F32C0;
    if (((r11) == (17))) goto L_828F32A8;
    if (((r11) != (18))) goto L_828F32DC;
    r5 = r28;
    r4 = r23;
    r3 = r17;
    r3 = (unsigned int)fn_8263C638(r3, r4, r5);
    goto L_828F32CC;
L_828F32A8:
    r4 = r28;
    r3 = r17;
    r3 = (unsigned int)fn_8263C710(r3, r4, r5);
    r15 = r3;
    r11 = r3 + (-1);
    goto L_828F32D4;
L_828F32C0:
    r4 = r28;
    r3 = r17;
    r3 = (unsigned int)fn_8263C550(r3, r4, r5);
L_828F32CC:
    r16 = r3;
    r11 = r3 + (-1);
L_828F32D4:
    r30 = (r11 & r29);
L_828F32DC:
    if (((int)(r30) < (int)(0))) goto L_828F3530;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1660))));
    if (((r11) == (3))) goto L_828F3300;
    if (((r11) == (17))) goto L_828F3384;
    if (((r11) != (18))) goto L_828F333C;
L_828F3300:
    r10 = r31 + (24);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = ((unsigned int)stack) + (336);
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r22;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r3 = r16;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_828F1498(r3, r4, r5);
L_828F3338:
    r30 = r3;
L_828F333C:
    if (((int)(r30) < (int)(0))) goto L_828F3530;
    if (((r15) == (0))) goto L_828F3358;
    r3 = r15;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r15 = 0;
L_828F3358:
    if (((r16) == (0))) goto L_828F336C;
    r3 = r16;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r16 = 0;
L_828F336C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r28 = r28 + (1);
    if (((r28) >= (r11))) goto L_828F33CC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    goto L_828F3270;
L_828F3384:
    r11 = r31 + (24);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = ((unsigned int)stack) + (336);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = 0;
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r22;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r15;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_828F1B70(r3, r4, r5);
    goto L_828F3338;
L_828F33CC:
    if (((r14) != (0))) goto L_828F34D8;
    goto L_828F34D0;
L_828F33D8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1660))));
    if (((r11) == (3))) goto L_828F3420;
    if (((r11) == (17))) goto L_828F3408;
    if (((r11) != (18))) goto L_828F343C;
    r5 = r28;
    r4 = r23;
    r3 = r17;
    r3 = (unsigned int)fn_8263C638(r3, r4, r5);
    goto L_828F342C;
L_828F3408:
    r4 = r28;
    r3 = r17;
    r3 = (unsigned int)fn_8263C710(r3, r4, r5);
    r15 = r3;
    r11 = r3 + (-1);
    goto L_828F3434;
L_828F3420:
    r4 = r28;
    r3 = r17;
    r3 = (unsigned int)fn_8263C550(r3, r4, r5);
L_828F342C:
    r16 = r3;
    r11 = r3 + (-1);
L_828F3434:
    r30 = (r11 & r29);
L_828F343C:
    if (((int)(r30) < (int)(0))) goto L_828F3530;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1660))));
    if (((r11) == (3))) goto L_828F3460;
    if (((r11) == (17))) goto L_828F3564;
    if (((r11) != (18))) goto L_828F349C;
L_828F3460:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r10 = r31 + (24);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r9 = ((unsigned int)stack) + (336);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    r5 = 0;
    r4 = r22;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r16;
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r18);
    r3 = (unsigned int)fn_828F1498(r3, r4, r5);
L_828F3498:
    r30 = r3;
L_828F349C:
    if (((int)(r30) < (int)(0))) goto L_828F3530;
    if (((r15) == (0))) goto L_828F34B8;
    r3 = r15;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r15 = 0;
L_828F34B8:
    if (((r16) == (0))) goto L_828F34CC;
    r3 = r16;
    r3 = (unsigned int)fn_8262FEC8(r3);
    r16 = 0;
L_828F34CC:
    r28 = r28 + (1);
L_828F34D0:
    if (((r28) < (r19))) goto L_828F33D8;
L_828F34D8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r23 = r23 + (1);
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (80))));
    if (((r23) < (r11))) goto L_828F325C;
L_828F34EC:
    if (((r14) == (0))) goto L_828F3520;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) >= (r19))) goto L_828F3520;
    r11 = (r11 & 0xFFFFFFFFu);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (1628))));
    r4 = ((unsigned int)stack) + (336);
    r3 = r17;
    r5 = r11 + (-1);
    r3 = (unsigned int)fn_828F29B0(r3, r4, r5, r6);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_828F3530;
L_828F3520:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (1668))));
    r30 = 0;
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    r17 = 0;
L_828F3530:
    if (((r15) == (0))) goto L_828F3540;
    r3 = r15;
    r3 = (unsigned int)fn_8262FEC8(r3);
L_828F3540:
    if (((r16) == (0))) goto L_828F3550;
    r3 = r16;
    r3 = (unsigned int)fn_8262FEC8(r3);
L_828F3550:
    if (((r17) == (0))) goto L_828F2E68;
    r3 = r17;
    r3 = (unsigned int)fn_8262FEC8(r3);
    goto L_828F2E68;
L_828F3564:
    r11 = r31 + (24);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r10 = ((unsigned int)stack) + (336);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r5 = 0;
    r4 = r22;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = r15;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r3 = (unsigned int)fn_828F1B70(r3, r4, r5);
    goto L_828F3498;
}
