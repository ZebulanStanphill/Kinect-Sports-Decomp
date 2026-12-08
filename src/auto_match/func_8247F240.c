#include "xdk/vectorintrinsics.h"

extern int fn_8225C590();
extern int fn_8225F160();
extern void fn_82270040();
extern int fn_82270B70();
extern void fn_8234F298();
extern void fn_8234F338();
extern int fn_8247E6E8();
extern int fn_82672C20();
extern unsigned int lbl_83265988[];
extern float ltcg_pool_0_0f;

void fn_8247F240(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r26 = r3;
    r24 = r4;
    r3 = (unsigned int)fn_82270B70();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r23 = 1;
    r27 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r11) == (r10))) goto L_8247F2B4;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8247F27C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_8247F2A4;
    r8 = 1296;
    v0 = *(const __vector4 *)(r11);
    *(float *)(((char *)(r10) + (1312))) = (float)(f0);
    *(unsigned int *)(((char *)(r10) + (1348))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r10) + (1352))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r10) + (1332))) = (unsigned int)(r27);
    *(__vector4 *)(((const char *)(r10) + (1296))) = v0;
L_8247F2A4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r11 = r11 + (48);
    if (((r11) != (r10))) goto L_8247F27C;
L_8247F2B4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (72))));
    r11 = 9;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (6328))));
    if (((r11) < (1))) goto L_8247F394;
    if (((r11) == (1))) goto L_8247F374;
    if (((r11) < (3))) goto L_8247F2EC;
    if (((r11) == (3))) goto L_8247F564;
    goto L_8247F3A4;
L_8247F2EC:
    r11 = 4;
    r9 = r27;
    r10 = r27;
    ctr = r11;
L_8247F2FC:
    r7 = r10 + r8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (2104))));
    if (((r7) == (4))) goto L_8247F310;
    r9 = r9 + (1);
L_8247F310:
    r10 = r10 + (1056);
    if (--ctr != 0) goto L_8247F2FC;
    if (((r9) == (1))) goto L_8247F36C;
    if (((r9) == (2))) goto L_8247F360;
    if (((r9) == (3))) goto L_8247F350;
    if (((r9) != (4))) goto L_8247F3A4;
    r10 = 3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    goto L_8247F3A4;
L_8247F350:
    r10 = 2;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    goto L_8247F3A0;
L_8247F360:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    goto L_8247F3A4;
L_8247F36C:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    goto L_8247F3A4;
L_8247F374:
    r11 = 5;
    r9 = 7;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r11 = 8;
    r10 = 6;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    goto L_8247F3A0;
L_8247F394:
    r11 = 5;
    r10 = 7;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_8247F3A0:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
L_8247F3A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (200))));
    r6 = 0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82672C20(r3, r5);
    *(unsigned int *)(((char *)(r26) + (240))) = (unsigned int)(r27);
    r30 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r28 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r29 = ((unsigned int)stack) + (96);
    r25 = (unsigned int)&lbl_83265988;
L_8247F3DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (72))));
    r11 = r28 + r10;
    r31 = r11 + (2104);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2104))));
    if (((r11) == (4))) goto L_8247F550;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1052))));
    if (((r9) == (0))) goto L_8247F418;
    r8 = 1;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = r26 + (32);
    goto L_8247F544;
L_8247F418:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (6328))));
    if (((r11) != (2))) goto L_8247F458;
    if (((r9) != (1))) goto L_8247F440;
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = (r11 << 1);
    r11 = r30 - r11;
    if (((r11) != (0))) goto L_8247F48C;
L_8247F440:
    r6 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = ((unsigned int)stack) + (84);
    r3 = r10 + (564);
    fn_8234F338(r3, r4, r5, r6);
    goto L_8247F48C;
L_8247F458:
    r4 = r30;
    if (((r9) != (1))) goto L_8247F47C;
    r11 = (unsigned int)((int)r30 >> 1);
    r11 = (r11 << 1);
    r11 = r30 - r11;
    if (((r11) == (0))) goto L_8247F47C;
    r4 = r30 + (-1);
L_8247F47C:
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r3 = r10 + (564);
    fn_8234F298(r3, r4, r5, r6);
L_8247F48C:
    r3 = (unsigned int)fn_8225F160(r3, r4, r5);
    if (((r11) == (0))) goto L_8247F4C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (240))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r11 = (r11 & 0x00000010u);
    if (((r11) == (0))) goto L_8247F4C0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r23;
    if (((r11) != (2))) goto L_8247F4C4;
L_8247F4C0:
    r11 = r27;
L_8247F4C4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r10) != (3))) goto L_8247F510;
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_8247F4F4;
    r11 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8247F4F8;
L_8247F4F4:
    r3 = r27;
L_8247F4F8:
    if (((r3) == (0))) goto L_8247F50C;
    r3 = (unsigned int)fn_8247E6E8(r3);
    r11 = r3;
    goto L_8247F510;
L_8247F50C:
    r11 = r27;
L_8247F510:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (84);
    r8 = r10 + (-1);
    r5 = r31 + (12);
    r10 = r11 + (-1);
    r4 = 0;
    r11 = r11 + (-1);
    r7 = (r10 & r7);
    r6 = (r11 & r6);
L_8247F544:
    r9 = r24;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_82270040(r3, r4, r5, r6, r7, r8, r9);
L_8247F550:
    r28 = r28 + (1056);
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r28) < (int)(4224))) goto L_8247F3DC;
L_8247F564:
    return;
}
