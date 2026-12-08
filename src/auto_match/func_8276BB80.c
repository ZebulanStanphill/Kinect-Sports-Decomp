#include "xdk/vectorintrinsics.h"

extern void fn_8267BE38();
extern int fn_8267BED0();
extern int fn_8268B330();
extern void fn_826C8C70();
extern unsigned int fn_826E7408();
extern unsigned int fn_826E7438();
extern int fn_826E7800();
extern void fn_826E7990();
extern void fn_826E7B08();
extern int fn_826E8488();
extern int fn_826E8660();
extern void fn_826E8FF0();
extern void fn_8273D588();
extern void fn_8275D0E0();
extern void fn_8275D0F8();
extern void fn_8275E130();
extern int fn_8275E198();
extern void fn_8275EC00();
extern void fn_8275F258();
extern void fn_8275FD10();
extern int fn_8275FD58();
extern int fn_82760648();
extern void fn_827626A0();
extern int fn_82766380();
extern int fn_82768FB0();
extern void fn_827B0A18();
extern void fn_827B1390();
extern void fn_827B14A8();
extern void fn_827B27D0();
extern void fn_827B2850();
extern void fn_827B2C10();
extern int fn_827B2C80();
extern int fn_827B2D60();
extern void fn_827B2E98();
extern void fn_827B2F48();
extern void fn_827B2FC0();
extern void fn_827B3168();
extern int fn_827B32B0();
extern float lbl_820143E0;
extern unsigned int lbl_820148F8[];

void fn_8276BB80(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[944];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (788))));
    r22 = r3;
    r20 = r4;
    r15 = r5;
    if (((r31) != (0))) goto L_8276BBB0;
    r31 = r4 + (40);
L_8276BBB0:
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r18 = 1;
    r28 = r18;
    if (((r11) == (48))) goto L_8276BBCC;
    if (((r11) != (75))) goto L_8276CAE8;
L_8276BBCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    r4 = r22 + (28);
    r3 = ((unsigned int)stack) + (272);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r19 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    fn_827B27D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r3 = r31;
    if (((r11) != (48))) goto L_8276BC08;
    goto L_8276BC10;
L_8276BC08:
L_8276BC10:
    fn_826C8C70(r3, r4);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = r3 + (-1);
    r17 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    if (((r17) == (0))) goto L_8276BC3C;
    r11 = r11 | 0x2000u;
    goto L_8276BC40;
L_8276BC3C:
    r11 = ((r11) & 0xFFFFDFFFu);
L_8276BC40:
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = r3;
    r10 = r3 + (-1);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r10 = r3 + (-1);
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_8276BC90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (r11 & 0xFFFFFCFFu) | ((((r18 << 9) | (r18 >> 23))) & 0x00000300u);
    goto L_8276BCA8;
L_8276BC90:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    if (((r11) == (0))) goto L_8276BCA4;
    r11 = (r11 & 0xFFFFFCFFu) | ((((r18 << 8) | (r18 >> 24))) & 0x00000300u);
    goto L_8276BCA8;
L_8276BCA4:
    r11 = ((r11) & 0xFFFFFCFFu);
L_8276BCA8:
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = r3;
    r10 = r3 + (-1);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    if (((r3) == (0))) goto L_8276BCE4;
    r11 = r11 | 0x4000u;
    goto L_8276BCE8;
L_8276BCE4:
    r11 = ((r11) & 0xFFFFBFFFu);
L_8276BCE8:
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    if (((r3) == (0))) goto L_8276BD0C;
    r11 = r11 | 0x1u;
    goto L_8276BD10;
L_8276BD0C:
    r11 = (r11 & 0xFFFFFFFEu);
L_8276BD10:
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    if (((r3) == (0))) goto L_8276BD34;
    r11 = r11 | 0x2u;
    goto L_8276BD38;
L_8276BD34:
    r11 = ((r11) & 0xFFFFFFFDu);
L_8276BD38:
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
    r21 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    if (((int)(r11) >= (int)(1))) goto L_8276BD60;
    r3 = r31;
    fn_826E7990(r3);
L_8276BD60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = ((unsigned int)stack) + (104);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (1);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_8268B330(r3, r4);
    r4 = ((unsigned int)stack) + (104);
    r3 = r31;
    r3 = (unsigned int)fn_826E8660(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276BDAC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_8276BDAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)(((char *)(r22) + (104))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276BE84;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (r11 & 0xFFFFFFFCu);
    r10 = r10 + (8);
    if (((r10) == (0))) goto L_8276BE04;
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    goto L_8276BE0C;
L_8276BE04:
L_8276BE0C:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r3 = r31;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r10 = ((r11) & 0x00000300u);
    if (((r10) != (512))) goto L_8276BE44;
    goto L_8276BE54;
L_8276BE44:
    if (((r10) != (256))) goto L_8276BE54;
L_8276BE54:
    r7 = (r11 & 0x1u);
    r5 = r17;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r5 = (r30 & 0xFFu);
    r3 = r31;
    fn_826C8C70(r3, r4);
L_8276BE84:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r16 = r21;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r7 = r9 - r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r30 = r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    r23 = r7 + r8;
    if (((r11) == (0))) goto L_8276BF7C;
    r11 = (r29 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r10 - r9;
    if (((r11) == (0))) goto L_8276BF18;
    if (((int)(r11) >= (int)(4))) goto L_8276BEDC;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276BEDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r11 = (r10 | r11);
    goto L_8276BF50;
L_8276BF18:
    if (((int)(r11) >= (int)(2))) goto L_8276BF2C;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276BF2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
L_8276BF50:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    if (((r11) != (0))) goto L_8276BF68;
    r28 = r21;
    r30 = r21;
    goto L_8276BF7C;
L_8276BF68:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    fn_8273D588(r3, r4);
    r16 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8276BF7C:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_8276C06C;
    if (((int)(r30) <= (int)(1))) goto L_8276C00C;
    r30 = r30 + (-1);
L_8276BF90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(4))) goto L_8276BFB4;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276BFB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (80);
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r11 = (r10 | r11);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    fn_8273D588(r3, r4);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_8276BF90;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8276C00C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(4))) goto L_8276C030;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C030:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r24 = (r10 | r11);
    goto L_8276C124;
L_8276C06C:
    if (((int)(r11) <= (int)(4))) goto L_8276C0DC;
    r30 = r30 + (-1);
L_8276C074:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C098;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C098:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (80);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    fn_8273D588(r3, r4);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_8276C074;
    r16 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_8276C0DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C100;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r24 = (r11 & 0xFFFFu);
L_8276C124:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r9 = 0;
    r8 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r7 = 0;
    r6 = r14;
    r3 = ((unsigned int)stack) + (272);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (r11 & 0xFFFFFFFCu);
    r4 = r11 + (8);
    fn_827B3168(r3, r4, r5, r6, r7, r8, r9);
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_8276C428;
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    r25 = 22;
    if (((r11) == (48))) goto L_8276C16C;
    r25 = r11;
L_8276C16C:
    r11 = 258;
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r4 = 12;
    r3 = r22;
    r3 = (unsigned int)fn_8267BED0(r3, r4);
    if (((r3) == (0))) goto L_8276C19C;
    r4 = 8184;
    fn_8275D0E0(r3, r4);
    r27 = r3;
    goto L_8276C1A0;
L_8276C19C:
    r27 = r21;
L_8276C1A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r30 = r21;
    if (((r11) <= (0))) goto L_8276C270;
    r10 = (unsigned int)&lbl_820143E0;
    r11 = (unsigned int)&lbl_820148F8;
    r28 = r16;
    r26 = (unsigned int)&lbl_820148F8;
    f30 = (double)(*(const float *)((&lbl_820143E0)));
L_8276C1C4:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r31;
    r4 = r11 + r23;
    fn_826E7B08(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r30 = r30 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) >= (r11))) goto L_8276C1F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r29 = r10 - r11;
    goto L_8276C1F8;
L_8276C1F4:
    r29 = r24 - r11;
L_8276C1F8:
    r3 = ((unsigned int)stack) + (272);
    fn_827B1390(r3);
    r3 = ((unsigned int)stack) + (224);
    fn_827626A0(r3);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (264))) = (unsigned int)(r21);
    r8 = r27;
    r7 = 0;
    r6 = r29;
    r5 = r25;
    r4 = r20;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82766380(r3, r4, r5);
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (400);
    r3 = (unsigned int)fn_82760648(r3, r4, r5);
L_8276C238:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (432))));
    if (((r11) != (1))) goto L_8276C2E0;
    r4 = r19;
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_827B32B0(r3, r4, r5);
    r3 = r27;
    fn_8275D0F8(r3);
    r3 = ((unsigned int)stack) + (224);
    fn_8275EC00(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r28 = r28 + (4);
    if (((r30) < (r11))) goto L_8276C1C4;
L_8276C270:
    if (((r27) == (0))) goto L_8276C288;
    r3 = r27;
    fn_8275F258();
    r3 = r27;
    fn_8267BE38(r3);
L_8276C288:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = r24 + r23;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = r10 - r8;
    r11 = r10 + r11;
    if (((r9) == (r11))) goto L_8276C48C;
    r3 = r16;
    fn_8267BE38(r3);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_8276C2C0:
    r9 = r11 + r10;
    if (((r3) != (0))) goto L_8276C2C0;
    goto L_8276CAD0;
L_8276C2E0:
    if (((r11) != (2))) goto L_8276C2F4;
    r3 = ((unsigned int)stack) + (400);
    fn_8275FD10(r3);
    goto L_8276C238;
L_8276C2F4:
    r4 = ((unsigned int)stack) + (400);
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_8275FD58(r3, r4);
    r5 = ((unsigned int)stack) + (116);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (136);
    fn_8275E130(r3, r4, r5);
    f13 = (double)(*(const float *)((stack + (112))));
    r3 = ((unsigned int)stack) + (272);
    *(unsigned __int64 *)((stack + (208))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (208))));
    f31 = ((double)(float)(f0));
    f0 = (double)(*(const float *)((stack + (116))));
    f0 = (double)(float)(f31 * f0);
    f13 = (double)(float)(f31 * f13);
    f0 = (double)(float)(f0 * f30);
    f13 = (double)(float)(f13 * f30);
    *(double *)((stack + (144))) = (double)(f0);
    *(double *)((stack + (120))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned short *)((stack + (150))));
    r4 = (unsigned int)(*(const unsigned short *)((stack + (126))));
    fn_827B2C10(r3, r4, r5);
L_8276C35C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    if (((r11) == (1))) goto L_8276C378;
    r11 = ((r11) & 0x00000080u);
    r11 = r21;
    if (((r11) != (0))) goto L_8276C37C;
L_8276C378:
    r11 = r18;
L_8276C37C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8276C238;
    r5 = 0;
    r4 = ((unsigned int)stack) + (160);
    r3 = ((unsigned int)stack) + (136);
    r3 = (unsigned int)fn_8275E198(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (172))));
    f0 = (double)(float)(f31 * f0);
    f13 = (double)(*(const float *)((stack + (168))));
    f13 = (double)(float)(f31 * f13);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (176))));
    r3 = ((unsigned int)stack) + (272);
    f0 = (double)(float)(f0 * f30);
    f13 = (double)(float)(f13 * f30);
    if (((r11) == (0))) goto L_8276C40C;
    f12 = (double)(*(const float *)((stack + (164))));
    f11 = (double)(*(const float *)((stack + (160))));
    f12 = (double)(float)(f31 * f12);
    f11 = (double)(float)(f31 * f11);
    *(double *)((stack + (120))) = (double)(f0);
    *(double *)((stack + (144))) = (double)(f0);
    r7 = (unsigned int)(*(const unsigned short *)((stack + (126))));
    r6 = (unsigned int)(*(const unsigned short *)((stack + (150))));
    f12 = (double)(float)(f12 * f30);
    f11 = (double)(float)(f11 * f30);
    *(double *)((stack + (96))) = (double)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r4 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r3 = (unsigned int)fn_827B2D60(r3, r4, r5);
    goto L_8276C35C;
L_8276C40C:
    *(double *)((stack + (80))) = (double)(f0);
    *(double *)((stack + (96))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    r4 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r3 = (unsigned int)fn_827B2C80(r3, r4, r5);
    goto L_8276C35C;
L_8276C428:
    r3 = r31;
    r30 = r24 + r23;
    r3 = (unsigned int)fn_826E7408(r3);
    if (((int)(r30) < (int)(r3))) goto L_8276C474;
    r3 = r16;
    fn_8267BE38(r3);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_8276C454:
    r9 = r11 + r10;
    if (((r11) != (0))) goto L_8276C454;
    goto L_8276CAD0;
L_8276C474:
    r4 = r30;
    r3 = r31;
    fn_826E7B08(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = r11 | 0x1000u;
    *(unsigned int *)(((char *)(r22) + (20))) = (unsigned int)(r11);
L_8276C48C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = r10 - r8;
    r5 = r10 + r11;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r30 = r21;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    if (((r29) == (0))) goto L_8276C580;
    if (((r11) == (0))) goto L_8276C534;
L_8276C4CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C4F0;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C4F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (272);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r5 = (r11 & 0xFFFFu);
    fn_827B2E98(r3, r4, r5);
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_8276C4CC;
    goto L_8276C580;
L_8276C534:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(1))) goto L_8276C554;
    r3 = r31;
    fn_826E7990(r3);
L_8276C554:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (272);
    r9 = r11 + (1);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    fn_827B2E98(r3, r4, r5);
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_8276C534;
L_8276C580:
    if (((r17) == (0))) goto L_8276CA88;
    r11 = (unsigned int)(*(const unsigned int *)((r15)));
    if (((r11) != (75))) goto L_8276C5A0;
    goto L_8276C5A8;
L_8276C5A0:
L_8276C5A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C5CC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C5CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r22) + (8))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r10 - r11;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    if (((int)(r11) >= (int)(2))) goto L_8276C630;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C630:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r22) + (12))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    if (((int)(r11) >= (int)(2))) goto L_8276C694;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C694:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = ((unsigned int)stack) + (272);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)(((char *)(r22) + (12))));
    r11 = (r10 | r11);
    *(double *)((stack + (96))) = (double)(f0);
    f0 = (double)(*(const float *)(((char *)(r22) + (8))));
    r11 = (unsigned int)(short)r11;
    *(double *)((stack + (120))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = (unsigned int)((int)r10 * (int)r14);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r11 * (int)r14);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r22) + (16))) = (float)(f0);
    *(double *)((stack + (80))) = (double)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)((int)r9 * (int)r14);
    r9 = (unsigned int)((int)r9 >> 10);
    r11 = (unsigned int)((int)r11 >> 10);
    r11 = (unsigned int)((int)r10 >> 10);
    fn_827B14A8(r3, r4, r5, r6);
    r3 = r31;
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276C77C;
    f0 = (double)(*(const float *)(((char *)(r22) + (16))));
    *(double *)((stack + (96))) = (double)(f0);
    f0 = (double)(*(const float *)(((char *)(r22) + (8))));
    f13 = (double)(*(const float *)(((char *)(r22) + (12))));
    *(double *)((stack + (80))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r31;
    *(double *)((stack + (80))) = (double)(f13);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    fn_826C8C70(r3, r4);
L_8276C77C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    r30 = r21;
    if (((r29) == (0))) goto L_8276C81C;
L_8276C78C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C7B0;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C7B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (272);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (96))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r11 * (int)r14);
    r11 = (unsigned int)((int)r11 >> 10);
    fn_827B0A18(r3, r4, r5);
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_8276C78C;
L_8276C81C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (104))));
    *(float *)((stack + (192))) = (float)(f0);
    *(float *)((stack + (196))) = (float)(f0);
    *(float *)((stack + (200))) = (float)(f0);
    *(float *)((stack + (204))) = (float)(f0);
    if (((r30) == (0))) goto L_8276C854;
L_8276C840:
    r4 = ((unsigned int)stack) + (192);
    r3 = r31;
    fn_826E8FF0(r3, r4);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_8276C840;
L_8276C854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276C878;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C878:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r30 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276C8C4;
    r5 = r30;
    r3 = r31;
    fn_826C8C70(r3, r4);
L_8276C8C4:
    if (((int)(r30) <= (int)(0))) goto L_8276CA88;
L_8276C8D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = r11 - r10;
    if (((r11) == (0))) goto L_8276C974;
    if (((int)(r11) >= (int)(2))) goto L_8276C904;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C904:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = r10 + (2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r10 + r9;
    r9 = r8 - r11;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    r11 = (r9 | r10);
    r28 = (r11 & 0xFFFFu);
    if (((int)(r9) >= (int)(2))) goto L_8276C94C;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C94C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r29 = (r11 & 0xFFFFu);
    goto L_8276C9C4;
L_8276C974:
    if (((int)(r11) >= (int)(1))) goto L_8276C984;
    r3 = r31;
    fn_826E7990(r3);
L_8276C984:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r10 + (1);
    r8 = r8 - r11;
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    if (((int)(r8) >= (int)(1))) goto L_8276C9B4;
    r3 = r31;
    fn_826E7990(r3);
L_8276C9B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (1);
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
L_8276C9C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (r9 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r21);
    if (((int)(r11) >= (int)(2))) goto L_8276C9EC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276C9EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f30 = (double)(float)(f0 * f31);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276CA58;
    r4 = r27;
    r6 = (r29 & 0xFFFFu);
    *(double *)((stack + (96))) = (double)(f0);
    r5 = (r28 & 0xFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = r31;
    fn_826C8C70(r3, r4);
L_8276CA58:
    *(double *)((stack + (96))) = (double)(f0);
    r5 = (r29 & 0xFFFFu);
    r4 = (r28 & 0xFFFFu);
    r3 = ((unsigned int)stack) + (272);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r11 * (int)r14);
    r11 = (unsigned int)((int)r11 >> 10);
    fn_827B2F48(r3, r4, r5, r6);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_8276C8D4;
L_8276CA88:
    r3 = ((unsigned int)stack) + (272);
    fn_827B2FC0(r3);
    r4 = 0;
    r3 = r22 + (44);
    r3 = (unsigned int)fn_82768FB0(r3, r4, r5);
    r3 = r16;
    fn_8267BE38(r3);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = -1;
    r3 = (r7 & 0xFFFFFFFCu);
    r7 = r3 + (4);
L_8276CAB4:
    r9 = r11 + r10;
    if (((r30) != (0))) goto L_8276CAB4;
L_8276CAD0:
    r11 = r10;
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_8276CAE0;
    fn_8267BE38(r3);
L_8276CAE0:
    r3 = ((unsigned int)stack) + (272);
    fn_827B2850(r3);
L_8276CAE8:
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
