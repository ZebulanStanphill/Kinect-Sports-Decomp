#include "xdk/vectorintrinsics.h"

extern int memset();
extern unsigned int lbl_83157100[];

void fn_82837DF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = 0x1A200000u;
    r9 = r3;
    r11 = r11 | 0x186u;
    r21 = r5;
    r20 = r7;
    if (((r4) > (r11))) goto L_82838208;
    if (((r4) == (r11))) goto L_828383A0;
    r11 = 0x1A200000u;
    r11 = r11 | 0x7Du;
    if (((r4) > (r11))) goto L_82837EE0;
    if (((r4) == (r11))) goto L_82837F0C;
    r11 = r11 + (-67);
    if (((r11) == (0))) goto L_82838250;
    if (((r11) == (12))) goto L_8283841C;
    if (((r11) == (67))) goto L_82837E64;
    if (((r11) == (256))) goto L_82838250;
    if (((r11) == (268))) goto L_8283841C;
    if (((r11) != (323))) goto L_828384EC;
L_82837E64:
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r11 = (unsigned int)&lbl_83157100;
    r4 = r9;
    r26 = 255;
    r7 = (unsigned int)&lbl_83157100;
L_82837E7C:
    r9 = r4;
    if (((int)(r21) <= (int)(0))) goto L_82837ED0;
    r10 = (r8 << 3);
    r5 = r7 + (6);
    r11 = r21;
L_82837E94:
    *(unsigned char *)((r9)) = (unsigned char)(r26);
    r3 = r7 + (4);
    r9 = r9 + (1);
    r31 = r7 + (5);
    r11 = r11 + (-1);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r3))));
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r31))));
    r9 = r9 + (1);
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r9 = r9 + (1);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r5))));
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r9 = r9 + (1);
    if (((r11) != (0))) goto L_82837E94;
L_82837ED0:
    r6 = r6 + (-1);
    r4 = r4 + r20;
    if (((r6) != (0))) goto L_82837E7C;
    goto L_828384EC;
L_82837EE0:
    r11 = r11 + (-134);
    if (((r11) == (0))) goto L_828383A0;
    if (((r11) == (204))) goto L_82838158;
    if (((r11) == (205))) goto L_82838090;
    if (((r11) == (206))) goto L_82837FB8;
    if (((r11) != (247))) goto L_828384EC;
L_82837F0C:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (6);
    r7 = r11 + (5);
    r11 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r8 = (r8 >> 7);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r7 >> 7);
    r7 = ((r8 << 1) & 0x000001FEu);
    r11 = (r11 >> 7);
    r7 = (r7 | r10);
    r7 = (r7 << 1);
    r7 = (r7 | r11);
    r7 = (r7 << 2);
    r8 = (r7 | r8);
    r8 = (r8 << 1);
    r8 = r8 | 0x1C4u;
    r10 = (r8 | r10);
    r10 = (r10 << 1);
    r11 = (r10 | r11);
    r5 = (r11 & 0xFFu);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r8 = r9;
L_82837F78:
    r10 = r8;
    if (((int)(r21) <= (int)(0))) goto L_82837FA8;
    r9 = (r5 & 0xFFu);
    r7 = r21;
L_82837F8C:
    r11 = 8;
L_82837F90:
    *(unsigned char *)((r10)) = (unsigned char)(r9);
    r11 = r11 + (-1);
    r10 = r10 + (1);
    if (((r11) != (0))) goto L_82837F90;
    r7 = r7 + (-1);
    if (((r7) != (0))) goto L_82837F8C;
L_82837FA8:
    r6 = r6 + (-1);
    r8 = r8 + r20;
    if (((r6) != (0))) goto L_82837F78;
    goto L_828384EC;
L_82837FB8:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r8 >> 2);
    r8 = (r7 & 0xFFFFFFF8u);
    r7 = ((r10 >> 3) & 0x0000001Fu);
    r10 = ((r10 << 5) & 0x000000E0u);
    r11 = (r11 >> 3);
    r23 = (r8 | r7);
    r22 = (r10 | r11);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r25 = r9;
    r24 = r6;
    r26 = 255;
    r31 = 0;
L_82838010:
    r11 = r25;
    if (((int)(r21) <= (int)(0))) goto L_82838080;
    r28 = (r23 & 0xFFu);
    r27 = (r22 & 0xFFu);
    r30 = r21;
L_82838028:
    r29 = r11 + (2);
    *(unsigned char *)((r11)) = (unsigned char)(r26);
    r5 = 6;
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r26);
    r4 = 0;
    r3 = r29;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = r29 + (6);
    *(unsigned char *)(((char *)(r29) + (6))) = (unsigned char)(r28);
    r11 = r11 + (1);
    r30 = r30 + (-1);
    *(unsigned char *)((r11)) = (unsigned char)(r27);
    r11 = r11 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    r11 = r11 + (2);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (2))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r31);
    r11 = r11 + (4);
    if (((r30) != (0))) goto L_82838028;
L_82838080:
    r24 = r24 + (-1);
    r25 = r25 + r20;
    if (((r24) != (0))) goto L_82838010;
    goto L_828384EC;
L_82838090:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r8 >> 2);
    r8 = (r7 & 0xFFFFFFF8u);
    r7 = ((r10 >> 3) & 0x0000001Fu);
    r10 = ((r10 << 5) & 0x000000E0u);
    r11 = (r11 >> 3);
    r24 = (r8 | r7);
    r23 = (r10 | r11);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r26 = r9;
    r25 = r6;
    r31 = 0;
L_828380E4:
    r29 = r26;
    if (((int)(r21) <= (int)(0))) goto L_82838148;
    r28 = (r24 & 0xFFu);
    r27 = (r23 & 0xFFu);
    r30 = r21;
L_828380FC:
    r5 = 8;
    r4 = 255;
    r3 = r29;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = r29 + (8);
    *(unsigned char *)(((char *)(r29) + (8))) = (unsigned char)(r28);
    r11 = r11 + (1);
    r30 = r30 + (-1);
    *(unsigned char *)((r11)) = (unsigned char)(r27);
    r11 = r11 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    r11 = r11 + (2);
    r29 = r11 + (4);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (2))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r31);
    if (((r30) != (0))) goto L_828380FC;
L_82838148:
    r25 = r25 + (-1);
    r26 = r26 + r20;
    if (((r25) != (0))) goto L_828380E4;
    goto L_828384EC;
L_82838158:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r8 >> 2);
    r8 = (r7 & 0xFFFFFFF8u);
    r7 = ((r10 >> 3) & 0x0000001Fu);
    r10 = ((r10 << 5) & 0x000000E0u);
    r11 = (r11 >> 3);
    r5 = (r8 | r7);
    r4 = (r10 | r11);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r7 = r9;
    r31 = 0;
L_828381A8:
    r11 = r7;
    if (((int)(r21) <= (int)(0))) goto L_828381F8;
    r9 = (r5 & 0xFFu);
    r8 = (r4 & 0xFFu);
    r10 = r21;
L_828381C0:
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r11 = r11 + (1);
    r10 = r10 + (-1);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    r11 = r11 + (2);
    *(unsigned char *)((r11)) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (1))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (2))) = (unsigned char)(r31);
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r31);
    r11 = r11 + (4);
    if (((r10) != (0))) goto L_828381C0;
L_828381F8:
    r6 = r6 + (-1);
    r7 = r7 + r20;
    if (((r6) != (0))) goto L_828381A8;
    goto L_828384EC;
L_82838208:
    r11 = 0x28280000u;
    r11 = r11 | 0x144u;
    if (((r4) > (r11))) goto L_82838370;
    if (((r4) == (r11))) goto L_828382E4;
    r11 = r11 + (-67);
    if (((r11) == (0))) goto L_82838250;
    if (((r11) == (1))) goto L_828382E4;
    if (((r11) == (2))) goto L_82838464;
    if (((r11) == (12))) goto L_8283841C;
    if (((r11) == (67))) goto L_82837E64;
    if (((r11) != (256))) goto L_828384EC;
L_82838250:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r8 = (r8 >> 3);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = r7 & 0xF9u;
    r7 = ((r8 >> 2) & 0x0000003Fu);
    r8 = ((r8 << 5) & 0x000000E0u);
    r10 = (r10 | r7);
    r11 = (r11 >> 3);
    r10 = ((r10 >> 1) & 0x0000007Fu);
    r5 = (r8 | r11);
    r4 = r10 | 0x80u;
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r7 = r9;
L_828382A4:
    r9 = r7;
    if (((int)(r21) <= (int)(0))) goto L_828382D4;
    r8 = (r4 & 0xFFu);
    r10 = (r5 & 0xFFu);
    r11 = r21;
L_828382BC:
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    r9 = r9 + (1);
    r11 = r11 + (-1);
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r9 = r9 + (1);
    if (((r11) != (0))) goto L_828382BC;
L_828382D4:
    r6 = r6 + (-1);
    r7 = r7 + r20;
    if (((r6) != (0))) goto L_828382A4;
    goto L_828384EC;
L_828382E4:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r8 >> 2);
    r8 = (r7 & 0xFFFFFFF8u);
    r7 = ((r10 >> 3) & 0x0000001Fu);
    r10 = ((r10 << 5) & 0x000000E0u);
    r11 = (r11 >> 3);
    r5 = (r8 | r7);
    r4 = (r10 | r11);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r7 = r9;
L_82838330:
    r9 = r7;
    if (((int)(r21) <= (int)(0))) goto L_82838360;
    r8 = (r5 & 0xFFu);
    r10 = (r4 & 0xFFu);
    r11 = r21;
L_82838348:
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    r9 = r9 + (1);
    r11 = r11 + (-1);
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r9 = r9 + (1);
    if (((r11) != (0))) goto L_82838348;
L_82838360:
    r6 = r6 + (-1);
    r7 = r7 + r20;
    if (((r6) != (0))) goto L_82838330;
    goto L_828384EC;
L_82838370:
    r11 = r11 + (-325);
    if (((r11) == (0))) goto L_82838464;
    if (((r11) == (10))) goto L_8283841C;
    if (((r11) == (65))) goto L_82837E64;
    r11 = r11 + (191);
    if (((r11) == (0))) goto L_828383A0;
    if (((r11) != (256))) goto L_828384EC;
L_828383A0:
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r11 = (unsigned int)&lbl_83157100;
    r4 = r9;
    r26 = 255;
    r7 = (unsigned int)&lbl_83157100;
L_828383B8:
    r9 = r4;
    if (((int)(r21) <= (int)(0))) goto L_8283840C;
    r10 = (r8 << 3);
    r5 = r7 + (4);
    r11 = r21;
L_828383D0:
    *(unsigned char *)((r9)) = (unsigned char)(r26);
    r3 = r7 + (6);
    r9 = r9 + (1);
    r31 = r7 + (5);
    r11 = r11 + (-1);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r3))));
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r31))));
    r9 = r9 + (1);
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r9 = r9 + (1);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r5))));
    *(unsigned char *)((r9)) = (unsigned char)(r3);
    r9 = r9 + (1);
    if (((r11) != (0))) goto L_828383D0;
L_8283840C:
    r6 = r6 + (-1);
    r4 = r4 + r20;
    if (((r6) != (0))) goto L_828383B8;
    goto L_828384EC;
L_8283841C:
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r26 = 255;
L_82838428:
    r11 = r9;
    if (((int)(r21) <= (int)(0))) goto L_82838454;
    r10 = r21;
L_82838438:
    *(unsigned char *)((r11)) = (unsigned char)(r26);
    r11 = r11 + (1);
    r8 = 6;
    r10 = r10 + (-1);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82838438;
L_82838454:
    r6 = r6 + (-1);
    r9 = r9 + r20;
    if (((r6) != (0))) goto L_82838428;
    goto L_828384EC;
L_82838464:
    r11 = (unsigned int)&lbl_83157100;
    r10 = (r8 << 3);
    r11 = (unsigned int)&lbl_83157100;
    r8 = r11 + (5);
    r7 = r11 + (4);
    r11 = r11 + (6);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r8))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r10 = (r8 >> 3);
    r8 = (r7 & 0xFFFFFFFCu);
    r7 = ((r10 >> 3) & 0x0000001Fu);
    r10 = ((r10 << 5) & 0x000000E0u);
    r11 = (r11 >> 3);
    r5 = (r8 | r7);
    r4 = (r10 | r11);
    if (((int)(r6) <= (int)(0))) goto L_828384EC;
    r7 = r9;
L_828384B0:
    r9 = r7;
    if (((int)(r21) <= (int)(0))) goto L_828384E0;
    r8 = (r5 & 0xFFu);
    r10 = (r4 & 0xFFu);
    r11 = r21;
L_828384C8:
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    r9 = r9 + (1);
    r11 = r11 + (-1);
    *(unsigned char *)((r9)) = (unsigned char)(r10);
    r9 = r9 + (1);
    if (((r11) != (0))) goto L_828384C8;
L_828384E0:
    r6 = r6 + (-1);
    r7 = r7 + r20;
    if (((r6) != (0))) goto L_828384B0;
L_828384EC:
    return;
}
