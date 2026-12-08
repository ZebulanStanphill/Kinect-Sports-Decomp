#include "xdk/vectorintrinsics.h"

extern int fn_82C4E3B0();
extern void fn_82C4E470();
extern int fn_82C4E5E8();

void fn_82CA50F8(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    r26 = r3;
    r27 = r4;
    r11 = (r11 << 1);
    r10 = r11 + (255);
    *(unsigned char *)(((char *)(r4) + (4))) = (unsigned char)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (452))));
    if (((r8) == (0))) goto L_82CA51B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (436))));
    if (((r11) != (0))) goto L_82CA5178;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA515C;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82CA515C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 & 0x7FFFFFFFu) | ((((r31 << 31) | (r31 >> 1))) & 0x80000000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r9) != (0))) goto L_82CA5850;
L_82CA5178:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r11 & 0x80000000u);
    if (((r10) == (0))) goto L_82CA51BC;
    r11 = 0;
    r3 = 0;
    *(unsigned short *)(((char *)(r27) + (14))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r27) + (16))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r27) + (18))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = r11 | 0x20000u;
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    return;
L_82CA51B0:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r11 & 0x7FFFFFFFu);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
L_82CA51BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (444))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    if (((r11) == (0))) goto L_82CA5318;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (2144))));
    if (((r11) != (0))) goto L_82CA51E8;
    r11 = 3;
    r29 = 0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82CA545C;
L_82CA51E8:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r9 & 0xFFFFFFFFu);
    r7 = (unsigned int)((unsigned __int64)r10 >> (r8 & 63));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r28))));
    r29 = (unsigned int)(short)r5;
    if (((int)(r29) < (int)(0))) goto L_82CA52D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r10 << (r9 & 63));
    r7 = r11 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_82CA52CC;
L_82CA5234:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CA5260;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CA5234;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CA545C;
L_82CA5260:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r9 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r9 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r9 = r9 + r8;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r3 = r8;
    r11 = r11 + r7;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r9 = r11 + r6;
    r11 = (unsigned int)((unsigned __int64)r9 << 8);
    r8 = r11 + r5;
    r11 = (unsigned int)((unsigned __int64)r8 << (r3 & 63));
    r7 = r11 + r4;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
L_82CA52CC:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CA545C;
L_82CA52D4:
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_82CA52E4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_82CA52E4;
    goto L_82CA545C;
L_82CA5318:
    r11 = r26 + (2132);
    if (((r11) != (0))) goto L_82CA5330;
    r11 = 3;
    r29 = 0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    goto L_82CA545C;
L_82CA5330:
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (unsigned int)(64 - (int)r4);
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r9 & 0xFFFFFFFFu);
    r7 = (unsigned int)((unsigned __int64)r10 >> (r8 & 63));
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r28))));
    r29 = (unsigned int)(short)r5;
    if (((int)(r29) < (int)(0))) goto L_82CA541C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r29 & 0xFu);
    r8 = (unsigned int)((unsigned __int64)r10 << (r9 & 63));
    r7 = r11 - r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r11) >= (int)(r9))) goto L_82CA5414;
L_82CA537C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = r10 + (-4);
    if (((r11) < (r10))) goto L_82CA53A8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E3B0(r3);
    if (((r3) == (1))) goto L_82CA537C;
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CA545C;
L_82CA53A8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r3 = r11 + (6);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r10 = (unsigned int)((unsigned __int64)r10 << 8);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = r9 + r10;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r5 = (unsigned int)((unsigned __int64)r10 << 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r5 = r5 + r4;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = (unsigned int)(-(int)r10);
    r11 = (unsigned int)((unsigned __int64)r5 << 8);
    r3 = r4;
    r11 = r11 + r6;
    r10 = r10 + (48);
    r11 = (unsigned int)((unsigned __int64)r11 << 8);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r10);
    r7 = r11 + r7;
    r11 = (unsigned int)((unsigned __int64)r7 << 8);
    r6 = r11 + r8;
    r11 = (unsigned int)((unsigned __int64)r6 << (r3 & 63));
    r5 = r11 + r9;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r5);
L_82CA5414:
    r29 = (unsigned int)((int)r29 >> 4);
    goto L_82CA545C;
L_82CA541C:
    r3 = r31;
    fn_82C4E470(r3, r4);
    r11 = 0x00000000u;
    r30 = r11 | 0x8000u;
L_82CA542C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(((unsigned __int64)r11 >> 63));
    r29 = r11 + r29;
    fn_82C4E470(r3, r4);
    r10 = r29 + r30;
    r9 = (r10 << 1);
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r28))));
    r29 = (unsigned int)(short)r8;
    if (((int)(r29) < (int)(0))) goto L_82CA542C;
L_82CA545C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) != (0))) goto L_82CA5850;
    if (((int)(r29) < (int)(0))) goto L_82CA5850;
    if (((int)(r29) > (int)(127))) goto L_82CA5850;
    r11 = ((r29) & 0x00000040u);
    r28 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_82CA5500;
    r29 = r29 ^ 0x40u;
    r11 = r11 | 0x20000u;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r9 = ((r10 >> 5) & 0x00000001u);
    r11 = (r11 & 0xBFFFFFFFu) | ((((r9 << 30) | (r9 >> 2))) & 0x40000000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (328))));
    if (((r8) == (0))) goto L_82CA54F4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA54E0;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA54E0:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r31 & 0xFFu);
    r11 = (r11 & 0xFFF3FFFFu) | ((((r10 << 18) | (r10 >> 14))) & 0x000C0000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    goto L_82CA565C;
L_82CA54F4:
    r11 = (r11 & 0xFFF3FFFFu) | ((((r28 << 19) | (r28 >> 13))) & 0x000C0000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    goto L_82CA565C;
L_82CA5500:
    r10 = ((r11) & 0xFFFDFFFFu);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r7 = (unsigned int)((unsigned __int64)r9 << 1);
    r31 = (unsigned int)(((unsigned __int64)r9 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r7);
    r11 = r8 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA5530;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA5530:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r31 & 0xFFu);
    r11 = (r11 & 0xFFFFFFE7u) | ((((r10 << 3) | (r10 >> 29))) & 0x00000018u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (404))));
    if (((r9) == (0))) goto L_82CA564C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA5574;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA5574:
    if (((r31) != (0))) goto L_82CA5590;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (20))));
    r12 = 221;
    r10 = (r11 & r12);
    *(unsigned char *)(((char *)(r27) + (20))) = (unsigned char)(r10);
    goto L_82CA5628;
L_82CA5590:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA55B8;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA55B8:
    if (((r31) != (0))) goto L_82CA55D4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (20))));
    r12 = 221;
    r10 = (r11 & r12);
    r9 = r10 | 0x2u;
    goto L_82CA5624;
L_82CA55D4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA55FC;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA55FC:
    if (((r31) == (0))) goto L_82CA5614;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (20))));
    r10 = r11 | 0x22u;
    *(unsigned char *)(((char *)(r27) + (20))) = (unsigned char)(r10);
    goto L_82CA5628;
L_82CA5614:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (20))));
    r12 = 221;
    r10 = (r11 & r12);
    r9 = r10 | 0x20u;
L_82CA5624:
    *(unsigned char *)(((char *)(r27) + (20))) = (unsigned char)(r9);
L_82CA5628:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (20))));
    r12 = 179;
    r10 = (r11 & r12);
    r9 = r10 | 0x8u;
    r8 = ((((r9 << 1) | (r9 >> 31))) & 0x00000040u);
    *(unsigned char *)(((char *)(r27) + (20))) = (unsigned char)(r9);
    r7 = (r9 & 0xFFu);
    r6 = (r8 | r7);
    *(unsigned char *)(((char *)(r27) + (20))) = (unsigned char)(r6);
L_82CA564C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) != (0))) goto L_82CA5850;
L_82CA565C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = ((r11) & 0xFF3FFFFFu);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (396))));
    if (((r9) == (0))) goto L_82CA56E8;
    if (((r29) == (0))) goto L_82CA56E8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r30 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA56A4;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA56A4:
    r11 = r30;
    if (((r30) == (0))) goto L_82CA56DC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA56D8;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA56D8:
    r11 = r31 + r30;
L_82CA56DC:
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r10 & 0xFF3FFFFFu) | ((((r11 << 22) | (r11 >> 10))) & 0x00C00000u);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
L_82CA56E8:
    r11 = (unsigned int)((int)r29 >> 1);
    r10 = (r29 & 0x1u);
    r9 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r27) + (14))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r27) + (15))) = (unsigned char)(r9);
    r8 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r27) + (16))) = (unsigned char)(r8);
    r7 = (r11 & 0x1u);
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned char *)(((char *)(r27) + (17))) = (unsigned char)(r7);
    r6 = (unsigned int)((int)r11 >> 1);
    r5 = (r11 & 0x1u);
    r4 = (r6 & 0x1u);
    *(unsigned char *)(((char *)(r27) + (18))) = (unsigned char)(r5);
    *(unsigned char *)(((char *)(r27) + (19))) = (unsigned char)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (440))));
    if (((r3) == (0))) goto L_82CA5844;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = ((r11) & 0xEFFFFFFFu);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (332))));
    if (((r10) == (0))) goto L_82CA5844;
    r10 = ((r11) & 0x40000000u);
    if (((r10) != (0))) goto L_82CA5844;
    r11 = ((r11) & 0x00020000u);
    r10 = 0x00020000u;
    if (((r11) != (r10))) goto L_82CA5844;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA5794;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA5794:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r11 & 0xEFFFFFFFu) | ((((r31 << 28) | (r31 >> 4))) & 0x10000000u);
    r10 = ((r11) & 0x10000000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    if (((r10) != (0))) goto L_82CA5844;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA57D4;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA57D4:
    if (((r31) != (0))) goto L_82CA57F4;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = 0;
    r10 = ((r11) & 0xF8FFFFFFu);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    return;
L_82CA57F4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (84))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = (unsigned int)((unsigned __int64)r10 << 1);
    r11 = r9 + (-1);
    r31 = (unsigned int)(((unsigned __int64)r10 >> 63));
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((int)(r11) >= (int)(0))) goto L_82CA581C;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82CA581C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r31) != (0))) goto L_82CA583C;
    r11 = (r11 & 0xF8FFFFFFu) | ((((r28 << 24) | (r28 >> 8))) & 0x07000000u);
    r3 = 0;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    return;
L_82CA583C:
    r11 = (r11 & 0xF8FFFFFFu) | ((((r28 << 25) | (r28 >> 7))) & 0x07000000u);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_82CA5844:
    r3 = 0;
    return;
L_82CA5850:
    r3 = 1;
    return;
}
