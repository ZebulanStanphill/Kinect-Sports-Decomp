#include "xdk/vectorintrinsics.h"

extern int fn_82E85CF0();
extern int fn_82E8D8E0();
extern int fn_82E9B280();
extern int fn_82EC7228();
extern int fn_82F07788();
extern int fn_82F0F9A0();
extern unsigned int fn_82F1AF30();
extern int fn_82F26618();
extern int memset();
extern double lbl_82005710;
extern double lbl_8215F7F0;
extern double lbl_8215F878;

void fn_82EC7488(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-120))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1416))));
    r9 = 4;
    r29 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (7600))));
    r8 = (r10 << 4);
    *(unsigned int *)(((char *)(r3) + (7828))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (2308))) = (unsigned int)(r29);
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (19228))) = (unsigned int)(r8);
    r31 = r3;
    r7 = (unsigned int)(0 - (int)r11);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8104))));
    r4 = (r4 & r5);
    r3 = (unsigned int)fn_82EC7228(r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_82E8D8E0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    if (((r3) != (1))) goto L_82EC74F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20824))));
    goto L_82EC74F4;
L_82EC74F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20828))));
L_82EC74F4:
    *(unsigned int *)(((char *)(r31) + (20820))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28020))));
    if (((r11) == (0))) goto L_82EC7510;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28436))));
    *(unsigned int *)(((char *)(r31) + (19232))) = (unsigned int)(r11);
    goto L_82EC751C;
L_82EC7510:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1416))));
    r10 = (r11 << 2);
    *(unsigned int *)(((char *)(r31) + (19232))) = (unsigned int)(r10);
L_82EC751C:
    r4 = 6;
    r3 = r31;
    r3 = (unsigned int)fn_82F0F9A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r3 = r31;
    r11 = r11 + (4);
    r4 = (r11 << 2);
    r3 = (unsigned int)fn_82F07788(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    r19 = 3;
    if (((r10) != (2))) goto L_82EC756C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2204))));
    if (((r11) == (0))) goto L_82EC7568;
    if (((r11) == (1))) goto L_82EC7568;
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r19);
    goto L_82EC756C;
L_82EC7568:
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r29);
L_82EC756C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28020))));
    r26 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (31532))));
    if (((r11) == (0))) goto L_82EC75A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1428))));
    *(unsigned int *)(((char *)(r31) + (31532))) = (unsigned int)(r26);
    if (((r11) == (0))) goto L_82EC7598;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8224))));
    goto L_82EC759C;
L_82EC7598:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8220))));
L_82EC759C:
    *(unsigned int *)(((char *)(r31) + (8208))) = (unsigned int)(r11);
L_82EC75A0:
    r4 = 9;
    r3 = r31;
    r3 = (unsigned int)fn_82F0F9A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19456))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28020))));
    r10 = (r11 >> 2);
    *(unsigned int *)(((char *)(r31) + (19456))) = (unsigned int)(r10);
    if (((r8) == (0))) goto L_82EC75E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1428))));
    *(unsigned int *)(((char *)(r31) + (31532))) = (unsigned int)(r30);
    if (((r11) == (0))) goto L_82EC75DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8216))));
    goto L_82EC75E0;
L_82EC75DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8212))));
L_82EC75E0:
    *(unsigned int *)(((char *)(r31) + (8208))) = (unsigned int)(r11);
L_82EC75E4:
    r11 = (unsigned int)&lbl_82005710;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    r10 = r26;
    f11 = (double)(*(const double *)((&lbl_82005710)));
    f31 = f11;
    f10 = f11;
    f12 = f11;
    f13 = f11;
    f0 = f11;
    if (((r10) != (1))) goto L_82EC77C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (27996))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1624))));
    if (((r11) == (0))) goto L_82EC770C;
    if (((r11) <= (0))) goto L_82EC7664;
    r9 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (2032);
L_82EC7630:
    f9 = (double)(*(const double *)(((char *)(r11) + (928))));
    r10 = r10 + (1);
    f8 = (double)(*(const double *)(((char *)(r11) + (936))));
    f10 = (f9 + f10);
    f7 = (double)(*(const double *)(((char *)(r11) + (944))));
    f12 = (f8 + f12);
    f6 = (double)(*(const double *)(((char *)(r11) + (952))));
    f13 = (f7 + f13);
    f9 = (double)(*(const double *)(((char *)(r11) + (968))));
    f0 = (f6 + f0);
    f11 = (f9 + f11);
    if (((r10) < (r9))) goto L_82EC7630;
L_82EC7664:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1676))));
    r10 = (unsigned int)&lbl_8215F7F0;
    r9 = (r11 & 0x1u);
    f9 = (double)(*(const double *)((&lbl_8215F7F0)));
    if (((r9) != (0))) goto L_82EC7680;
    f12 = f9;
L_82EC7680:
    r10 = (r11 & 0x00000002u);
    if (((r10) != (0))) goto L_82EC7690;
    f13 = f9;
L_82EC7690:
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_82EC76A0;
    f0 = f9;
L_82EC76A0:
    r3 = r31;
    if (((r8) == (0))) goto L_82EC76C8;
    r3 = (unsigned int)fn_82E9B280(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28436))));
    r10 = (unsigned int)((int)r3 * (int)r11);
    r9 = r10;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f9 = (double)(*(const double *)((stack + (80))));
    goto L_82EC76E4;
L_82EC76C8:
    r3 = (unsigned int)fn_82E9B280(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1416))));
    r10 = (unsigned int)((int)r3 * (int)r11);
    r9 = (r10 << 1);
    r8 = r9;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f9 = (double)(*(const double *)((stack + (80))));
L_82EC76E4:
    f31 = (f8 + f10);
    if (((f31) >= (f12))) goto L_82EC7784;
    if (((f31) >= (f13))) goto L_82EC77A0;
    if (((f31) >= (f0))) goto L_82EC77B8;
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r26);
    goto L_82EC77F4;
L_82EC770C:
    if (((r11) <= (0))) goto L_82EC7748;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1624))));
    r11 = r31 + (2032);
L_82EC771C:
    f10 = (double)(*(const double *)(((char *)(r11) + (936))));
    r10 = r10 + (1);
    f9 = (double)(*(const double *)(((char *)(r11) + (944))));
    f12 = (f10 + f12);
    f8 = (double)(*(const double *)(((char *)(r11) + (952))));
    f13 = (f9 + f13);
    f10 = (double)(*(const double *)(((char *)(r11) + (968))));
    f0 = (f8 + f0);
    f11 = (f10 + f11);
    if (((r10) < (r9))) goto L_82EC771C;
L_82EC7748:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1676))));
    r10 = (unsigned int)&lbl_8215F7F0;
    r9 = (r11 & 0x1u);
    f10 = (double)(*(const double *)((&lbl_8215F7F0)));
    if (((r9) != (0))) goto L_82EC7764;
    f12 = f10;
L_82EC7764:
    r10 = (r11 & 0x00000002u);
    if (((r10) != (0))) goto L_82EC7774;
    f13 = f10;
L_82EC7774:
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_82EC7784;
    f0 = f10;
L_82EC7784:
    if (((f12) >= (f13))) goto L_82EC77A0;
    if (((f12) >= (f0))) goto L_82EC77B8;
    f31 = f12;
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r29);
    goto L_82EC77F4;
L_82EC77A0:
    if (((f13) >= (f0))) goto L_82EC77B8;
    r11 = 2;
    f31 = f13;
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r11);
    goto L_82EC77F4;
L_82EC77B8:
    f31 = f0;
    *(unsigned int *)(((char *)(r31) + (2204))) = (unsigned int)(r19);
    goto L_82EC77F4;
L_82EC77C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1624))));
    if (((r11) <= (0))) goto L_82EC77F4;
    r9 = (r11 & 0xFFFFFFFFu);
    r11 = r31 + (2024);
L_82EC77D8:
    f13 = (double)(*(const double *)(((char *)(r11) + (976))));
    r10 = r10 + (1);
    f0 = (double)(*(const double *)(((char *)(r11) + (968))));
    f11 = (f13 + f11);
    f31 = (f0 + f31);
    if (((r10) < (r9))) goto L_82EC77D8;
L_82EC77F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28020))));
    if (((r11) != (0))) goto L_82EC780C;
    r11 = (unsigned int)&lbl_8215F878;
    f0 = (double)(*(const double *)((&lbl_8215F878)));
    f31 = (f31 * f0);
L_82EC780C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8056))));
    if (((r11) != (0))) goto L_82EC7828;
    if (((f11) >= (f31))) goto L_82EC7828;
    *(unsigned int *)(((char *)(r31) + (7140))) = (unsigned int)(r29);
    goto L_82EC7B54;
L_82EC7828:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    if (((r11) != (1))) goto L_82EC7AA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2204))));
    if (((r11) == (0))) goto L_82EC7878;
    *(unsigned int *)(((char *)(r31) + (19456))) = (unsigned int)(r26);
    if (((r11) != (1))) goto L_82EC7858;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7532))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7536))));
    goto L_82EC7880;
L_82EC7858:
    if (((r11) != (2))) goto L_82EC786C;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7548))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7552))));
    goto L_82EC7880;
L_82EC786C:
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7540))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7544))));
    goto L_82EC7880;
L_82EC7878:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82EC7880:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r23 = r26;
    r29 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82EC7B54;
    r21 = 16384;
L_82EC7898:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r27 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82EC7A8C;
    r22 = (unsigned int)((int)r29 * (276));
    r24 = (r29 << 3);
    r30 = (r29 << 1);
    r25 = r20 - r28;
L_82EC78B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2204))));
    r9 = (unsigned int)((int)r11 * (int)r23);
    r11 = (r9 << 1);
    r8 = r11 + r27;
    r10 = (r8 << 1);
    if (((r10) == (0))) goto L_82EC7A44;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6792))));
    r9 = r30 + r28;
    r11 = (r10 << 1);
    *(unsigned char *)(((const char *)(r8) + (int)(r29))) = (unsigned char)(r26);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r25) + (int)(r9))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2544))));
    *(unsigned short *)(((const char *)(r11) + (int)(r6))) = (unsigned short)(r7);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2544))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r4 << 1);
    r3 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r5) + (int)(r11))));
    r8 = (r3 << 1);
    *(unsigned short *)(((const char *)(r8) + (int)(r5))) = (unsigned short)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r7 << 1);
    r6 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2544))));
    r8 = (r6 << 1);
    r9 = r8 + r9;
    r5 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r4 << 1);
    r8 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2544))));
    r3 = r9 + r11;
    r8 = r8 + (1);
    r7 = (r8 << 1);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r7) + (int)(r9))));
    *(unsigned short *)(((char *)(r3) + (2))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2548))));
    r4 = (unsigned int)(*(const unsigned short *)(((const char *)(r30) + (int)(r28))));
    *(unsigned short *)(((const char *)(r11) + (int)(r5))) = (unsigned short)(r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2548))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r9 << 1);
    r8 = r9 + r10;
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r11))));
    r6 = (r8 << 1);
    *(unsigned short *)(((const char *)(r6) + (int)(r3))) = (unsigned short)(r7);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r5 << 1);
    r4 = r9 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2548))));
    r8 = (r4 << 1);
    r9 = r8 + r9;
    r3 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)(((char *)(r9) + (2))) = (unsigned short)(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r9 = (r9 << 1);
    r9 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2548))));
    r8 = r10 + r11;
    r7 = r9 + (1);
    r6 = (r7 << 1);
    r5 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r10))));
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2544))));
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r4))));
    if (((r3) != (16384))) goto L_82EC7A3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2552))));
    *(unsigned short *)(((const char *)(r11) + (int)(r30))) = (unsigned short)(r21);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2556))));
    *(unsigned short *)(((const char *)(r10) + (int)(r30))) = (unsigned short)(r21);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2124))));
    if (((int)(r9) <= (int)(0))) goto L_82EC7A2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    if (((r11) != (1))) goto L_82EC7A2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2796))));
    r6 = 1;
    r5 = r23;
    r4 = r27;
    r3 = r31;
    *(unsigned short *)(((const char *)(r24) + (int)(r11))) = (unsigned short)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2796))));
    r10 = r24 + r11;
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7788))));
    r9 = r11 + r22;
    *(unsigned int *)(((char *)(r9) + (84))) = (unsigned int)(r19);
    r3 = (unsigned int)fn_82F26618(r3, r4, r5);
L_82EC7A2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19456))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (19456))) = (unsigned int)(r11);
    goto L_82EC7A6C;
L_82EC7A3C:
    r6 = 1;
    goto L_82EC7A5C;
L_82EC7A44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6792))));
    r6 = 1;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r29))));
    if (((r10) == (0))) goto L_82EC7A5C;
    r6 = 0;
L_82EC7A5C:
    r5 = r23;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82F26618(r3, r4, r5);
L_82EC7A6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r27 = r27 + (1);
    r29 = r29 + (1);
    r30 = r30 + (2);
    r24 = r24 + (8);
    r22 = r22 + (276);
    if (((int)(r27) < (int)(r11))) goto L_82EC78B8;
L_82EC7A8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r23 = r23 + (1);
    if (((int)(r23) < (int)(r11))) goto L_82EC7898;
    goto L_82EC7B54;
L_82EC7AA0:
    r4 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7764))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (728))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (6792))));
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r25 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82EC7B54;
L_82EC7AC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    r28 = r26;
    if (((int)(r11) <= (int)(0))) goto L_82EC7B44;
L_82EC7AD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (84))));
    r30 = r26;
    *(unsigned char *)(((char *)(r29) + (88))) = (unsigned char)(r26);
    r27 = r29 + (74);
    r11 = r11 + (-3);
    *(unsigned int *)(((char *)(r29) + (116))) = (unsigned int)(r9);
L_82EC7AF4:
    r6 = r30;
    r5 = r25;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82F1AF30(r3, r4, r5, r6);
    *(unsigned char *)(((const char *)(r30) + (int)(r27))) = (unsigned char)(r3);
    r30 = r30 + (1);
    if (((int)(r30) < (int)(6))) goto L_82EC7AF4;
    *(unsigned char *)(((char *)(r29) + (60))) = (unsigned char)(r26);
    r28 = r28 + (1);
    *(unsigned char *)(((char *)(r29) + (56))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r29) + (57))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r29) + (58))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r29) + (59))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r29) + (61))) = (unsigned char)(r26);
    r29 = r29 + (276);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (720))));
    if (((int)(r28) < (int)(r11))) goto L_82EC7AD4;
L_82EC7B44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (724))));
    r25 = r25 + (1);
    if (((int)(r25) < (int)(r11))) goto L_82EC7AC4;
L_82EC7B54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28048))));
    if (((r11) == (0))) goto L_82EC7B78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28044))));
    if (((r11) == (0))) goto L_82EC7B74;
    *(double *)(((char *)(r31) + (28072))) = (double)(f31);
    goto L_82EC7B78;
L_82EC7B74:
    *(double *)(((char *)(r31) + (28080))) = (double)(f31);
L_82EC7B78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2800))));
    if (((r11) != (1))) goto L_82EC7B9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (7140))));
    if (((r11) != (0))) goto L_82EC7B9C;
    r4 = r31 + (30232);
    r3 = r31;
    r3 = (unsigned int)fn_82E85CF0(r3, r4, r5);
L_82EC7B9C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19456))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
