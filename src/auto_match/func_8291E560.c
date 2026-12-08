#include "xdk/vectorintrinsics.h"

extern void d3dx_jpeg_std_error();
extern void fn_8265C940();
extern void fn_829AB3C8();
extern void fn_829AB4E0();
extern int fn_829AB850();
extern int fn_829AB9A8();
extern int fn_829ABB28();
extern int fn_829ABC28();
extern int memcpy();
extern int setjmp();
extern unsigned int fn_8291C7B0[];
extern unsigned int fn_8291C7E8[];
extern unsigned int fn_8291C818[];
extern unsigned int fn_8291C838[];
extern unsigned int fn_829ADBC8[];
extern unsigned int fn_82BA02A8[];

void fn_8291E560(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[2112];
    unsigned int r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    unsigned int ctr;

    *(unsigned int *)((stack + (2132))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (2140))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (2148))) = (unsigned int)(r5);
    if (((r4) == (0))) goto L_8291E84C;
    if (((r5) == (0))) goto L_8291E84C;
    r3 = ((unsigned int)stack) + (576);
    d3dx_jpeg_std_error(r3);
    r11 = (unsigned int)&fn_8291C7B0;
    r10 = (unsigned int)&fn_82BA02A8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    r11 = (unsigned int)&fn_8291C7B0;
    r10 = (unsigned int)&fn_82BA02A8;
    r3 = ((unsigned int)stack) + (720);
    *(unsigned int *)((stack + (576))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (584))) = (unsigned int)(r10);
    r3 = (unsigned int)setjmp(r3);
    if (((r3) != (0))) goto L_8291E690;
    r5 = 472;
    r4 = 62;
    r3 = ((unsigned int)stack) + (96);
    fn_829AB3C8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r5 = 36;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r7 = r3;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (2148))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (2140))));
    r8 = (unsigned int)&fn_82BA02A8;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r3);
    r11 = r3;
    r6 = (unsigned int)&fn_8291C818;
    r5 = (unsigned int)&fn_8291C838;
    *(unsigned int *)(((char *)(r7) + (32))) = (unsigned int)(r10);
    r10 = (unsigned int)&fn_82BA02A8;
    r4 = (unsigned int)&fn_829ADBC8;
    *(unsigned int *)(((char *)(r7) + (28))) = (unsigned int)(r9);
    r3 = (unsigned int)&fn_82BA02A8;
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)&fn_829ADBC8;
    r10 = (unsigned int)&fn_82BA02A8;
    r28 = 0;
    *(unsigned int *)(((char *)(r7) + (20))) = (unsigned int)(r11);
    r9 = (unsigned int)&fn_8291C818;
    *(unsigned int *)(((char *)(r7) + (24))) = (unsigned int)(r10);
    r8 = (unsigned int)&fn_8291C838;
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r7) + (12))) = (unsigned int)(r9);
    r4 = 1;
    *(unsigned int *)(((char *)(r7) + (16))) = (unsigned int)(r8);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((r7)) = (unsigned int)(r28);
    r3 = (unsigned int)fn_829AB9A8(r3, r4);
    r11 = (unsigned int)&fn_8291C7E8;
    r30 = 1;
    r11 = (unsigned int)&fn_8291C7E8;
    *(unsigned int *)((stack + (168))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (584))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_829ABC28(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r10 = 0x28000000u;
    r29 = r10 | 0x2u;
    if (((r11) == (1))) goto L_8291E6BC;
    if (((r11) == (3))) goto L_8291E69C;
L_8291E690:
    r31 = 0x80000000u;
    r31 = r31 | 0x4005u;
    goto L_8291E83C;
L_8291E69C:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (2132))));
    r10 = 0x28280000u;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r10 = r10 | 0x86u;
    r9 = (r11 << 2);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r9);
    goto L_8291E6CC;
L_8291E6BC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (2132))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_8291E6CC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    if (((r9) == (0))) goto L_8291E838;
    r11 = 0x24810000u;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r30);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r4 = 0x24810000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = (unsigned int)((int)r9 * (int)r10);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8291E744;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r4 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)((int)r9 * (int)r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r30) != (0))) goto L_8291E750;
L_8291E744:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_8291E83C;
L_8291E750:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0xFFFFFE3Fu);
    if (((r11) != (r29))) goto L_8291E7A4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_8291E790;
L_8291E768:
    r5 = 1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829ABB28(r3, r4, r5);
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r31 = r31 + r11;
L_8291E790:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    if (((r11) < (r10))) goto L_8291E768;
    goto L_8291E830;
L_8291E7A4:
    r10 = 0x28280000u;
    r10 = r10 | 0x6u;
    if (((r11) != (r10))) goto L_8291E830;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_8291E820;
L_8291E7BC:
    r5 = 1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829ABB28(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 << 2);
    r11 = r11 + r31;
    if (((r31) >= (r11))) goto L_8291E820;
    r10 = r11 - r31;
    r11 = r9 + (-3);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_8291E7FC:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r11 = (unsigned int)(((char *)(r11) + (3)));
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    r10 = (r9 & 0xFFFFu);
    r8 = (r8 & 0x000000FFu) | ((((r10 << 8) | (r10 >> 24))) & 0xFFFFFF00u);
    *(unsigned int *)((r31)) = (unsigned int)(r8);
    r31 = r31 + (4);
    if (--ctr != 0) goto L_8291E7FC;
L_8291E820:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    if (((r11) < (r10))) goto L_8291E7BC;
L_8291E830:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_829AB850(r3);
L_8291E838:
    r31 = r28;
L_8291E83C:
    r3 = ((unsigned int)stack) + (96);
    fn_829AB4E0();
    r3 = r31;
    goto L_8291E854;
L_8291E84C:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_8291E854:
    return;
}
