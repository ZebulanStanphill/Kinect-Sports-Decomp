#include "xdk/vectorintrinsics.h"

extern int RtlInitializeCriticalSection();
extern void fn_82A29A38();
extern int fn_82C53960();
extern void fn_82C53970();
extern unsigned int fn_82C54E88();
extern void fn_82C550F0();
extern int fn_82C561E8();
extern int fn_82C56398();
extern void fn_82CBBD68();
extern void fn_82CBBD70();
extern int free();
extern int malloc();
extern int memset();
extern unsigned int fn_82C550B8[];
extern unsigned int lbl_82196582[];

void fn_82C55F20(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r3 = 40;
    r22 = r4;
    r28 = r5;
    r3 = (unsigned int)malloc(r3);
    r29 = r3;
    if (((r3) == (0))) goto L_82C56028;
    r10 = 10;
    r23 = 0;
    r11 = r3 + (-4);
    r9 = r23;
    ctr = r10;
L_82C55F60:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82C55F60;
    r27 = r29 + (4);
    r4 = 32;
    r3 = r27;
    fn_82CBBD68(r3, r4);
    if (((r3) == (0))) goto L_82C56020;
    r26 = r29 + (16);
    r4 = 32;
    r3 = r26;
    fn_82CBBD68(r3, r4);
    if (((r3) == (0))) goto L_82C56018;
    r4 = 0;
    r3 = 28;
    r3 = (unsigned int)fn_82C53960(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_82C55FBC;
    r5 = 28;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C55FBC:
    *(unsigned int *)((r29)) = (unsigned int)(r31);
    if (((r31) == (0))) goto L_82C56010;
    r3 = r31;
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82C56010;
    r11 = (unsigned int)&fn_82C550B8;
    r6 = 0;
    r5 = (unsigned int)&fn_82C550B8;
    r4 = r29;
    r3 = r30 + (8);
    r3 = (unsigned int)fn_82C561E8(r3);
    if (((r3) != (0))) goto L_82C56034;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r3) == (0))) goto L_82C56010;
    fn_82C53970(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r23);
L_82C56010:
    r3 = r26;
    fn_82CBBD70(r3);
L_82C56018:
    r3 = r27;
    fn_82CBBD70(r3);
L_82C56020:
    r3 = r29;
    r3 = (unsigned int)free(r3, r4, r5);
L_82C56028:
    r3 = 0;
    return;
L_82C56034:
    r24 = r23;
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r28);
    if (((int)(r22) <= (int)(0))) goto L_82C56150;
    r11 = (unsigned int)&lbl_82196582;
    r25 = (unsigned int)&lbl_82196582;
L_82C56050:
    r4 = 0;
    r3 = r27;
    r3 = (unsigned int)fn_82C54E88(r3, r4);
    r30 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C56140;
    r4 = 0;
    r3 = r26;
    r3 = (unsigned int)fn_82C54E88(r3, r4);
    r28 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C56120;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_82C56398(r3, r4, r5);
    r31 = r3;
    if (((r3) == (0))) goto L_82C56100;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r30) < (r11))) goto L_82C560B0;
    fn_82A29A38();
L_82C560B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r30) >= (r11))) goto L_82C560C8;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r30 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
L_82C560C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r28) < (r11))) goto L_82C560D8;
    fn_82A29A38();
L_82C560D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r28) >= (r11))) goto L_82C560F0;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (r28 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r23);
L_82C560F0:
    r24 = r24 + (1);
    if (((int)(r24) < (int)(r22))) goto L_82C56050;
    goto L_82C56140;
L_82C56100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r11) == (0))) goto L_82C56120;
    r11 = r11 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r23);
L_82C56120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) == (0))) goto L_82C56140;
    r11 = r11 + (-1);
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r23);
L_82C56140:
    if (((int)(r24) <= (int)(0))) goto L_82C56150;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r23);
    goto L_82C56158;
L_82C56150:
    r11 = -1;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r11);
L_82C56158:
    if (((int)(r24) >= (int)(r22))) goto L_82C5616C;
    r3 = r29;
    fn_82C550F0(r3);
    r29 = r23;
L_82C5616C:
    r3 = r29;
    return;
}
