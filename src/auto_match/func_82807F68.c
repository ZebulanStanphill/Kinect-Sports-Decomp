#include "xdk/vectorintrinsics.h"

extern void fn_82807E08();

double fn_82807F68(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f13;
    unsigned int ctr;

    r30 = (unsigned int)(*(const unsigned short *)((r7)));
    r20 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned short *)((r8)));
    r31 = r4;
    r28 = r5;
    r27 = r6;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
    r22 = r7;
    r25 = (unsigned int)(*(const unsigned char *)((r10)));
    r21 = r8;
    r19 = r9;
    r24 = 128;
L_82807FAC:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r26) + (30))));
    r23 = (r11 & 0xFFFFu);
    if (((r23) >= (r10))) goto L_8280820C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (r24 & 0xFFu);
    r10 = (r25 & 0xFFu);
    r29 = (r23 << 2);
    r8 = (r10 & r11);
    r8 = (r8 & 0xFFu);
    f2 = (double)(*(const float *)(((const char *)(r9) + (int)(r29))));
    if (((r8) == (0))) goto L_82808170;
    r11 = (r11 >> 3);
    r11 = (r11 & r10);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (38))));
    if (((r11) == (0))) goto L_82808040;
    if (((r11) == (0))) goto L_82808010;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const int *)((r11)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    goto L_82808028;
L_82808010:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = r11 + (2);
    r11 = (unsigned int)(*(const short *)((r11)));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    f0 = (double)(*(const double *)((stack + (96))));
L_82808028:
    f0 = (double)(__int64)(f0);
    r11 = ((r30 << 2) & 0x0003FFFCu);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f2);
    *(float *)(((const char *)(r11) + (int)(r28))) = (float)(f0);
    goto L_82808160;
L_82808040:
    if (((r11) == (0))) goto L_82808064;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = r11 + (4);
    r11 = (unsigned int)(*(const int *)((r11)));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    f0 = (double)(*(const double *)((stack + (104))));
    goto L_8280807C;
L_82808064:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = r11 + (2);
    r11 = (unsigned int)(*(const short *)((r11)));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    f0 = (double)(*(const double *)((stack + (112))));
L_8280807C:
    f0 = (double)(__int64)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r26) + (38))));
    f3 = ((double)(float)(f0));
    if (((r11) == (0))) goto L_828080AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    r11 = r11 + (1);
    r4 = (r11 & 0xFFu);
    goto L_828080DC;
L_828080AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (69))));
    r9 = ((r11 << 2) & 0x000000FCu);
    r11 = r11 + r10;
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = ((r8 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r11 = (r7 >> (r9 & 31));
    r11 = (r11 & 0xFu);
    *(unsigned char *)(((char *)(r31) + (69))) = (unsigned char)(r10);
    r4 = r11 + (1);
L_828080DC:
    r5 = r20;
    r3 = r31;
    fn_82807E08(r3, r4, r5);
    if (((r20) != (0))) goto L_828081E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) == (0))) goto L_8280812C;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((r10) == (0))) goto L_8280812C;
    r10 = (r10 & 0xFFFFFFFFu);
L_8280810C:
    r11 = ((r30 << 2) & 0x0003FFFCu);
    f1 = (double)(*(const float *)(((char *)(r31) + (64))));
    r3 = r31 + (16);
    ctr = r10;
    r8 = r11 + r27;
    r7 = r11 + r28;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8280819C;
L_8280812C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r10) != (0))) goto L_8280810C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((r30 << 2) & 0x0003FFFCu);
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (120))));
    f0 = (double)(__int64)(f0);
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 + f3);
    f13 = (double)(float)(f0 * f2);
    *(float *)(((const char *)(r10) + (int)(r28))) = (float)(f13);
    f0 = (double)(float)(f0 * f2);
L_82808160:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    *(float *)(((const char *)(r11) + (int)(r27))) = (float)(f0);
    goto L_82808194;
L_82808170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = ((r30 << 2) & 0x0003FFFCu);
    f0 = (double)(*(const float *)(((const char *)(r29) + (int)(r11))));
    *(float *)(((const char *)(r10) + (int)(r28))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    f0 = (double)(*(const float *)(((const char *)(r29) + (int)(r11))));
    *(float *)(((const char *)(r10) + (int)(r27))) = (float)(f0);
L_82808194:
    if (((r20) != (0))) goto L_828081E4;
L_8280819C:
    if (((r19) == (0))) goto L_828081E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) == (0))) goto L_828081E4;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    if (((r10) == (0))) goto L_828081E4;
    r11 = (r10 & 0xFFFFFFFFu);
    f1 = (double)(*(const float *)(((char *)(r31) + (64))));
    r7 = ((unsigned int)stack) + (80);
    r6 = r25;
    r4 = r27;
    r3 = r28;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    goto L_828081F8;
L_828081E4:
    r30 = (unsigned int)(*(const unsigned short *)((stack + (80))));
L_828081E8:
    r11 = (r30 & 0xFFFFu);
    r11 = r11 + (1);
    r30 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r30);
L_828081F8:
    r24 = ((r24 >> 1) & 0x0000007Fu);
    r11 = r23 + (1);
    r11 = (r11 & 0xFFFFu);
    if (((r24) != (16))) goto L_82807FAC;
L_8280820C:
    *(unsigned short *)((r22)) = (unsigned short)(r30);
    *(unsigned short *)((r21)) = (unsigned short)(r11);
    return f1;
}
