#include "xdk/vectorintrinsics.h"

extern int fn_82512C30();
extern int fn_82512CC8();
extern void fn_8251D5C8();
extern void fn_8251D7E0();
extern void fn_8251D9A0();
extern void fn_8251DB70();
extern int fn_82520218();
extern int fn_82521210();
extern int fn_825215A0();
extern void fn_825264F0();
extern int fn_825269D0();
extern int fn_825597C0();
extern void fn_8255B830();
extern void fn_8255B938();
extern int fn_82593D90();
extern int fn_82593E80();
extern void fn_82593F40();
extern int fn_82595C08();
extern void fn_8259BDA8();
extern int fn_825B8478();
extern int fn_825B86B8();
extern int fn_825B8E60();
extern int fn_825B9198();
extern unsigned int lbl_8326B4BC[];
extern unsigned int lbl_83276774[];
extern unsigned int lbl_832767C8[];
extern unsigned int lbl_8327FFF8[];
extern unsigned int lbl_832960A0[];
extern unsigned int lbl_832961E0[];
extern unsigned int lbl_83297034[];

double fn_82558ED0(void)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_832767C8;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832767C8)));
    r3 = (unsigned int)fn_825215A0(r3);
    r4 = 0;
    r3 = 78;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r11 = (unsigned int)&lbl_83297034;
    r30 = (unsigned int)&lbl_83297034;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    goto L_82558F44;
L_82558F0C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_825B8478(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82558F34;
    r4 = r31;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_825B86B8(r3);
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    goto L_82558F40;
L_82558F34:
    r3 = ((unsigned int)stack) + (80);
    fn_8259BDA8(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82558F40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82558F44:
    if (((r31) != (r11))) goto L_82558F0C;
    r4 = 0;
    r3 = 80;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r11 = (unsigned int)&lbl_832960A0;
    r27 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r11) < (1))) goto L_82558F94;
    if (((r11) == (1))) goto L_82558F8C;
    if (((r11) < (3))) goto L_82558F84;
    if (((r11) != (3))) goto L_82558FC8;
    fn_8251DB70();
    goto L_82558FC8;
L_82558F84:
    fn_8251D5C8();
    goto L_82558FC4;
L_82558F8C:
    fn_8251D9A0();
    goto L_82558FC4;
L_82558F94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    if (((r11) != (0))) goto L_82558FAC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    if (((r11) == (0))) goto L_82558FC4;
L_82558FAC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = r11 ^ 0x1u;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r11);
L_82558FC4:
    fn_8251D7E0();
L_82558FC8:
    r3 = (unsigned int)fn_825597C0();
    r11 = (unsigned int)&lbl_8327FFF8;
    r31 = (unsigned int)&lbl_8327FFF8;
    if (((r3) != (0))) goto L_82559000;
    r11 = (unsigned int)&lbl_83276774;
    r11 = (unsigned int)&lbl_83276774;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (0))) goto L_82559000;
    r11 = (r10 & 0xFFFFFFFFu);
    f1 = (double)(*(const float *)(((char *)(r31) + (-1892))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82559000:
    r3 = (unsigned int)fn_82520218();
    r30 = 0;
    r28 = 0;
    r29 = -1;
L_82559010:
    r11 = (unsigned int)((int)r28 * (640));
    r10 = r31 + (628);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_82559044;
    r10 = r31 + (600);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (997))) goto L_82559044;
    r10 = r31 + (636);
    r3 = r30;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r29);
    fn_8255B830(r3);
L_82559044:
    r11 = (unsigned int)((int)r28 * (100));
    r10 = r31 + (2648);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_82559078;
    r10 = r31 + (2620);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (997))) goto L_82559078;
    r10 = r31 + (2656);
    r3 = r30;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r29);
    fn_8255B938(r3);
L_82559078:
    r11 = r28 + (1);
    r30 = (r11 & 0xFFu);
    r28 = r30;
    if (((r30) < (4))) goto L_82559010;
    r11 = (unsigned int)&lbl_832961E0;
    r3 = 0;
    r31 = 0;
    r30 = (unsigned int)&lbl_832961E0;
L_8255909C:
    r11 = (unsigned int)((int)r31 * (368));
    r10 = r30 + (364);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r10) == (0))) goto L_825590C4;
    r10 = r30 + (336);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) == (997))) goto L_825590C4;
    fn_825264F0(r3);
L_825590C4:
    r11 = r31 + (1);
    r3 = (r11 & 0xFFu);
    r31 = r3;
    if (((r3) < (4))) goto L_8255909C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (236))));
    r31 = r27 + (188);
    *(unsigned int *)(((char *)(r27) + (240))) = (unsigned int)(r11);
L_825590E4:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r10) == (0))) goto L_8255911C;
    r9 = r31 + (-4);
    r10 = r31 + (-4);
    *(unsigned int *)(((char *)(r27) + (236))) = (unsigned int)(r10);
    if (((r11) == (r9))) goto L_82559110;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) == (0))) goto L_8255911C;
L_82559110:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = (unsigned int)fn_82595C08(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (240))));
L_8255911C:
    r31 = r31 + (-48);
    r10 = r27 + (44);
    if (((int)(r31) >= (int)(r10))) goto L_825590E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (268))));
    *(unsigned int *)(((char *)(r27) + (236))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_8255914C;
    r10 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_8255914C:
    r4 = 0;
    r3 = 13;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r3 = (unsigned int)fn_825B8E60(r3, r4);
    r3 = (unsigned int)fn_825B9198(r3, r4);
    r11 = (unsigned int)&lbl_8326B4BC;
    r31 = (unsigned int)&lbl_8326B4BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3568))));
    if (((r11) == (1))) goto L_825591E8;
    if (((r11) == (2))) goto L_825591D8;
    if (((r11) == (3))) goto L_825591C4;
    if (((r11) != (4))) goto L_825591FC;
    r3 = (unsigned int)fn_82593E80();
    if (((r3) == (0))) goto L_825591A0;
    r3 = 1;
    goto L_825591B0;
L_825591A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3576))));
    if (((r11) != (0))) goto L_825591B4;
    r3 = 2;
L_825591B0:
    fn_82593F40(r3);
L_825591B4:
    r4 = 0;
    r3 = 53;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    goto L_825591FC;
L_825591C4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_825591FC;
L_825591D0:
    r3 = 1;
    goto L_825591F8;
L_825591D8:
    r3 = (unsigned int)fn_82593E80();
    if (((r3) == (0))) goto L_825591B4;
    goto L_825591D0;
L_825591E8:
    r3 = (unsigned int)fn_82593D90();
    if (((r3) == (0))) goto L_825591FC;
    r3 = 2;
L_825591F8:
    fn_82593F40(r3);
L_825591FC:
    r3 = (unsigned int)fn_82512C30(r3, r4);
    r31 = r3;
    r4 = 0;
    r3 = 60;
    r3 = (unsigned int)fn_825269D0(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82512CC8(r3, r4);
    r3 = (unsigned int)fn_82521210(r3, r4);
    return f1;
}
