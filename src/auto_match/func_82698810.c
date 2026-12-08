#include "xdk/vectorintrinsics.h"

extern void fn_826944C8();
extern int fn_826959C8();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_826979D0();
extern int fn_82698190();
extern int fn_826BC9A0();
extern int fn_826BC9E0();

void fn_82698810(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r28 = r3;
    r3 = r4;
    r31 = r5;
    r30 = r6;
    r29 = r7;
    if (((r7) != (0))) goto L_8269885C;
    r5 = r6;
    r4 = r31;
    r3 = (unsigned int)fn_82698190(r3, r4, r5);
    r11 = 2;
    *(unsigned char *)(((char *)(r28) + (4))) = (unsigned char)(r3);
    *(unsigned char *)((r28)) = (unsigned char)(r11);
    goto L_82698C14;
L_8269885C:
    r4 = r3;
    r6 = 0;
    r5 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826979D0(r3, r4, r5);
    r6 = 0;
    r5 = r31;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_826979D0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) != (5))) goto L_826989C4;
    r9 = (r10 & 0xFFu);
    if (((r9) != (5))) goto L_826989C4;
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r4 = ((unsigned int)stack) + (112);
    if (((int)(r29) >= (int)(0))) goto L_8269894C;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
L_826988E8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_8269890C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826988E8;
L_8269890C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = 2;
    r9 = (r9 >> 31);
    r11 = r11 + (-1);
    *(unsigned char *)((r28)) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r28) + (4))) = (unsigned char)(r9);
L_82698924:
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82698930;
    fn_826944C8(r3);
L_82698930:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82698BEC;
    r3 = r31;
    fn_826944C8(r3);
    goto L_82698BEC;
L_8269894C:
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
L_8269897C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_826989A0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_8269897C;
L_826989A0:
    r11 = (unsigned int)(-(int)r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r8 = 2;
    r9 = (r11 & ~r9);
    r11 = r10 + (-1);
    *(unsigned char *)((r28)) = (unsigned char)(r8);
    r10 = (r9 >> 31);
    *(unsigned char *)(((char *)(r28) + (4))) = (unsigned char)(r10);
    goto L_82698924;
L_826989C4:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (124))));
    r30 = 0;
    if (((r9) <= (6))) goto L_82698A20;
    if (((r11) == (0))) goto L_826989E8;
    r11 = r30;
    if (((r11) != (10))) goto L_826989EC;
L_826989E8:
    r11 = 1;
L_826989EC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82698A14;
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_82698A08;
    r11 = r30;
    if (((r11) != (10))) goto L_82698A0C;
L_82698A08:
    r11 = 1;
L_82698A0C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82698A20;
L_82698A14:
    r11 = (r10 & 0xFFu);
    *(unsigned char *)((r28)) = (unsigned char)(r30);
    goto L_82698BF0;
L_82698A20:
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    if (((int)(r29) >= (int)(0))) goto L_82698A4C;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    f30 = f1;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f31 = f1;
    goto L_82698A64;
L_82698A4C:
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    f31 = f1;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f30 = f1;
L_82698A64:
    r12 = 2047;
    *(double *)((stack + (88))) = (double)(f30);
    r10 = 2047;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r9 = (r11 & r12);
    if (((r29) != (0))) goto L_82698A98;
    r11 = 1;
    if (((r29) != (0))) goto L_82698A9C;
L_82698A98:
    r11 = r30;
L_82698A9C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82698BE8;
    r12 = 2047;
    *(double *)((stack + (88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r10 = (r11 & r12);
    if (((r29) != (0))) goto L_82698AD0;
    r11 = 1;
    if (((r29) != (0))) goto L_82698AD4;
L_82698AD0:
    r11 = r30;
L_82698AD4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82698BE8;
    if (((f30) == (f31))) goto L_82698B8C;
    f1 = f30;
    r3 = (unsigned int)fn_826BC9E0(f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82698B04;
    f1 = f31;
    r3 = (unsigned int)fn_826BC9A0(f1);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82698B8C;
L_82698B04:
    f1 = f31;
    r3 = (unsigned int)fn_826BC9E0(f1);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82698B24;
    f1 = f30;
    r3 = (unsigned int)fn_826BC9A0(f1);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82698B8C;
L_82698B24:
    *(double *)((stack + (88))) = (double)(f30);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r11 = 1;
    if (((f30) == (f31))) goto L_82698B3C;
    r11 = r30;
L_82698B3C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82698B8C;
    *(double *)((stack + (88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r11 = 1;
    if (((f30) == (f31))) goto L_82698B5C;
    r11 = r30;
L_82698B5C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82698BB4;
    *(double *)((stack + (88))) = (double)(f31);
    r11 = 4095;
    r11 = 1;
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    if (((f30) == (f31))) goto L_82698B84;
    r11 = r30;
L_82698B84:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82698B94;
L_82698B8C:
    r11 = r30;
    goto L_82698BD0;
L_82698B94:
    *(double *)((stack + (88))) = (double)(f30);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r11 = 1;
    if (((f30) == (f31))) goto L_82698BAC;
    r11 = r30;
L_82698BAC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82698BBC;
L_82698BB4:
    r11 = 1;
    goto L_82698BD0;
L_82698BBC:
    r11 = 1;
    if (((f30) < (f31))) goto L_82698BCC;
    r11 = r30;
L_82698BCC:
    r11 = (r11 & 0xFFu);
L_82698BD0:
    r10 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    r9 = 2;
    *(unsigned char *)(((char *)(r28) + (4))) = (unsigned char)(r11);
    *(unsigned char *)((r28)) = (unsigned char)(r9);
    goto L_82698BF4;
L_82698BE8:
    *(unsigned char *)((r28)) = (unsigned char)(r30);
L_82698BEC:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
L_82698BF0:
L_82698BF4:
    if (((r11) < (5))) goto L_82698C00;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
L_82698C00:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    if (((r11) < (5))) goto L_82698C14;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826959C8(r3, r4, r5);
L_82698C14:
    r3 = r28;
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
