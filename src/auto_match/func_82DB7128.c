#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82BA02A8();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82CEA160();
extern int fn_82CEA280();
extern void fn_82CEA480();
extern int fn_82CEA4B8();
extern void fn_82CEAB00();
extern int fn_82D7D528();
extern void fn_82D80C18();
extern void fn_82D80C30();
extern int fn_83089DA8();
extern unsigned int lbl_8323B4A0[];
extern unsigned int lbl_8323B520[];

void fn_82DB7128(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[12800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r12, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8192))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-12288))));
    r20 = (unsigned int)&lbl_8323B4A0;
    r22 = r3;
    r24 = r4;
    r23 = r5;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DB718C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DB718C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    r21 = 0;
    r9 = -1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (148))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (148))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    fn_82CE5410();
    r7 = r3;
    r5 = 0;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    fn_82CEAB00(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r19 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r21);
    r11 = r21;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r19);
    if (((int)(r10) < (int)(0))) goto L_82DB7208;
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
L_82DB71EC:
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r8) != (-1))) goto L_82DB7208;
    r11 = r11 + (1);
    r9 = r9 + (8);
    if (((int)(r11) <= (int)(r10))) goto L_82DB71EC;
L_82DB7208:
    r25 = r11;
    if (((int)(r11) > (int)(r10))) goto L_82DB73BC;
L_82DB721C:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (r25 << 3);
    r11 = r10 + r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r29 + (16);
    r3 = (unsigned int)fn_83089DA8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = r3;
    if (((int)(r11) <= (int)(0))) goto L_82DB7370;
    r28 = r21;
    r26 = r11;
L_82DB724C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r5 = 0;
    r3 = ((unsigned int)stack) + (96);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r4 = r31;
    r3 = (unsigned int)fn_82CEA280(r3, r4, r5);
    if (((r3) != (0))) goto L_82DB7364;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (12))));
    f0 = (double)(*(const float *)(((char *)(r29) + (332))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    r8 = (unsigned int)(signed char)r11;
    r10 = (r8 << 6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (128))));
    r9 = 1;
    r11 = r10 + r11;
    r10 = r11 + (7200);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (7216))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (7220))));
    if (((f0) == (f31))) goto L_82DB72A4;
    r9 = r21;
L_82DB72A4:
    if (((r10) == (0))) goto L_82DB72C4;
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_82DB7364;
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82DB7364;
L_82DB72C4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (232))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (204))));
    if (((r11) != (5))) goto L_82DB7300;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (16))));
    r9 = (unsigned int)(signed char)r9;
    r8 = (unsigned int)(signed char)r8;
    r7 = r9 + r11;
    r6 = r8 + r10;
    r5 = (r7 ^ r6);
    r4 = (r5 ^ r29);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (204))));
L_82DB7300:
    fn_82CE5410();
    r11 = r3;
    r6 = 0;
    r5 = r31;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA160(r3, r4, r5);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r10 & 0x3FFFFFFFu);
    if (((r11) != (r9))) goto L_82DB7348;
    r5 = 8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82DB7348:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (r11 << 3);
    r8 = r11 + (1);
    r11 = r9 + r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
L_82DB7364:
    r26 = r26 + (-1);
    r28 = r28 + (8);
    if (((r26) != (0))) goto L_82DB724C;
L_82DB7370:
    r3 = r29;
    fn_82CE4118(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = r25 + (1);
    if (((int)(r11) > (int)(r9))) goto L_82DB73B0;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r8 = (r11 << 3);
    r10 = r8 + r10;
L_82DB7394:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r8) != (-1))) goto L_82DB73B0;
    r11 = r11 + (1);
    r10 = r10 + (8);
    if (((int)(r11) <= (int)(r9))) goto L_82DB7394;
L_82DB73B0:
    r25 = r11;
    if (((int)(r11) <= (int)(r9))) goto L_82DB721C;
L_82DB73BC:
    r3 = r23;
    fn_82CEA480(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = r21;
    if (((int)(r11) <= (int)(0))) goto L_82DB749C;
    r30 = r21;
    r29 = (unsigned int)&lbl_8323B520;
L_82DB73E4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r5 = ((unsigned int)stack) + (112);
    r10 = r30 + r11;
    r4 = r24;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(float *)((stack + (12480))) = (float)(f31);
    *(float *)((stack + (12484))) = (float)(f31);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    *(float *)((stack + (12448))) = (float)(f30);
    *(unsigned int *)((stack + (12528))) = (unsigned int)(r21);
    r3 = r31;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(signed char)r6;
    r11 = (r11 << 6);
    r11 = r11 + r9;
    r10 = r11 + (7200);
    *(unsigned int *)(((char *)(r24) + (96))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (7216))));
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r10);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82D7D528(r3, r4, r5);
    if (((r11) == (1))) goto L_82DB749C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = ((unsigned int)stack) + (128);
    if (((r11) == (r10))) goto L_82DB7488;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = ((unsigned int)stack) + (112);
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82DB7488:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = r28 + (1);
    r30 = r30 + (8);
    if (((int)(r28) < (int)(r11))) goto L_82DB73E4;
L_82DB749C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82DB74F0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (156))));
    if (((r11) != (0))) goto L_82DB74F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (0))) goto L_82DB74D0;
    r3 = r31;
    fn_82D80C18(r3);
L_82DB74D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((r11) != (1))) goto L_82DB74F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    if (((r11) == (0))) goto L_82DB74F0;
    r3 = r31;
    fn_82D80C30(r3);
L_82DB74F0:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DB7524;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DB7524:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    if (((r10) != (0))) goto L_82DB755C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82DB755C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r19);
    fn_82CE5410();
    r11 = r3;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_82CEA4B8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82BA02A8();
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
