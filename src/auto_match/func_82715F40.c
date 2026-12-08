#include "xdk/vectorintrinsics.h"

extern void fn_8267C498();
extern int fn_82715DE8();
extern int fn_82715E48();
extern void fn_82715EA8();

void fn_82715F40(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[304];
    unsigned int r8, r9, r10, r11, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r27 = r3;
    r3 = ((unsigned int)stack) + (80);
    r26 = r4;
    r3 = (unsigned int)fn_82715DE8(r3);
    r4 = r26;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82715E48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = 0;
    r25 = -1;
    r11 = (r11 & 0x1u);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    if (((r11) == (0))) goto L_827161AC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r10 = 0x00000000u;
    r11 = ((r11) & 0x00000020u);
    r28 = r10 | 0x8000u;
    if (((r11) != (0))) goto L_82715FF4;
    if (((r29) != (r30))) goto L_82716064;
    if (((r30) == (0))) goto L_82715FE8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (147))));
    r4 = ((unsigned int)stack) + (176);
    r3 = r30;
    r9 = r11 + (1);
    *(unsigned char *)(((char *)(r30) + (147))) = (unsigned char)(r9);
    *(unsigned char *)((stack + (188))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (184))) = (unsigned short)(r31);
    *(unsigned char *)((stack + (186))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (189))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (187))) = (unsigned char)(r27);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82715FE8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = r11 | 0x20u;
    goto L_82716060;
L_82715FF4:
    if (((r30) == (0))) goto L_82716064;
    if (((r30) == (0))) goto L_82716058;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (147))));
    if (((r11) == (0))) goto L_8271601C;
    r11 = r11 + (255);
    r11 = (r11 & 0xFFu);
    *(unsigned char *)(((char *)(r30) + (147))) = (unsigned char)(r11);
    goto L_82716020;
L_8271601C:
    r11 = r25;
L_82716020:
    r10 = 0x00010000u;
    *(unsigned char *)((stack + (156))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (144);
    *(unsigned short *)((stack + (152))) = (unsigned short)(r31);
    r3 = r30;
    *(unsigned char *)((stack + (154))) = (unsigned char)(r31);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (157))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (155))) = (unsigned char)(r27);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82716058:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = r11 & 0xDFu;
L_82716060:
    *(unsigned char *)(((char *)(r26) + (32))) = (unsigned char)(r11);
L_82716064:
    if (((r30) == (0))) goto L_82716078;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r11 = ((r11 >> 13) & 0x00000001u);
    if (((r11) == (0))) goto L_82716100;
L_82716078:
    if (((r29) == (0))) goto L_82716100;
    if (((r29) == (r30))) goto L_82716100;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (140))));
    r11 = ((r11 >> 13) & 0x00000001u);
    if (((r11) == (0))) goto L_82716100;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_827160B0;
    r3 = r30;
    fn_8267C498(r3);
L_827160B0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (147))));
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r9 = r11 + (1);
    r30 = r29;
    *(unsigned char *)(((char *)(r29) + (147))) = (unsigned char)(r9);
    *(unsigned char *)((stack + (108))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (107))) = (unsigned char)(r27);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (104))) = (unsigned short)(r31);
    *(unsigned char *)((stack + (106))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (109))) = (unsigned char)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = r11 | 0x20u;
    *(unsigned char *)(((char *)(r26) + (32))) = (unsigned char)(r11);
L_82716100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_827161AC;
    if (((r30) == (0))) goto L_827161AC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = ((r11) & 0x00000020u);
    if (((r11) == (0))) goto L_8271615C;
    r10 = 2048;
    *(unsigned short *)((stack + (120))) = (unsigned short)(r31);
    *(unsigned char *)((stack + (122))) = (unsigned char)(r31);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (125))) = (unsigned char)(r31);
    r3 = r30;
    *(unsigned char *)((stack + (123))) = (unsigned char)(r27);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (124))) = (unsigned char)(r31);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_827161AC;
L_8271615C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r11 = ((r11 >> 13) & 0x00000001u);
    if (((r11) != (0))) goto L_827161A0;
    r11 = 4096;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (136))) = (unsigned short)(r31);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r3 = r30;
    *(unsigned char *)((stack + (138))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (141))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (139))) = (unsigned char)(r27);
    *(unsigned char *)((stack + (140))) = (unsigned char)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827161A0:
    r3 = r30;
    fn_8267C498(r3);
    r30 = r31;
L_827161AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_827162F8;
    if (((r29) == (r30))) goto L_827162A0;
    if (((r30) == (0))) goto L_82716220;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (147))));
    if (((r11) == (0))) goto L_827161E4;
    r11 = r11 + (255);
    r11 = (r11 & 0xFFu);
    *(unsigned char *)(((char *)(r30) + (147))) = (unsigned char)(r11);
    goto L_827161E8;
L_827161E4:
    r11 = r25;
L_827161E8:
    r10 = 16384;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (168))) = (unsigned short)(r31);
    r4 = ((unsigned int)stack) + (160);
    *(unsigned char *)((stack + (170))) = (unsigned char)(r31);
    r3 = r30;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (173))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (171))) = (unsigned char)(r27);
    *(unsigned char *)((stack + (172))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82716220:
    if (((r29) == (0))) goto L_82716234;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
L_82716234:
    if (((r30) == (0))) goto L_82716244;
    r3 = r30;
    fn_8267C498(r3);
L_82716244:
    r30 = r29;
    if (((r29) == (0))) goto L_82716294;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (147))));
    r9 = 8192;
    r4 = ((unsigned int)stack) + (192);
    r8 = r11 + (1);
    r3 = r29;
    *(unsigned char *)(((char *)(r29) + (147))) = (unsigned char)(r8);
    *(unsigned char *)((stack + (204))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (200))) = (unsigned short)(r31);
    *(unsigned char *)((stack + (205))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (203))) = (unsigned char)(r27);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r9);
    *(unsigned char *)((stack + (202))) = (unsigned char)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82716294:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = r11 | 0x20u;
    *(unsigned char *)(((char *)(r26) + (32))) = (unsigned char)(r11);
L_827162A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_827162F8;
    if (((r30) == (0))) goto L_827162EC;
    r10 = 1024;
    *(unsigned int *)((stack + (228))) = (unsigned int)(r31);
    *(unsigned short *)((stack + (232))) = (unsigned short)(r31);
    r4 = ((unsigned int)stack) + (224);
    *(unsigned char *)((stack + (234))) = (unsigned char)(r31);
    r3 = r30;
    *(unsigned char *)((stack + (237))) = (unsigned char)(r31);
    *(unsigned char *)((stack + (235))) = (unsigned char)(r27);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (236))) = (unsigned char)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (232))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_827162EC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (32))));
    r11 = r11 | 0x20u;
    *(unsigned char *)(((char *)(r26) + (32))) = (unsigned char)(r11);
L_827162F8:
    r4 = r30;
    r3 = r26;
    fn_82715EA8(r3, r4);
    if (((r29) == (0))) goto L_82716314;
    r3 = r29;
    fn_8267C498(r3);
L_82716314:
    if (((r30) == (0))) goto L_82716324;
    r3 = r30;
    fn_8267C498(r3);
L_82716324:
    return;
}
