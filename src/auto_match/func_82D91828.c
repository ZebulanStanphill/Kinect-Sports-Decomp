#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern void fn_82CE6460();
extern unsigned int fn_82D71498();
extern int fn_82D7C4B0();
extern void fn_82D7D360();
extern void fn_82D80CD0();
extern void fn_82D80D00();
extern int fn_82D92F30();
extern int fn_82DAFBC0();
extern void fn_83081B28();
extern void fn_83081DE0();
extern int fn_83081EA8();
extern int fn_83082030();

void fn_82D91828(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r19 = r3;
    r15 = r4;
    r25 = r5;
    r22 = r6;
    fn_82CE5410();
    r9 = r3;
    r11 = (r31 << 2);
    r4 = ((unsigned int)stack) + (144);
    r8 = r11 + (127);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (r8 & 0xFFFFFF80u);
    r7 = r10 + r11;
    *(unsigned int *)((r9)) = (unsigned int)(r7);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (76))));
    fn_83081B28(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r19;
    r3 = (unsigned int)fn_82DAFBC0(r3, r4, r5);
    r6 = (unsigned int)(signed char)r3;
    if (((r6) == (0))) goto L_82D918B8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r19) + (37))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r10 = (r11 & 0xFFu);
    r10 = ((r10) & 0xFFFFFFCFu);
    *(unsigned char *)(((char *)(r19) + (37))) = (unsigned char)(r10);
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    return;
L_82D918B8:
    r11 = 0x80000000u;
    r10 = ((unsigned int)stack) + (188);
    r9 = r11 | 0x20u;
    r18 = 0;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r18);
    r3 = ((unsigned int)stack) + (80);
    fn_83081DE0(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    fn_82CE5410();
    r8 = r31 + (128);
    r17 = (unsigned int)(*(const unsigned int *)((r3)));
    r16 = 1;
    r11 = (r8 & 0xFFFFFF80u);
    r7 = r11 + r17;
    *(unsigned int *)((r3)) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r19) + (37))));
    r5 = ((r6) & 0x00000030u);
    if (((r5) == (0))) goto L_82D91D6C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (213))));
    if (((r11) == (0))) goto L_82D91AD4;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r31 = r19 + (72);
    fn_82CE5410();
    r11 = (r30 << 2);
    r10 = r11 + (127);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (r10 & 0xFFFFFF80u);
    r5 = r11;
    r9 = r10 + r11;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    if (((int)(r30) <= (int)(0))) goto L_82D91968;
    r11 = r18;
    ctr = r30;
L_82D91958:
    *(unsigned int *)(((const char *)(r5) + (int)(r11))) = (unsigned int)(r18);
    r11 = r11 + (4);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (--ctr != 0) goto L_82D91958;
L_82D91968:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r15 + (773);
    r6 = r18;
    if (((int)(r11) <= (int)(0))) goto L_82D91A08;
    r8 = r18;
L_82D91980:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r7) + (1))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (236))));
    r4 = (unsigned int)((int)r11 >> 14);
    if (((r9) != (r4))) goto L_82D919A0;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D919A0:
    r9 = (r11 & 0x7Fu);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (234))));
    r10 = (unsigned int)(*(const unsigned char *)((r7)));
    r4 = (unsigned int)((int)r11 >> 14);
    if (((r10) != (r4))) goto L_82D919BC;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D919BC:
    r10 = (r11 & 0x7Fu);
    r11 = (r9 & 0x7Fu);
    r10 = (r10 & 0x7Fu);
    if (((int)(r10) <= (int)(r11))) goto L_82D919D4;
    r11 = r10;
L_82D919D4:
    if (((int)(r11) > (int)(5))) goto L_82D919F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r4 = (r9 << 2);
    *(unsigned int *)(((const char *)(r4) + (int)(r5))) = (unsigned int)(r16);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
L_82D919F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r6 + (1);
    r8 = r8 + (4);
    if (((int)(r6) < (int)(r11))) goto L_82D91980;
L_82D91A08:
    r10 = r5;
    *(unsigned char *)((r17)) = (unsigned char)(r16);
    r5 = r16;
    if (((int)(r30) <= (int)(0))) goto L_82D91A50;
    r11 = r18;
    ctr = r30;
L_82D91A24:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) == (0))) goto L_82D91A3C;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r18);
    goto L_82D91A48;
L_82D91A3C:
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r5);
    *(unsigned char *)(((const char *)(r5) + (int)(r17))) = (unsigned char)(r18);
    r5 = r5 + (1);
L_82D91A48:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D91A24;
L_82D91A50:
    if (((int)(r5) <= (int)(r30))) goto L_82D91A60;
    *(unsigned char *)((r17)) = (unsigned char)(r18);
    goto L_82D91A70;
L_82D91A60:
    r6 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (136);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_83082030(r3, r4, r5);
L_82D91A70:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    if (((r11) != (1))) goto L_82D92024;
L_82D91A88:
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r17);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r18);
    if (((r10) != (0))) goto L_82D91AC8;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D91AC8:
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r11);
    goto L_82D92850;
L_82D91AD4:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r30 = r19 + (72);
    fn_82CE5410();
    r11 = (r26 << 2);
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + (127);
    r31 = (r11 & 0xFFFFFF80u);
    r10 = r31 + r27;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = r11 + r31;
    r4 = r11;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    if (((int)(r26) <= (int)(0))) goto L_82D91B34;
    r11 = r18;
    ctr = r26;
L_82D91B20:
    *(unsigned int *)(((const char *)(r4) + (int)(r11))) = (unsigned int)(r18);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r18);
    r11 = r11 + (4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (--ctr != 0) goto L_82D91B20;
L_82D91B34:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (213))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (0))) goto L_82D91C04;
    r3 = r15 + (773);
    r5 = r18;
    if (((int)(r11) <= (int)(0))) goto L_82D91C64;
    r8 = r18;
L_82D91B58:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (236))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r10 = (unsigned int)((int)r11 >> 14);
    if (((r9) != (r10))) goto L_82D91B84;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D91B84:
    r9 = (r11 & 0x7Fu);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (234))));
    r10 = (unsigned int)(*(const unsigned char *)((r3)));
    r31 = (unsigned int)((int)r11 >> 14);
    if (((r10) != (r31))) goto L_82D91BA0;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D91BA0:
    r10 = (r11 & 0x7Fu);
    r11 = (r9 & 0x7Fu);
    r10 = (r10 & 0x7Fu);
    if (((int)(r10) <= (int)(r11))) goto L_82D91BB8;
    r11 = r10;
L_82D91BB8:
    if (((int)(r11) > (int)(5))) goto L_82D91BC8;
    r11 = (r6 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r4))) = (unsigned int)(r16);
L_82D91BC8:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (176))));
    if (((int)(r9) >= (int)(1))) goto L_82D91BD8;
    r9 = r16;
L_82D91BD8:
    r11 = (r6 << 2);
    r5 = r5 + (1);
    r8 = r8 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r10 = r10 + r9;
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r5) < (int)(r9))) goto L_82D91B58;
    goto L_82D91C64;
L_82D91C04:
    r7 = r18;
    if (((int)(r11) <= (int)(0))) goto L_82D91C64;
    r11 = r18;
L_82D91C14:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r10 = (r5 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r4))) = (unsigned int)(r16);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (176))));
    if (((int)(r9) >= (int)(1))) goto L_82D91C40;
    r9 = r16;
L_82D91C40:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r7 = r7 + (1);
    r11 = r11 + (4);
    r9 = r9 + r8;
    *(unsigned int *)(((const char *)(r10) + (int)(r27))) = (unsigned int)(r9);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r7) < (int)(r8))) goto L_82D91C14;
L_82D91C64:
    if (((int)(r26) <= (int)(0))) goto L_82D91C94;
    r11 = r18;
    ctr = r26;
    r10 = -1;
L_82D91C78:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r11))));
    if (((r9) != (0))) goto L_82D91C8C;
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
L_82D91C8C:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D91C78;
L_82D91C94:
    r5 = r18;
    r29 = r4;
    if (((int)(r26) <= (int)(0))) goto L_82D91D44;
    r30 = r16;
    ctr = r26;
    r31 = r27;
    r28 = -2;
L_82D91CB4:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r9) == (-2))) goto L_82D91D34;
    r8 = r5;
    r5 = r5 + (1);
    *(unsigned char *)(((const char *)(r8) + (int)(r17))) = (unsigned char)(r18);
    *(unsigned int *)((r4)) = (unsigned int)(r8);
    if (((int)(r9) < (int)(0))) goto L_82D91D34;
    r3 = r30;
    if (((int)(r30) >= (int)(r26))) goto L_82D91D34;
    r11 = r31 + (4);
    r6 = r29 - r27;
L_82D91CEC:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (180))));
    r10 = r9 + (10);
    if (((int)(r10) >= (int)(r7))) goto L_82D91D34;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(0))) goto L_82D91D24;
    r10 = r10 + r9;
    if (((int)(r10) >= (int)(r7))) goto L_82D91D24;
    *(unsigned char *)(((const char *)(r8) + (int)(r17))) = (unsigned char)(r16);
    r9 = r10;
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r8);
    *(unsigned int *)((r11)) = (unsigned int)(r28);
L_82D91D24:
    r3 = r3 + (1);
    r11 = r11 + (4);
    if (((int)(r3) < (int)(r26))) goto L_82D91CEC;
L_82D91D34:
    r31 = r31 + (4);
    r4 = r4 + (4);
    r30 = r30 + (1);
    if (--ctr != 0) goto L_82D91CB4;
L_82D91D44:
    r6 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_83082030(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    goto L_82D92024;
L_82D91D6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (180))));
    if (((r11) == (0))) goto L_82D92010;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r30 = r19 + (72);
    fn_82CE5410();
    r11 = (r26 << 2);
    r27 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 + (127);
    r31 = (r11 & 0xFFFFFF80u);
    r10 = r31 + r27;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = r11 + r31;
    r4 = r11;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    if (((int)(r26) <= (int)(0))) goto L_82D91DD8;
    r11 = r18;
    ctr = r26;
L_82D91DC4:
    *(unsigned int *)(((const char *)(r4) + (int)(r11))) = (unsigned int)(r18);
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r18);
    r11 = r11 + (4);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (--ctr != 0) goto L_82D91DC4;
L_82D91DD8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (213))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (0))) goto L_82D91EA8;
    r3 = r15 + (773);
    r5 = r18;
    if (((int)(r11) <= (int)(0))) goto L_82D91F08;
    r8 = r18;
L_82D91DFC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (236))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r10 = (unsigned int)((int)r11 >> 14);
    if (((r9) != (r10))) goto L_82D91E28;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D91E28:
    r9 = (r11 & 0x7Fu);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (234))));
    r10 = (unsigned int)(*(const unsigned char *)((r3)));
    r31 = (unsigned int)((int)r11 >> 14);
    if (((r10) != (r31))) goto L_82D91E44;
    r11 = (unsigned int)((int)r11 >> 7);
L_82D91E44:
    r10 = (r11 & 0x7Fu);
    r11 = (r9 & 0x7Fu);
    r10 = (r10 & 0x7Fu);
    if (((int)(r10) <= (int)(r11))) goto L_82D91E5C;
    r11 = r10;
L_82D91E5C:
    if (((int)(r11) > (int)(5))) goto L_82D91E6C;
    r11 = (r6 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r4))) = (unsigned int)(r16);
L_82D91E6C:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (176))));
    if (((int)(r9) >= (int)(1))) goto L_82D91E7C;
    r9 = r16;
L_82D91E7C:
    r11 = (r6 << 2);
    r5 = r5 + (1);
    r8 = r8 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r10 = r10 + r9;
    *(unsigned int *)(((const char *)(r11) + (int)(r27))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r5) < (int)(r9))) goto L_82D91DFC;
    goto L_82D91F08;
L_82D91EA8:
    r7 = r18;
    if (((int)(r11) <= (int)(0))) goto L_82D91F08;
    r11 = r18;
L_82D91EB8:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r10 = (r5 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r4))) = (unsigned int)(r16);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (176))));
    if (((int)(r9) >= (int)(1))) goto L_82D91EE4;
    r9 = r16;
L_82D91EE4:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r7 = r7 + (1);
    r11 = r11 + (4);
    r9 = r9 + r8;
    *(unsigned int *)(((const char *)(r10) + (int)(r27))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((int)(r7) < (int)(r8))) goto L_82D91EB8;
L_82D91F08:
    if (((int)(r26) <= (int)(0))) goto L_82D91F38;
    r11 = r18;
    ctr = r26;
    r10 = -1;
L_82D91F1C:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r11))));
    if (((r9) != (0))) goto L_82D91F30;
    *(unsigned int *)(((const char *)(r27) + (int)(r11))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (120))));
L_82D91F30:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D91F1C;
L_82D91F38:
    r5 = r18;
    r29 = r4;
    if (((int)(r26) <= (int)(0))) goto L_82D91FE8;
    r30 = r16;
    ctr = r26;
    r31 = r27;
    r28 = -2;
L_82D91F58:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r9) == (-2))) goto L_82D91FD8;
    r8 = r5;
    r5 = r5 + (1);
    *(unsigned char *)(((const char *)(r8) + (int)(r17))) = (unsigned char)(r18);
    *(unsigned int *)((r4)) = (unsigned int)(r8);
    if (((int)(r9) < (int)(0))) goto L_82D91FD8;
    r3 = r30;
    if (((int)(r30) >= (int)(r26))) goto L_82D91FD8;
    r11 = r31 + (4);
    r6 = r29 - r27;
L_82D91F90:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (180))));
    r10 = r9 + (10);
    if (((int)(r10) >= (int)(r7))) goto L_82D91FD8;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(0))) goto L_82D91FC8;
    r10 = r10 + r9;
    if (((int)(r10) >= (int)(r7))) goto L_82D91FC8;
    *(unsigned char *)(((const char *)(r8) + (int)(r17))) = (unsigned char)(r16);
    r9 = r10;
    *(unsigned int *)(((const char *)(r6) + (int)(r11))) = (unsigned int)(r8);
    *(unsigned int *)((r11)) = (unsigned int)(r28);
L_82D91FC8:
    r3 = r3 + (1);
    r11 = r11 + (4);
    if (((int)(r3) < (int)(r26))) goto L_82D91F90;
L_82D91FD8:
    r31 = r31 + (4);
    r4 = r4 + (4);
    r30 = r30 + (1);
    if (--ctr != 0) goto L_82D91F58;
L_82D91FE8:
    r6 = ((unsigned int)stack) + (176);
    r4 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_83082030(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    goto L_82D92024;
L_82D92010:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r4 = 0;
    r3 = r17;
    r5 = r11 + (1);
L_82D92024:
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_83081EA8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r17) + (int)(r3))));
    r11 = (unsigned int)(*(const unsigned char *)((r17)));
    *(unsigned char *)((r17)) = (unsigned char)(r10);
    *(unsigned char *)(((const char *)(r17) + (int)(r3))) = (unsigned char)(r11);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (76))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (180))));
    r20 = r11;
    r23 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (1))) goto L_82D91A88;
    fn_82CE5410();
    r11 = (r20 << 2);
    r21 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r16;
    r11 = r11 + (127);
    r11 = (r11 & 0xFFFFFF80u);
    r10 = r11 + r21;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned char *)((r17)));
    r7 = r9 + (-1);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r19) + (37))));
    r8 = (r8 & 0xFFFFFFCFu) | ((((r6 << 4) | (r6 >> 28))) & 0x00000030u);
    *(unsigned char *)(((char *)(r19) + (37))) = (unsigned char)(r8);
    *(unsigned int *)((r21)) = (unsigned int)(r19);
    if (((int)(r20) <= (int)(1))) goto L_82D92190;
    r29 = 4;
    r26 = 108;
    r27 = 5;
L_82D920AC:
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 108;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r26);
    r4 = r15;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (38))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (37))));
    r31 = r3;
    r9 = (r9 & 0x0000000Fu) | ((((r27 << 4) | (r27 >> 28))) & 0xFFFFFFF0u);
    *(unsigned char *)(((char *)(r3) + (38))) = (unsigned char)(r9);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r17) + (int)(r28))));
    r6 = r7 + (-1);
    r8 = (r8 & 0xFFFFFFCFu) | ((((r5 << 4) | (r5 >> 28))) & 0x00000030u);
    *(unsigned char *)(((char *)(r3) + (37))) = (unsigned char)(r8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    *(unsigned short *)(((char *)(r31) + (32))) = (unsigned short)(r3);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r8 = (r10 & 0x3FFFFFFFu);
    if (((r9) != (r8))) goto L_82D9212C;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r25;
L_82D9212C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r30 = r31 + (72);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r9 = r11 + (1);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r21) + (int)(r29))) = (unsigned int)(r31);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r8))));
    fn_82CE5410();
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = (r7 & 0x3FFFFFFFu);
    if (((int)(r6) >= (int)(r31))) goto L_82D92180;
    r6 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r31;
    r4 = r30;
L_82D92180:
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((int)(r28) < (int)(r20))) goto L_82D920AC;
L_82D92190:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (76))));
    r31 = r19 + (72);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (72))));
    if (((r22) == (0))) goto L_82D9220C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)((r22)) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r22) + (4))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r19) + (76))) = (unsigned int)(r18);
    r30 = (unsigned int)(*(const unsigned int *)((r9)));
    fn_82CE5410();
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r4 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r30))) goto L_82D92210;
    r6 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = r30;
    r4 = r31;
    goto L_82D92210;
L_82D9220C:
    *(unsigned int *)(((char *)(r19) + (76))) = (unsigned int)(r18);
L_82D92210:
    if (((int)(r29) <= (int)(0))) goto L_82D92350;
    r27 = r18;
    r25 = r29;
L_82D92220:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r9 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r21))));
    r11 = r31 + (72);
    *(unsigned int *)(((char *)(r29) + (204))) = (unsigned int)(r31);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    *(unsigned short *)(((char *)(r29) + (168))) = (unsigned short)(r8);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r10 = (r6 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r5 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r5);
    if (((r19) == (r31))) goto L_82D92344;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (176))));
    r28 = r18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (172))));
    if (((r10) == (0))) goto L_82D92344;
    r30 = r11 + (-48);
L_82D92280:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (28))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (70))));
    r9 = r11 + (-1);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (72))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (68))));
    *(unsigned int *)(((char *)(r19) + (28))) = (unsigned int)(r9);
    r9 = r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r8 = r7;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    *(unsigned int *)((stack + (168))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r5) == (0))) goto L_82D92310;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r4 = r7 - r10;
    r3 = r6 - r9;
    r7 = r5 - r8;
    *(unsigned int *)(((char *)(r19) + (12))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r19) + (16))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r19) + (20))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (22))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (20))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r6) + (24))));
    r7 = r5 - r10;
    r8 = r4 - r8;
    *(unsigned short *)(((char *)(r6) + (20))) = (unsigned short)(r7);
    r11 = r3 - r9;
    *(unsigned short *)(((char *)(r6) + (24))) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r6) + (22))) = (unsigned short)(r11);
L_82D92310:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = ((unsigned int)stack) + (160);
    r3 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r31);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r30 = (unsigned int)(((char *)(r30) + (48)));
    r3 = (unsigned int)fn_82D92F30(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (176))));
    r28 = r28 + (1);
    if (((int)(r28) < (int)(r9))) goto L_82D92280;
L_82D92344:
    r25 = r25 + (-1);
    r27 = r27 + (4);
    if (((r25) != (0))) goto L_82D92220;
L_82D92350:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (60))));
    r22 = 0x80000000u;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (56))));
    *(unsigned int *)(((char *)(r19) + (60))) = (unsigned int)(r18);
    if (((int)(r11) <= (int)(0))) goto L_82D92480;
    r25 = r11;
    r11 = 0x80000000u;
    r26 = r10;
    r28 = r11 | 0x10u;
L_82D9237C:
    r29 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r29) == (0))) goto L_82D92474;
    *(unsigned int *)((stack + (328))) = (unsigned int)(r28);
    r11 = ((unsigned int)stack) + (332);
    *(unsigned int *)((stack + (324))) = (unsigned int)(r18);
    r4 = ((unsigned int)stack) + (320);
    *(unsigned int *)((stack + (320))) = (unsigned int)(r11);
    r3 = r29;
    r30 = r18;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r10 = r18;
    if (((int)(r9) <= (int)(0))) goto L_82D923E8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (320))));
L_82D923C8:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (204))));
    if (((r30) != (r27))) goto L_82D923E8;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((int)(r10) < (int)(r9))) goto L_82D923C8;
L_82D923E8:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (328))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (324))) = (unsigned int)(r18);
    if (((r10) != (0))) goto L_82D92420;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (320))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D92420:
    *(unsigned int *)((stack + (320))) = (unsigned int)(r18);
    r31 = r30 + (56);
    *(unsigned int *)((stack + (328))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r30);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (60))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D92458;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D92458:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
L_82D92474:
    r25 = r25 + (-1);
    r26 = r26 + (4);
    if (((r25) != (0))) goto L_82D9237C;
L_82D92480:
    r4 = r19;
    r3 = r15;
    fn_82D80CD0(r3);
    r11 = r24 - r23;
    r10 = (r11 << 3);
    if (((int)(r10) >= (int)(r24))) goto L_82D92580;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (96))));
    r29 = r19 + (88);
    r27 = r18;
    if (((int)(r26) <= (int)(0))) goto L_82D92740;
    r25 = r18;
L_82D924B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r4 = r27;
    r3 = r29;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r31 = r30;
    r3 = (unsigned int)fn_82D71498(r3, r4);
    r10 = r3 + r30;
    if (((r30) >= (r10))) goto L_82D9256C;
L_82D924D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r9 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (204))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    if (((r8) != (65535))) goto L_82D9250C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r9 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (204))));
L_82D9250C:
    if (((r11) != (r19))) goto L_82D92520;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3))));
    r31 = r11 + r31;
    goto L_82D92554;
L_82D92520:
    r4 = r31;
    r3 = r11 + (88);
    r28 = r31 - r30;
    fn_82D7D360(r3, r4);
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82D7C4B0(r3, r4, r5);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((int)(r27) >= (int)(r26))) goto L_82D9256C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r31 = r28 + r30;
L_82D92554:
    r4 = r27;
    r3 = r29;
    r3 = (unsigned int)fn_82D71498(r3, r4);
    r11 = r3 + r30;
    if (((r31) < (r11))) goto L_82D924D8;
L_82D9256C:
    r27 = r27 + (1);
    r25 = r25 + (4);
    if (((int)(r27) < (int)(r26))) goto L_82D924B4;
    goto L_82D92740;
L_82D92580:
    r11 = 0x80000000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (96))));
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r18);
    r8 = r11 | 0x1u;
    r7 = 512;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    r11 = r18;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r7);
    if (((r10) != (1))) goto L_82D925C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (92))));
    r11 = r16;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)(((char *)(r19) + (96))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    goto L_82D92624;
L_82D925C8:
    if (((int)(r10) <= (int)(1))) goto L_82D92628;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (r11 & 0x3FFFFFFFu);
    if (((int)(r10) >= (int)(2))) goto L_82D925F4;
    r6 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 2;
    r4 = ((unsigned int)stack) + (100);
L_82D925F4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r19 + (92);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (96))));
    *(unsigned int *)(((char *)(r19) + (92))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r19) + (96))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r19) + (100))) = (unsigned int)(r8);
L_82D92624:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82D92628:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = r18;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (88))));
    *(unsigned int *)(((char *)(r19) + (88))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r7);
    if (((int)(r11) <= (int)(0))) goto L_82D926FC;
    r27 = r18;
    goto L_82D92650;
L_82D9264C:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_82D92650:
    r28 = r10 + (1);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r27))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r29;
    if (((r28) == (r11))) goto L_82D9266C;
    r11 = 512;
L_82D9266C:
    r30 = r11 + r29;
    if (((r29) >= (r30))) goto L_82D926C8;
L_82D92678:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r9 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (204))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    if (((r8) != (65535))) goto L_82D926AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r9 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (204))));
L_82D926AC:
    r4 = r31;
    r3 = r11 + (88);
    fn_82D7D360(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3))));
    r31 = r11 + r31;
    if (((r31) < (r30))) goto L_82D92678;
L_82D926C8:
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r5 = 512;
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = r28;
    r27 = r27 + (4);
    if (((int)(r28) < (int)(r11))) goto L_82D9264C;
L_82D926FC:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r18);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r18);
    if (((r10) != (0))) goto L_82D92738;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D92738:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r22);
L_82D92740:
    r4 = r19;
    r3 = r15;
    fn_82D80D00(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (100))));
    r31 = r19 + (92);
    r11 = (r10 & 0x80000000u);
    if (((r11) != (0))) goto L_82D927D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (3);
    r9 = (r11 >> 16);
    r8 = (r9 | r11);
    r7 = (r8 >> 8);
    r6 = (r7 | r8);
    r5 = (r6 >> 4);
    r4 = (r5 | r6);
    r3 = (r4 >> 2);
    r11 = (r3 | r4);
    r9 = (r11 >> 1);
    r11 = (r9 | r11);
    r30 = r11 + (1);
    if (((int)(r30) >= (int)(1))) goto L_82D927AC;
    fn_82CE5410();
    r7 = 1;
    r6 = r31 + (12);
    goto L_82D927C4;
L_82D927AC:
    r11 = (r10 & 0x3FFFFFFFu);
    if (((int)(r30) >= (int)(r11))) goto L_82D927D4;
    fn_82CE5410();
    r7 = r30;
    r6 = 0;
L_82D927C4:
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
    fn_82CE6460(r3, r4, r5, r6, r7);
L_82D927D4:
    r11 = r16;
    if (((int)(r20) <= (int)(1))) goto L_82D92804;
    r9 = r20 + (-1);
    r10 = r21;
    ctr = r9;
L_82D927EC:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r19) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r8 = r8 + r11;
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r9) + (36))) = (unsigned char)(r8);
    if (--ctr != 0) goto L_82D927EC;
L_82D92804:
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r21);
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r17);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r18);
    if (((r10) != (0))) goto L_82D9284C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D9284C:
    *(unsigned int *)((stack + (184))) = (unsigned int)(r22);
L_82D92850:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r18);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    fn_82CE5410();
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    return;
}
