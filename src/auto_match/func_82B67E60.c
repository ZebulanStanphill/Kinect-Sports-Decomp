#include "xdk/vectorintrinsics.h"

extern int memcpy();
extern unsigned int lbl_820D8D6C[];

void fn_82B67E60(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r20 = r3;
    r31 = r4;
    r26 = r5;
    r3 = ((unsigned int)stack) + (80);
    r5 = 36;
    r4 = r20;
    r22 = r6;
    r21 = r7;
    r30 = r8;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r23 = 0;
    r10 = r30 + (1);
    r30 = r23;
    r11 = r23;
    r6 = r23;
    if (((int)(r10) > (int)(2))) goto L_82B67EBC;
    r8 = 1;
    r9 = 2;
    goto L_82B67ED8;
L_82B67EBC:
    r8 = r23;
    r9 = r23;
    goto L_82B67ED0;
L_82B67EC8:
    r10 = (unsigned int)((int)r10 >> 1);
    r9 = r9 + (1);
L_82B67ED0:
    if (((int)(r10) > (int)(1))) goto L_82B67EC8;
L_82B67ED8:
    r25 = (r8 << 3);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    r24 = (r9 << 3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r10 = r8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r27 = r23;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((int)(r21) <= (int)(0))) goto L_82B684AC;
    r9 = (unsigned int)&lbl_820D8D6C;
    r28 = (unsigned int)&lbl_820D8D6C;
L_82B67F0C:
    if (((r10) != (0))) goto L_82B68100;
    r10 = (unsigned int)((int)r24 >> 3);
    r4 = r23;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82B68024;
L_82B67F24:
    if (((r11) != (0))) goto L_82B67F44;
    r11 = 8;
    if (((int)(r30) >= (int)(r26))) goto L_82B67F5C;
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B67F44:
    r11 = r11 + (-1);
    r8 = (r11 << 2);
    r9 = (unsigned int)((int)r6 >> (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    r6 = (r8 & r6);
    if (((r9) == (0))) goto L_82B67F64;
L_82B67F5C:
    r4 = r4 + (1);
    goto L_82B67F24;
L_82B67F64:
    r5 = (r4 << (r10 & 31));
    r9 = r10;
    r7 = r23;
    if (((int)(r10) < (int)(8))) goto L_82B67FC4;
    r3 = (r10 >> 3);
    r9 = (r10 & 0xFFFFFFF8u);
    r9 = r10 - r9;
    ctr = r3;
L_82B67F88:
    if (((int)(r30) < (int)(r26))) goto L_82B67F98;
    r10 = -1;
    goto L_82B67FB8;
L_82B67F98:
    r10 = (unsigned int)(8 - (int)r11);
    r3 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r10 = (r6 << (r10 & 31));
    r6 = (unsigned int)((int)r3 >> (r11 & 31));
    r10 = (r10 | r6);
    r6 = (r8 & r3);
    r30 = r30 + (1);
L_82B67FB8:
    r7 = (r7 << 8);
    r7 = (r7 | r10);
    if (--ctr != 0) goto L_82B67F88;
L_82B67FC4:
    if (((r9) == (0))) goto L_82B68018;
    if (((int)(r11) >= (int)(r9))) goto L_82B67FFC;
    if (((int)(r30) < (int)(r26))) goto L_82B67FE4;
    r10 = -1;
    goto L_82B6801C;
L_82B67FE4:
    r10 = (unsigned int)(*(const unsigned char *)((r31)));
    r8 = (r6 << 8);
    r31 = r31 + (1);
    r6 = (r8 | r10);
    r11 = r11 + (8);
    r30 = r30 + (1);
L_82B67FFC:
    r11 = r11 - r9;
    r10 = (r7 << (r9 & 31));
    r9 = (r11 << 2);
    r8 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r7 = (r8 | r10);
    r6 = (r9 & r6);
L_82B68018:
    r10 = r7;
L_82B6801C:
    r10 = r10 + r5;
    goto L_82B68068;
L_82B68024:
    if (((r11) != (0))) goto L_82B68044;
    r11 = 8;
    if (((int)(r30) >= (int)(r26))) goto L_82B6805C;
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B68044:
    r11 = r11 + (-1);
    r9 = (r11 << 2);
    r10 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r6 = (r9 & r6);
    if (((r10) == (0))) goto L_82B68064;
L_82B6805C:
    r4 = r4 + (1);
    goto L_82B68024;
L_82B68064:
    r10 = r4;
L_82B68068:
    if (((r4) == (1))) goto L_82B680A4;
    if (((r4) != (0))) goto L_82B6808C;
    r24 = r24 + (-2);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((int)(r24) >= (int)(0))) goto L_82B680A4;
    r24 = r23;
    goto L_82B680A0;
L_82B6808C:
    r24 = r4 + r24;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((int)(r24) <= (int)(120))) goto L_82B680A4;
    r24 = 120;
L_82B680A0:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
L_82B680A4:
    r9 = r10 + (1);
    r7 = (r10 & 0x1u);
    r8 = (unsigned int)((int)r9 >> 1);
    if (((r8) != (0))) goto L_82B680CC;
    r25 = r25 + (3);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    if (((int)(r25) <= (int)(120))) goto L_82B680E0;
    r25 = 120;
    goto L_82B680DC;
L_82B680CC:
    r10 = r25 + (-3);
    r9 = (r10 >> 31);
    r9 = r9 + (-1);
    r25 = (r9 & r10);
L_82B680DC:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
L_82B680E0:
    r10 = (unsigned int)((int)r25 >> 3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r9 = (r27 << 2);
    if (((r7) == (0))) goto L_82B680F8;
    r8 = (unsigned int)(-(int)r8);
L_82B680F8:
    *(unsigned int *)(((const char *)(r9) + (int)(r22))) = (unsigned int)(r8);
    goto L_82B68498;
L_82B68100:
    r9 = 1;
    r8 = (r9 << (r10 & 31));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    if (((r11) != (0))) goto L_82B6812C;
    r11 = 8;
    if (((int)(r30) >= (int)(r26))) goto L_82B681A0;
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B6812C:
    r11 = r11 + (-1);
    r7 = (r11 << 2);
    r9 = (unsigned int)((int)r6 >> (r11 & 31));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r28))));
    r6 = (r7 & r6);
    if (((r9) != (0))) goto L_82B681A0;
    r10 = r23;
    if (((int)(r8) <= (int)(0))) goto L_82B68178;
    r9 = (r27 << 2);
    r9 = r9 + r22;
    r9 = r9 + (-4);
L_82B6815C:
    r7 = r10 + r27;
    if (((int)(r7) >= (int)(r21))) goto L_82B68178;
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r23);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (((int)(r10) < (int)(r8))) goto L_82B6815C;
L_82B68178:
    r10 = r10 + r27;
    r27 = r10 + (-1);
    if (((int)(r27) >= (int)(r21))) goto L_82B684AC;
    r25 = r25 + (4);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    if (((int)(r25) <= (int)(120))) goto L_82B68490;
    r25 = 120;
    goto L_82B6848C;
L_82B681A0:
    r9 = r10;
    r8 = r23;
    if (((int)(r10) < (int)(8))) goto L_82B68204;
    r7 = (r10 >> 3);
    r9 = (r10 & 0xFFFFFFF8u);
    r9 = r10 - r9;
    ctr = r7;
L_82B681C0:
    if (((int)(r30) < (int)(r26))) goto L_82B681D0;
    r10 = -1;
    goto L_82B681F8;
L_82B681D0:
    r5 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned char *)((r31)));
    r10 = (unsigned int)(8 - (int)r11);
    r31 = r31 + (1);
    r10 = (r6 << (r10 & 31));
    r6 = (unsigned int)((int)r7 >> (r11 & 31));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r28))));
    r10 = (r10 | r6);
    r6 = (r5 & r7);
    r30 = r30 + (1);
L_82B681F8:
    r8 = (r8 << 8);
    r8 = (r8 | r10);
    if (--ctr != 0) goto L_82B681C0;
L_82B68204:
    if (((r9) == (0))) goto L_82B68258;
    if (((int)(r11) >= (int)(r9))) goto L_82B6823C;
    if (((int)(r30) < (int)(r26))) goto L_82B68224;
    r3 = -1;
    goto L_82B6825C;
L_82B68224:
    r10 = (unsigned int)(*(const unsigned char *)((r31)));
    r7 = (r6 << 8);
    r31 = r31 + (1);
    r6 = (r7 | r10);
    r11 = r11 + (8);
    r30 = r30 + (1);
L_82B6823C:
    r11 = r11 - r9;
    r10 = (r8 << (r9 & 31));
    r9 = (r11 << 2);
    r8 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r8 = (r8 | r10);
    r6 = (r9 & r6);
L_82B68258:
    r3 = r8;
L_82B6825C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((r11) != (0))) goto L_82B68288;
    r11 = 8;
    if (((int)(r30) < (int)(r26))) goto L_82B6827C;
    r29 = -1;
    goto L_82B6829C;
L_82B6827C:
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B68288:
    r11 = r11 + (-1);
    r9 = (r11 << 2);
    r29 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r6 = (r9 & r6);
L_82B6829C:
    r10 = (unsigned int)((int)r24 >> 3);
    r4 = r23;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82B683AC;
L_82B682AC:
    if (((r11) != (0))) goto L_82B682CC;
    r11 = 8;
    if (((int)(r30) >= (int)(r26))) goto L_82B682E4;
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B682CC:
    r11 = r11 + (-1);
    r8 = (r11 << 2);
    r9 = (unsigned int)((int)r6 >> (r11 & 31));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r28))));
    r6 = (r8 & r6);
    if (((r9) == (0))) goto L_82B682EC;
L_82B682E4:
    r4 = r4 + (1);
    goto L_82B682AC;
L_82B682EC:
    r5 = (r4 << (r10 & 31));
    r9 = r10;
    r7 = r23;
    if (((int)(r10) < (int)(8))) goto L_82B6834C;
    r19 = (r10 >> 3);
    r9 = (r10 & 0xFFFFFFF8u);
    r9 = r10 - r9;
    ctr = r19;
L_82B68310:
    if (((int)(r30) < (int)(r26))) goto L_82B68320;
    r10 = -1;
    goto L_82B68340;
L_82B68320:
    r10 = (unsigned int)(8 - (int)r11);
    r19 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r10 = (r6 << (r10 & 31));
    r6 = (unsigned int)((int)r19 >> (r11 & 31));
    r10 = (r10 | r6);
    r6 = (r8 & r19);
    r30 = r30 + (1);
L_82B68340:
    r7 = (r7 << 8);
    r7 = (r7 | r10);
    if (--ctr != 0) goto L_82B68310;
L_82B6834C:
    if (((r9) == (0))) goto L_82B683A0;
    if (((int)(r11) >= (int)(r9))) goto L_82B68384;
    if (((int)(r30) < (int)(r26))) goto L_82B6836C;
    r10 = -1;
    goto L_82B683A4;
L_82B6836C:
    r10 = (unsigned int)(*(const unsigned char *)((r31)));
    r8 = (r6 << 8);
    r31 = r31 + (1);
    r6 = (r8 | r10);
    r11 = r11 + (8);
    r30 = r30 + (1);
L_82B68384:
    r11 = r11 - r9;
    r10 = (r7 << (r9 & 31));
    r9 = (r11 << 2);
    r8 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r7 = (r8 | r10);
    r6 = (r9 & r6);
L_82B683A0:
    r10 = r7;
L_82B683A4:
    r10 = r10 + r5;
    goto L_82B683F0;
L_82B683AC:
    if (((r11) != (0))) goto L_82B683CC;
    r11 = 8;
    if (((int)(r30) >= (int)(r26))) goto L_82B683E4;
    r6 = (unsigned int)(*(const unsigned char *)((r31)));
    r31 = r31 + (1);
    r30 = r30 + (1);
L_82B683CC:
    r11 = r11 + (-1);
    r9 = (r11 << 2);
    r10 = (unsigned int)((int)r6 >> (r11 & 31));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r6 = (r9 & r6);
    if (((r10) == (0))) goto L_82B683EC;
L_82B683E4:
    r4 = r4 + (1);
    goto L_82B683AC;
L_82B683EC:
    r10 = r4;
L_82B683F0:
    if (((r4) == (1))) goto L_82B6842C;
    if (((r4) != (0))) goto L_82B68414;
    r24 = r24 + (-2);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((int)(r24) >= (int)(0))) goto L_82B6842C;
    r24 = r23;
    goto L_82B68428;
L_82B68414:
    r24 = r4 + r24;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((int)(r24) <= (int)(120))) goto L_82B6842C;
    r24 = 120;
L_82B68428:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
L_82B6842C:
    r9 = r10 + (1);
    if (((int)(r3) <= (int)(0))) goto L_82B68460;
    r10 = (r27 << 2);
    r10 = r10 + r22;
    r10 = r10 + (-4);
L_82B68444:
    if (((int)(r27) >= (int)(r21))) goto L_82B684AC;
    r3 = r3 + (-1);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r23);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r27 = r27 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    if (((int)(r3) > (int)(0))) goto L_82B68444;
L_82B68460:
    if (((int)(r27) >= (int)(r21))) goto L_82B684AC;
    r10 = (r27 << 2);
    if (((r29) == (0))) goto L_82B68478;
    r9 = (unsigned int)(-(int)r9);
L_82B68478:
    *(unsigned int *)(((const char *)(r10) + (int)(r22))) = (unsigned int)(r9);
    r10 = r25 + (-6);
    r9 = (r10 >> 31);
    r9 = r9 + (-1);
    r25 = (r9 & r10);
L_82B6848C:
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
L_82B68490:
    r10 = (unsigned int)((int)r25 >> 3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
L_82B68498:
    if (((int)(r30) >= (int)(r26))) goto L_82B684AC;
    r27 = r27 + (1);
    if (((int)(r27) < (int)(r21))) goto L_82B67F0C;
L_82B684AC:
    r4 = ((unsigned int)stack) + (80);
    r5 = 36;
    r3 = r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r30;
    return;
}
