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

void fn_82C55808(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r30 = r3;
    r3 = 40;
    r22 = r4;
    r28 = r5;
    r3 = (unsigned int)malloc(r3);
    r29 = r3;
    if (((r3) == (0))) goto L_82C55910;
    r10 = 10;
    r23 = 0;
    r11 = r3 + (-4);
    r9 = r23;
    ctr = r10;
L_82C55848:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82C55848;
    r27 = r29 + (4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    r3 = r27;
    fn_82CBBD68(r3, r4);
    if (((r3) == (0))) goto L_82C55908;
    r26 = r29 + (16);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    r3 = r26;
    fn_82CBBD68(r3, r4);
    if (((r3) == (0))) goto L_82C55900;
    r4 = 0;
    r3 = 28;
    r3 = (unsigned int)fn_82C53960(r3, r4);
    r31 = r3;
    if (((r3) == (0))) goto L_82C558A4;
    r5 = 28;
    r4 = 0;
    r3 = (unsigned int)memset(r3, r4, r5);
L_82C558A4:
    *(unsigned int *)((r29)) = (unsigned int)(r31);
    if (((r31) == (0))) goto L_82C558F8;
    r3 = r31;
    r3 = (unsigned int)RtlInitializeCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_82C558F8;
    r11 = (unsigned int)&fn_82C550B8;
    r6 = 0;
    r5 = (unsigned int)&fn_82C550B8;
    r4 = r29;
    r3 = r30 + (8);
    r3 = (unsigned int)fn_82C561E8(r3);
    if (((r3) != (0))) goto L_82C5591C;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r3) == (0))) goto L_82C558F8;
    fn_82C53970(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r23);
L_82C558F8:
    r3 = r26;
    fn_82CBBD70(r3);
L_82C55900:
    r3 = r27;
    fn_82CBBD70(r3);
L_82C55908:
    r3 = r29;
    r3 = (unsigned int)free(r3, r4, r5);
L_82C55910:
    r3 = 0;
    return;
L_82C5591C:
    r24 = r23;
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r28);
    if (((int)(r22) <= (int)(0))) goto L_82C55A38;
    r11 = (unsigned int)&lbl_82196582;
    r25 = (unsigned int)&lbl_82196582;
L_82C55938:
    r4 = 0;
    r3 = r27;
    r3 = (unsigned int)fn_82C54E88(r3, r4);
    r30 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C55A28;
    r4 = 0;
    r3 = r26;
    r3 = (unsigned int)fn_82C54E88(r3, r4);
    r28 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C55A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_82C56398(r3, r4, r5);
    r31 = r3;
    if (((r3) == (0))) goto L_82C559E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r30) < (r11))) goto L_82C55998;
    fn_82A29A38();
L_82C55998:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r30) >= (r11))) goto L_82C559B0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r30 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
L_82C559B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r28) < (r11))) goto L_82C559C0;
    fn_82A29A38();
L_82C559C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r28) >= (r11))) goto L_82C559D8;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (r28 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r23);
L_82C559D8:
    r24 = r24 + (1);
    if (((int)(r24) < (int)(r22))) goto L_82C55938;
    goto L_82C55A28;
L_82C559E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r11) == (0))) goto L_82C55A08;
    r11 = r11 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r23);
L_82C55A08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r11) == (0))) goto L_82C55A28;
    r11 = r11 + (-1);
    r9 = (r11 << 2);
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r23);
L_82C55A28:
    if (((int)(r24) <= (int)(0))) goto L_82C55A38;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r23);
    goto L_82C55A40;
L_82C55A38:
    r11 = -1;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r11);
L_82C55A40:
    if (((int)(r24) >= (int)(r22))) goto L_82C55A54;
    r3 = r29;
    fn_82C550F0(r3);
    r29 = r23;
L_82C55A54:
    r3 = r29;
    return;
}
