#include "xdk/vectorintrinsics.h"

extern void fn_8251CA00();
extern int fn_825269D0();
extern int fn_82530948();
extern int fn_82531118();
extern void fn_825315E0();
extern int fn_82540870();
extern int fn_82540B48();
extern int fn_82545E20();
extern int fn_82545F78();
extern int fn_825460F0();
extern int fn_825463B0();
extern int fn_82560218();
extern int fn_82580138();
extern unsigned int lbl_831D44F0[];
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_8327F8A0[];
extern unsigned int lbl_832960A0[];
extern float lbl_83296890;
extern float lbl_83296BE0;

unsigned int fn_825B6458(void)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v77;

    r11 = (unsigned int)&lbl_832960A0;
    r10 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (236))));
    if (((r11) == (0))) goto L_825B6480;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_825B6484;
L_825B6480:
    r20 = 0;
L_825B6484:
    r11 = (unsigned int)&lbl_831D44F0;
    r19 = 48;
    r3 = r19;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831D44F0)));
    if (((r11) == (0))) goto L_825B64A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r11) == (0))) goto L_825B64AC;
L_825B64A8:
    r3 = 63;
L_825B64AC:
    r4 = 0;
    r3 = (unsigned int)fn_82545E20(r3, r4);
    r4 = r20;
    r3 = 28;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r11 = (unsigned int)&lbl_83296BE0;
    r10 = (unsigned int)&lbl_83296890;
    r21 = (unsigned int)&lbl_83296BE0;
    r11 = (unsigned int)&lbl_8327F8A0;
    r26 = 0;
    r29 = ((unsigned int)stack) + (112);
    r27 = r21 + (160);
    r22 = -32;
    r23 = -16;
    r24 = 16;
    r28 = (unsigned int)&lbl_8320A898;
    r25 = (unsigned int)&lbl_8327F8A0;
    r30 = (unsigned int)&lbl_83296890;
L_825B64F4:
    r4 = r26;
    r3 = r20;
    r3 = (unsigned int)fn_82560218(r3, r4);
    if (((r3) == (0))) goto L_825B65B8;
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (808))) = (unsigned int)(r11);
    fn_825315E0(r3);
    r3 = r31;
    r3 = (unsigned int)fn_82530948(r3, r4);
    r3 = r31;
    fn_825315E0(r3);
    r3 = (unsigned int)fn_82531118(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = r27 + (-160);
    if (((r11) != (0))) goto L_825B6544;
    r4 = r30 + (64);
L_825B6544:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r3 = (unsigned int)fn_82540B48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = r27 + (-96);
    if (((r11) != (0))) goto L_825B6560;
    r4 = r30;
L_825B6560:
    r3 = (unsigned int)fn_82540870(r3, r4);
    r4 = r26;
    r3 = 0;
    fn_8251CA00(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82530948(r3, r4);
    r3 = r31;
    fn_825315E0(r3);
    r3 = (unsigned int)fn_82531118(r3, r4);
    r11 = 64;
    r10 = 80;
    r9 = 96;
    r8 = 112;
    v0 = *(const __vector4 *)(((const char *)(r30) + (64)));
    v13 = *(const __vector4 *)(((const char *)(r30) + (80)));
    v12 = *(const __vector4 *)(((const char *)(r30) + (96)));
    v11 = *(const __vector4 *)(((const char *)(r30) + (112)));
    *(__vector4 *)(((const char *)(r29) + (int)(r22))) = v0;
    *(__vector4 *)(((const char *)(r29) + (int)(r23))) = v13;
    *(__vector4 *)(r29) = v12;
    *(__vector4 *)(((const char *)(r29) + (int)(r24))) = v11;
L_825B65B8:
    r27 = r27 + (176);
    r11 = r21 + (512);
    r26 = r26 + (1);
    r29 = r29 + (64);
    if (((int)(r27) < (int)(r11))) goto L_825B64F4;
    r3 = (unsigned int)fn_82545F78(r3, r4);
    r3 = r20;
    r3 = (unsigned int)fn_825460F0(r3, r4);
    r31 = 0;
L_825B65E0:
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82560218(r3, r4);
    if (((r3) == (0))) goto L_825B6600;
    r4 = r31;
    r3 = 1;
    fn_8251CA00(r3, r4);
L_825B6600:
    r31 = r31 + (1);
    if (((int)(r31) < (int)(2))) goto L_825B65E0;
    r31 = 0;
L_825B6610:
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82560218(r3, r4);
    if (((r3) == (0))) goto L_825B6630;
    r4 = r31;
    r3 = 2;
    fn_8251CA00(r3, r4);
L_825B6630:
    r31 = r31 + (1);
    if (((int)(r31) < (int)(2))) goto L_825B6610;
    r28 = 0;
    r29 = ((unsigned int)stack) + (112);
    r31 = r21 + (32);
L_825B6648:
    r4 = r28;
    r3 = r20;
    r3 = (unsigned int)fn_82560218(r3, r4);
    if (((r3) == (0))) goto L_825B66F8;
    r4 = r28;
    r3 = 3;
    fn_8251CA00(r3, r4);
    r10 = 16;
    r9 = 32;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (592))));
    r8 = 48;
    v10 = *(const __vector4 *)(r29);
    r7 = 32;
    v9 = *(const __vector4 *)(((const char *)(r29) + (int)(r22)));
    r6 = 64;
    v8 = *(const __vector4 *)(((const char *)(r29) + (int)(r23)));
    r5 = 80;
    v7 = *(const __vector4 *)(((const char *)(r29) + (int)(r24)));
    v0 = *(const __vector4 *)(r30);
    v13 = *(const __vector4 *)(((const char *)(r30) + (16)));
    v12 = *(const __vector4 *)(((const char *)(r30) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r30) + (48)));
    *(__vector4 *)(r31) = v10;
    *(__vector4 *)(((const char *)(r31) + (int)(r22))) = v9;
    *(__vector4 *)(((const char *)(r31) + (int)(r23))) = v8;
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v7;
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    *(__vector4 *)(((const char *)(r31) + (int)(r19))) = v13;
    *(__vector4 *)(((const char *)(r31) + (64))) = v12;
    *(__vector4 *)(((const char *)(r31) + (80))) = v11;
    if (((r11) == (0))) goto L_825B66D4;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r24)));
    goto L_825B66D8;
L_825B66D4:
    v13 = v77;
L_825B66D8:
    r11 = 192;
    r10 = 96;
    r9 = 112;
    r8 = 1;
    v0 = *(const __vector4 *)(((const char *)(r30) + (192)));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r31) + (96))) = v13;
    *(__vector4 *)(((const char *)(r31) + (112))) = v0;
L_825B66F8:
    r31 = r31 + (176);
    r11 = r21 + (384);
    r28 = r28 + (1);
    r29 = r29 + (64);
    if (((int)(r31) < (int)(r11))) goto L_825B6648;
    r3 = (unsigned int)fn_825463B0(r3, r4, r5);
    r4 = 0;
    r3 = 4;
    fn_8251CA00(r3, r4);
    r4 = 0;
    r3 = 5;
    fn_8251CA00(r3, r4);
    r3 = (unsigned int)fn_82580138(r3, r4, r5);
    return r3;
}
