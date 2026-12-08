#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82CE7EE0();
extern int fn_82CEE578();
extern int fn_82D049F0();
extern int fn_82D04AB8();
extern int fn_82D04C78();
extern int fn_82E04DE8();
extern unsigned int lbl_82149C60[];
extern unsigned int lbl_82196582[];
extern unsigned int lbl_8323B464[];

void fn_82E04FA0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[1072];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r24 = r3;
    r25 = 0;
    r3 = ((unsigned int)stack) + (144);
    r28 = r4;
    r29 = r25;
    r30 = r25;
    r3 = (unsigned int)fn_82CE7EE0(r3);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82CE7EE0(r3);
    r3 = r28;
    r11 = (unsigned int)&lbl_82149C60;
    r10 = (unsigned int)&lbl_82196582;
    r23 = r3;
    r27 = (unsigned int)&lbl_82149C60;
    r26 = (unsigned int)&lbl_82196582;
L_82E04FEC:
    r9 = 4;
    if (((int)(r30) < (int)(r23))) goto L_82E05000;
    r8 = 5;
    goto L_82E05044;
L_82E05000:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r28))));
    r10 = 32;
    r11 = (unsigned int)(signed char)r11;
    r8 = (r10 >> 31);
    r6 = (r11 >> 31);
    r8 = (r5 & r9);
    if (((r11) != (34))) goto L_82E0502C;
    r8 = 1;
L_82E0502C:
    if (((r11) != (61))) goto L_82E05038;
    r8 = 2;
L_82E05038:
    if (((r11) != (59))) goto L_82E05044;
    r8 = 3;
L_82E05044:
    r10 = 8;
    r9 = 6;
    r31 = 9;
    r11 = r27 + (4);
    ctr = r10;
L_82E05058:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    if (((r10) != (r29))) goto L_82E05078;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r8))) goto L_82E05078;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82E05078:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) != (r29))) goto L_82E05098;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (r8))) goto L_82E05098;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
L_82E05098:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) != (r29))) goto L_82E050B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r10) != (r8))) goto L_82E050B8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
L_82E050B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r10) != (r29))) goto L_82E050D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r10) != (r8))) goto L_82E050D8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
L_82E050D8:
    r11 = r11 + (64);
    if (--ctr != 0) goto L_82E05058;
    if (((r9) > (6))) goto L_82E0527C;
    ctr = r9;
    if (((r9) == (0))) goto L_82E05174;
    if (--ctr == 0) goto L_82E0510C;
    if (--ctr == 0) goto L_82E05128;
    if (--ctr == 0) goto L_82E05144;
    if (--ctr == 0) goto L_82E0514C;
    if (--ctr == 0) goto L_82E05178;
    goto L_82E0520C;
L_82E0510C:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r28))));
    r4 = ((unsigned int)stack) + (82);
    *(unsigned char *)((stack + (83))) = (unsigned char)(r25);
    r3 = ((unsigned int)stack) + (144);
    *(unsigned char *)((stack + (82))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_82D04C78(r3, r4);
    goto L_82E05174;
L_82E05128:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r28))));
    r4 = ((unsigned int)stack) + (80);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r25);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_82D04C78(r3, r4);
    goto L_82E05174;
L_82E05144:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    goto L_82E05150;
L_82E0514C:
    r5 = 0;
L_82E05150:
    r3 = r24;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = (unsigned int)fn_82E04DE8(r3, r4, r5);
    r4 = r26;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82D04AB8(r3, r4, r5);
    r4 = r3;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82D049F0(r3, r4, r5);
L_82E05174:
    r30 = r30 + (1);
L_82E05178:
    r29 = r31;
    if (((r31) != (8))) goto L_82E04FEC;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82E051BC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 1;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E051BC:
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82E05200;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 1;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E05200:
    r3 = 0;
    return;
L_82E0520C:
    r5 = 512;
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (208);
    r4 = r28;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0xABBA0000u;
    r8 = 308;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (224);
    r5 = r5 | 0x7881u;
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (208);
    goto L_82E052E8;
L_82E0527C:
    r5 = 512;
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (192);
    r4 = r28;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0xABBA0000u;
    r8 = 320;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (224);
    r5 = r5 | 0x32u;
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (192);
L_82E052E8:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r9) != (0))) goto L_82E05324;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 1;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E05324:
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82E05368;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 1;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82E05368:
    r3 = 1;
    return;
}
