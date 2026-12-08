#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82ABE250();
extern void fn_82ABE5F8();
extern int fn_82ABE9F0();
extern void fn_82AC6808();
extern int fn_82ACA5E0();
extern void fn_82AD6090();
extern int fn_82AF5618();
extern int fn_82AF58C0();
extern int fn_82AF6268();
extern int fn_82AF8968();
extern int fn_82B01A48();
extern int fn_82B09CD8();
extern void fn_82B16698();
extern void fn_82B83718();
extern int fn_82F65FE0();
extern unsigned int fn_82AF65F8[];

void fn_82B0A6B8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r6, r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r24 = r3;
    r21 = r4;
    r22 = r5;
    r23 = 0;
    r20 = r5 + (4);
L_82B0A6D8:
    r29 = r20;
L_82B0A6DC:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82B0A870;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) != (0))) goto L_82B0A730;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r10 = r20;
    goto L_82B0A708;
L_82B0A700:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82B0A708:
    if (((r11) != (r30))) goto L_82B0A700;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r4 = r30;
    r3 = r24;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
    goto L_82B0A84C;
L_82B0A730:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x00003F80u);
    if (((r10) == (14080))) goto L_82B0A84C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r10) != (r21))) goto L_82B0A84C;
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82B0A764;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (660))));
    r3 = r24;
    fn_82B16698(r3, r4, r5);
L_82B0A764:
    r3 = r31;
    r3 = (unsigned int)fn_82ACA5E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A7B4;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AF58C0(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A7A4;
    r6 = r21;
    r5 = r22;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82B01A48(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A860;
L_82B0A7A4:
    r3 = r31;
    r3 = (unsigned int)fn_82AF5618(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B0A84C;
L_82B0A7B4:
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AF6268(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A84C;
    if (((r23) != (0))) goto L_82B0A7F8;
    r5 = 38;
    r4 = 8;
    r3 = r24;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r11 = r3 + (4);
    r10 = r3 | 0x1u;
    r11 = r11 | 0x1u;
    r23 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_82B0A7F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B0A828;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B0A828;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B0A834;
L_82B0A828:
    r4 = 1;
    r3 = r23;
    fn_82AD6090(r3, r4);
L_82B0A834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B0A84C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B0A6DC;
    r29 = r30 + (8);
    goto L_82B0A6DC;
L_82B0A860:
    r4 = r21;
    r3 = r24;
    fn_82B83718(r3, r4);
    goto L_82B0A6D8;
L_82B0A870:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14080))) goto L_82B0A9F4;
    r26 = 0;
    r27 = r22 + (44);
L_82B0A888:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r26) >= (r11))) goto L_82B0A9F4;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r29 = r11 + (4);
    r28 = r29;
L_82B0A8A8:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) == (0))) goto L_82B0A9E8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) != (0))) goto L_82B0A8FC;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r29;
    goto L_82B0A8D4;
L_82B0A8CC:
    r10 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82B0A8D4:
    if (((r11) != (r30))) goto L_82B0A8CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = 26;
    r5 = 20;
    r4 = r30;
    r3 = r24;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82ABE5F8(r3, r4, r5);
    goto L_82B0A9D4;
L_82B0A8FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) != (r21))) goto L_82B0A9D4;
    if (((r31) == (r22))) goto L_82B0A9D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82B0A92C;
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (660))));
    r3 = r24;
    fn_82B16698(r3, r4, r5);
L_82B0A92C:
    r3 = r31;
    r3 = (unsigned int)fn_82AF5618(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B0A9D4;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AF6268(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A9D4;
    if (((r23) != (0))) goto L_82B0A980;
    r5 = 38;
    r4 = 8;
    r3 = r24;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r11 = r3 + (4);
    r10 = r3 | 0x1u;
    r11 = r11 | 0x1u;
    r23 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_82B0A980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B0A9B0;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B0A9B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B0A9BC;
L_82B0A9B0:
    r4 = 1;
    r3 = r23;
    fn_82AD6090(r3, r4);
L_82B0A9BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B0A9D4:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r30))) goto L_82B0A8A8;
    r28 = r30 + (8);
    goto L_82B0A8A8;
L_82B0A9E8:
    r26 = r26 + (1);
    r27 = r27 + (4);
    goto L_82B0A888;
L_82B0A9F4:
    if (((r23) == (0))) goto L_82B0AD28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r29 = 0;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B0AA34;
    if (((r11) == (0))) goto L_82B0AA34;
L_82B0AA14:
    r10 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r29 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B0AA34;
    if (((r11) != (0))) goto L_82B0AA14;
L_82B0AA34:
    r25 = (unsigned int)((int)r29 * (28));
    r5 = 0;
    r4 = r25;
    r3 = r24;
    r3 = (unsigned int)fn_82ABE9F0(r3, r4, r5);
    r26 = r3;
    r30 = r3 + (-28);
L_82B0AA50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B0AACC;
    if (((r11) == (0))) goto L_82B0AACC;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B0AAC4;
    r11 = (r4 & 0xFFFFFFFEu);
    r3 = r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B0AAC4:
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r31);
    r30 = (unsigned int)(((char *)(r30) + (28)));
    goto L_82B0AA50;
L_82B0AACC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (976))));
    r11 = r24 + (972);
    *(unsigned int *)((r23)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r24) + (976))) = (unsigned int)(r23);
    r23 = 0;
    if (((r29) == (0))) goto L_82B0AC30;
    r31 = r26;
    r27 = r29;
L_82B0AAF0:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82ACA5E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B0AC24;
    r30 = r26;
    r28 = r29;
L_82B0AB08:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r4) == (r5))) goto L_82B0ABC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r11 = (r11 ^ r10);
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (0))) goto L_82B0ABC0;
    r6 = ((unsigned int)stack) + (96);
    r3 = r24;
    r3 = (unsigned int)fn_82AF8968(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B0ABC0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r8 = (r9 & 0x1Fu);
    r11 = r11 + r8;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    if (((r8) == (0))) goto L_82B0ABC0;
    r11 = 0;
L_82B0AB60:
    r9 = r11 + (3);
    r7 = ((((r11 << 29) | (r11 >> 3))) & 0x1FFFFFF8u);
    r9 = (r9 & 0x0000003Fu);
    r6 = 2;
    r5 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)((unsigned __int64)r6 << (r9 & 63));
    r9 = r9 + (-1);
    r6 = (r11 & 0x0000003Fu);
    r5 = -1;
    r9 = (r9 & r7);
    r7 = (unsigned int)((unsigned __int64)r5 << (r6 & 63));
    r9 = (r9 & r7);
    r10 = r10 + (1);
    r9 = (unsigned int)((unsigned __int64)r9 >> (r6 & 63));
    r9 = (r9 >> 2);
    r11 = r11 + (4);
    r9 = r9 + (1);
    r9 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    r7 = r7 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r31))) = (unsigned int)(r7);
    if (((r10) < (r8))) goto L_82B0AB60;
L_82B0ABC0:
    r28 = r28 + (-1);
    r30 = r30 + (28);
    if (((r28) != (0))) goto L_82B0AB08;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 4;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11 >> 1) & 0x0000000Fu);
L_82B0ABE0:
    if (((r11) == (0))) goto L_82B0AC24;
    r10 = r11 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r11 & ~r10);
    r10 = (unsigned int)(31 - (int)r10);
    r10 = r10 + (1);
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    if (((r10) >= (r9))) goto L_82B0AC14;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
L_82B0AC14:
    r10 = r11 + (-1);
    r10 = (r11 & ~r10);
    r11 = r11 - r10;
    goto L_82B0ABE0;
L_82B0AC24:
    r27 = r27 + (-1);
    r31 = r31 + (28);
    if (((r27) != (0))) goto L_82B0AAF0;
L_82B0AC30:
    r11 = (unsigned int)&fn_82AF65F8;
    r5 = 28;
    r6 = (unsigned int)&fn_82AF65F8;
    r4 = r29;
    r3 = r26;
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
    r11 = 0;
    r28 = 0;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r30 = 0;
    if (((r29) == (0))) goto L_82B0ACB0;
    r31 = r26;
L_82B0AC64:
    r10 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = 1;
    r8 = r29;
    r7 = r26;
    r6 = r21;
    r5 = r22;
    r3 = r24;
    r3 = (unsigned int)fn_82B09CD8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0ACA8;
    r30 = r30 + (1);
    r31 = r31 + (28);
    if (((r30) < (r29))) goto L_82B0AC64;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    goto L_82B0ACB0;
L_82B0ACA8:
    r28 = 1;
    r11 = 0;
L_82B0ACB0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B0AD0C;
    r30 = 0;
    if (((r29) == (0))) goto L_82B0AD0C;
    r31 = r26;
L_82B0ACC8:
    r10 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = 0;
    r8 = r29;
    r7 = r26;
    r6 = r21;
    r5 = r22;
    r3 = r24;
    r3 = (unsigned int)fn_82B09CD8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B0AD08;
    r30 = r30 + (1);
    r31 = r31 + (28);
    if (((r30) < (r29))) goto L_82B0ACC8;
    goto L_82B0AD0C;
L_82B0AD08:
    r28 = 1;
L_82B0AD0C:
    r6 = 0;
    r5 = r25;
    r4 = r26;
    r3 = r24;
    fn_82AC6808(r3, r4, r5);
    r11 = (r28 & 0xFFu);
    if (((r11) != (0))) goto L_82B0A860;
L_82B0AD28:
    return;
}
