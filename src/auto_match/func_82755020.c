#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern int fn_8267BED0();
extern void fn_8268AFB0();
extern void fn_8268AFD8();
extern void fn_8268B1F0();
extern int fn_826C62B8();
extern void fn_826C6368();
extern void fn_827532F0();
extern void fn_827533C8();
extern void fn_82753490();
extern int fn_82753860();
extern void fn_82754460();
extern int fn_827546D8();
extern unsigned int lbl_82196582[];
extern unsigned int lbl_831E7E64[];

void fn_82755020(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r9 = (unsigned int)&lbl_82196582;
    r24 = r3;
    r30 = r4;
    r28 = r5;
    r31 = r6;
    r21 = 0;
    r22 = (unsigned int)&lbl_82196582;
    if (((r6) == (0))) goto L_82755080;
    r21 = (unsigned int)(*(const unsigned int *)((r6)));
    r7 = r5;
    r8 = r22;
    r6 = r25;
    r4 = r29;
    r5 = r30;
    r3 = r31;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
L_82755080:
    r11 = 0;
    r7 = r31;
    r6 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r5 = r28;
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_827546D8(r3, r4, r5);
    r26 = r3;
    r20 = 326;
    if (((r26) != (0))) goto L_827551B4;
    r23 = (r28 & 0x3u);
    if (((r23) == (0))) goto L_827551B4;
    r27 = (r28 & 0xFFFFFFFCu);
    if (((r31) == (0))) goto L_827550E8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = r22;
    r6 = r25;
    r11 = r11 + (1);
    r4 = r29;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r7 = r27;
    r5 = r30;
    r3 = r31;
    fn_827533C8(r3, r4, r5, r6, r7, r8);
L_827550E8:
    r7 = r31;
    r6 = 0;
    r5 = r27;
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_827546D8(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_827551B4;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
    r5 = ((unsigned int)stack) + (104);
    r4 = 28;
    r3 = r24;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82755134;
    r4 = r29;
    r3 = (unsigned int)fn_82753860(r3, r4, r5);
    r26 = r3;
    goto L_82755138;
L_82755134:
    r26 = 0;
L_82755138:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r11 = (r11 | r23);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
    if (((r31) != (0))) goto L_82755160;
    r4 = ((unsigned int)stack) + (96);
    r3 = r24 + (8);
    fn_82754460(r3, r4);
    goto L_82755194;
L_82755160:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r6 = r25;
    r9 = r30;
    r7 = r28;
    r5 = r30;
    r3 = r31;
    fn_82753490(r3, r4, r5, r6, r7, r8, r9, r10, r11);
L_82755194:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + (-1);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_827551B4;
    r3 = r29;
    fn_826C6368(r3);
    r3 = r29;
    fn_8267BE38(r3);
L_827551B4:
    if (((r31) == (0))) goto L_827551C0;
    *(unsigned int *)((r31)) = (unsigned int)(r21);
L_827551C0:
    if (((r26) != (0))) goto L_827552BC;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r29) == (0))) goto L_827552AC;
    if (((r31) == (0))) goto L_82755244;
    r11 = (unsigned int)&lbl_831E7E64;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    fn_8268AFB0(r3, r4);
    r5 = -1;
    r3 = ((unsigned int)stack) + (112);
    fn_8268B1F0(r3, r4, r5);
    r5 = -1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    fn_8268B1F0(r3, r4, r5);
    r5 = -1;
    r3 = ((unsigned int)stack) + (112);
    fn_8268B1F0(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r4) != (0))) goto L_82755234;
    r4 = r22;
L_82755234:
    r3 = r31;
    fn_827532F0(r3, r4);
    r3 = ((unsigned int)stack) + (112);
    fn_8268AFD8(r3);
L_82755244:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r20);
    r5 = ((unsigned int)stack) + (108);
    r4 = 28;
    r3 = r24;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_82755288;
    r11 = r31 + (-1);
    r8 = 0;
    r7 = 0;
    r4 = (r11 & r24);
    r6 = r30;
    r5 = r29;
    r3 = (unsigned int)fn_826C62B8(r3, r4, r5, r6, r7, r8);
    r26 = r3;
    goto L_8275528C;
L_82755288:
    r26 = 0;
L_8275528C:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    if (((r31) != (0))) goto L_827552A4;
    r4 = ((unsigned int)stack) + (96);
    r3 = r24 + (8);
    fn_82754460(r3, r4);
L_827552A4:
    if (((r26) != (0))) goto L_827552BC;
L_827552AC:
    r3 = r31;
    fn_827532F0(r3, r4);
L_827552BC:
    r3 = r26;
    return;
}
