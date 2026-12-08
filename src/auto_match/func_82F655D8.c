#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern int fn_82F653E0();
extern int fn_82F65450();
extern int fn_82F65E20();
extern double fn_82F6DF48();
extern double fn_82F717E8();
extern int fn_82F71810();
extern int fn_82F718E8();
extern double lbl_82005710;
extern double lbl_8200E890;
extern double lbl_82057338;
extern double lbl_820DA2C8;
extern double lbl_820FC3A8;
extern unsigned int lbl_821680C8[];
extern double lbl_831BB440;
extern double lbl_831BB918;
extern double lbl_831BB920;

unsigned int fn_82F655D8(double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-16);
    r11 = (unsigned int)&lbl_82005710;
    *(double *)((stack + (192))) = (double)(f1);
    *(double *)((stack + (200))) = (double)(f2);
    f28 = f1;
    f29 = f2;
    f27 = (double)(*(const double *)((&lbl_82005710)));
    if (((f2) != (f27))) goto L_82F6561C;
    goto L_82F65AA0;
L_82F6561C:
    if (((f28) != (f27))) goto L_82F65670;
    f1 = f29;
    r3 = (unsigned int)fn_82F653E0(f1);
    if (((f29) >= (f27))) goto L_82F65650;
    r11 = (unsigned int)&lbl_831BB918;
    f1 = (double)(*(const double *)((&lbl_831BB918)));
    if (((r3) != (1))) goto L_82F65AA0;
    f2 = f28;
    f1 = fn_82F6DF48(f1, f2);
    goto L_82F65AA0;
L_82F65650:
    if (((f29) <= (f27))) goto L_82F65670;
    if (((r3) != (1))) goto L_82F65668;
    f1 = f28;
    goto L_82F65AA0;
L_82F65668:
    f1 = f27;
    goto L_82F65AA0;
L_82F65670:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (192))));
    r9 = (unsigned int)(*(const unsigned short *)((stack + (200))));
    r10 = (r11 & 0x00007FF0u);
    if (((r10) == (32752))) goto L_82F65A2C;
    r10 = (r9 & 0x00007FF0u);
    if (((r10) == (32752))) goto L_82F65A2C;
    f25 = f26;
    if (((f28) >= (f27))) goto L_82F656D4;
    f1 = f29;
    r3 = (unsigned int)fn_82F653E0(f1);
    if (((r3) == (1))) goto L_82F656C8;
    if (((r3) == (2))) goto L_82F656D0;
    r11 = (unsigned int)&lbl_831BB920;
    f1 = (double)(*(const double *)((&lbl_831BB920)));
    goto L_82F65AA0;
L_82F656C8:
    r11 = (unsigned int)&lbl_8200E890;
    f25 = (double)(*(const double *)((&lbl_8200E890)));
L_82F656D0:
    f28 = (-f28);
L_82F656D4:
    f13 = (f29 < 0.0 ? -f29 : f29);
    r11 = (unsigned int)&lbl_831BB440;
    f0 = (double)(*(const double *)((&lbl_831BB440)));
    if (((f13) <= (f0))) goto L_82F65724;
    if (((f29) >= (f27))) goto L_82F656F4;
    f28 = (f26 / f28);
L_82F656F4:
    if (((f28) <= (f26))) goto L_82F6570C;
L_82F656FC:
    r11 = (unsigned int)&lbl_831BB918;
    f0 = (double)(*(const double *)((&lbl_831BB918)));
L_82F65704:
    f1 = (f0 * f25);
    goto L_82F65AA0;
L_82F6570C:
    if (((f28) >= (f26))) goto L_82F6571C;
L_82F65714:
    f1 = (f25 * f27);
    goto L_82F65AA0;
L_82F6571C:
    f1 = f25;
    goto L_82F65AA0;
L_82F65724:
    r4 = ((unsigned int)stack) + (80);
    f1 = f28;
    r3 = (unsigned int)fn_82F718E8(r3, r4);
    r11 = (unsigned int)&lbl_820FC3A8;
    f30 = f1;
    f0 = (double)(*(const double *)((&lbl_820FC3A8)));
    if (((f29) > (f0))) goto L_82F657DC;
    f1 = f28;
    r3 = (unsigned int)fn_82F653E0(f1);
    if (((r3) == (0))) goto L_82F657DC;
    f1 = f29;
    r3 = (unsigned int)fn_82F653E0(f1);
    if (((r3) == (0))) goto L_82F657DC;
    if (((f29) <= (f27))) goto L_82F657DC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    f31 = f26;
    r31 = (unsigned int)((int)r11 * (int)r10);
    if (((r11) == (0))) goto L_82F657A4;
L_82F6578C:
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82F65798;
    f31 = (f31 * f30);
L_82F65798:
    r11 = (unsigned int)((int)r11 >> 1);
    f30 = (f30 * f30);
    if (((r11) != (0))) goto L_82F6578C;
L_82F657A4:
    f1 = f31;
    r3 = (unsigned int)fn_82F71810(f1);
    r4 = r3 + r31;
    if (((int)(r4) <= (int)(2560))) goto L_82F657C8;
    r11 = (unsigned int)&lbl_831BB918;
    f0 = (double)(*(const double *)((&lbl_831BB918)));
    f0 = (f0 * f31);
    goto L_82F65704;
L_82F657C8:
    if (((int)(r4) >= (int)(-2557))) goto L_82F65A0C;
    f0 = (f31 * f25);
    f1 = (f0 * f27);
    goto L_82F65AA0;
L_82F657DC:
    r10 = (unsigned int)&lbl_821680C8;
    r11 = 1;
    r31 = (unsigned int)&lbl_821680C8;
    f0 = (double)(*(const double *)(((char *)(r31) + (72))));
    if (((f30) > (f0))) goto L_82F657F8;
    r11 = 9;
L_82F657F8:
    r10 = (r11 << 3);
    r9 = r31 + (32);
    f0 = (double)(*(const double *)(((const char *)(r10) + (int)(r9))));
    if (((f30) > (f0))) goto L_82F65810;
    r11 = r11 + (4);
L_82F65810:
    r10 = (r11 << 3);
    r9 = r31 + (16);
    f0 = (double)(*(const double *)(((const char *)(r10) + (int)(r9))));
    if (((f30) > (f0))) goto L_82F65828;
    r11 = r11 + (2);
L_82F65828:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)&lbl_820DA2C8;
    r10 = (r10 << 4);
    r10 = r10 - r11;
    f31 = (double)(*(const double *)((&lbl_820DA2C8)));
    r9 = (unsigned int)((int)r10 >> 31);
    r8 = (r10 ^ r9);
    r9 = r8 - r9;
    if (((r9) != (1))) goto L_82F65868;
    f1 = f28;
    r3 = (unsigned int)fn_82F65E20(r3, r4);
    f0 = (double)(*(const double *)(((char *)(r31) + (216))));
    f13 = f27;
    f0 = (f1 * f0);
    goto L_82F658F8;
L_82F65868:
    r9 = (r11 << 3);
    f11 = (double)(*(const double *)(((char *)(r31) + (256))));
    r8 = r31 + (8);
    f10 = (double)(*(const double *)(((char *)(r31) + (248))));
    r11 = r11 + (1);
    f9 = (double)(*(const double *)(((char *)(r31) + (240))));
    r7 = r31 + (144);
    f8 = (double)(*(const double *)(((char *)(r31) + (232))));
    r11 = (unsigned int)((int)r11 >> 1);
    f12 = (double)(*(const double *)(((char *)(r31) + (224))));
    f7 = (double)(*(const double *)(((char *)(r31) + (216))));
    f0 = (double)(*(const double *)(((const char *)(r9) + (int)(r8))));
    f6 = (f30 - f0);
    r10 = r10;
    r11 = (r11 << 3);
    f5 = (f0 + f30);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (88))));
    f4 = (double)(*(const double *)(((const char *)(r11) + (int)(r7))));
    f0 = (f0 * f31);
    f6 = (f6 - f4);
    f6 = (f6 / f5);
    f13 = (f6 * f13);
    f6 = (f13 * f13);
    f12 = (f13 * f12);
    f11 = (f6 * f11 + f10);
    f11 = (f11 * f6 + f9);
    f11 = (f11 * f6 + f8);
    f11 = (f11 * f6);
    f11 = (f11 * f13);
    f12 = (f11 * f7 + f12);
    f13 = (f12 + f13);
L_82F658F8:
    r11 = (unsigned int)&lbl_82057338;
    f11 = (f13 * f29);
    f12 = (double)(*(const double *)(((char *)(r31) + (320))));
    f13 = (double)(*(const double *)((&lbl_82057338)));
    f10 = (f29 * f13);
    f10 = (f10 * f31);
    f9 = (f29 - f10);
    f11 = (f9 * f0 + f11);
    f9 = (f11 * f13);
    f9 = (f9 * f31);
    f0 = (f10 * f0 + f9);
    f11 = (f11 - f9);
    f10 = (f0 * f13);
    f10 = (f10 * f31);
    f0 = (f0 - f10);
    f0 = (f0 + f11);
    f11 = (f0 * f13);
    f11 = (f11 * f31);
    f10 = (f10 + f11);
    f0 = (f0 - f11);
    f13 = (f10 * f13);
    if (((f13) > (f12))) goto L_82F656FC;
    f12 = (double)(*(const double *)(((char *)(r31) + (328))));
    if (((f13) < (f12))) goto L_82F65714;
    *(double *)((stack + (88))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((f0) <= (f27))) goto L_82F6599C;
    r11 = r11 + (1);
    f0 = (f0 - f31);
L_82F6599C:
    f13 = (double)(*(const double *)(((char *)(r31) + (312))));
    r10 = (unsigned int)((int)r11 >> 4);
    f12 = (double)(*(const double *)(((char *)(r31) + (304))));
    r9 = (r11 >> 31);
    f8 = (f0 * f13 + f12);
    f13 = (double)(*(const double *)(((char *)(r31) + (296))));
    f12 = (double)(*(const double *)(((char *)(r31) + (288))));
    f11 = (double)(*(const double *)(((char *)(r31) + (280))));
    r9 = r9 ^ 0x1u;
    f10 = (double)(*(const double *)(((char *)(r31) + (272))));
    r8 = r31 + (8);
    f9 = (double)(*(const double *)(((char *)(r31) + (264))));
    r31 = r9 + r10;
    r10 = (r31 << 4);
    r11 = r10 - r11;
    f13 = (f8 * f0 + f13);
    r11 = (r11 << 3);
    f8 = (double)(*(const double *)(((const char *)(r11) + (int)(r8))));
    f13 = (f13 * f0 + f12);
    f13 = (f13 * f0 + f11);
    f13 = (f13 * f0 + f10);
    f13 = (f13 * f0 + f9);
    f0 = (f13 * f0 + f26);
    f31 = (f0 * f8);
    f1 = f31;
    r3 = (unsigned int)fn_82F71810(f1);
    r4 = r3 + r31;
L_82F65A0C:
    if (((int)(r4) > (int)(1024))) goto L_82F656FC;
    if (((int)(r4) < (int)(-1021))) goto L_82F65714;
    f1 = f31;
    f1 = fn_82F717E8(f1, r3);
    f1 = (f1 * f25);
    goto L_82F65AA0;
L_82F65A2C:
    r10 = (r11 & 0x00007FF8u);
    if (((r10) != (32752))) goto L_82F65A50;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82F65A9C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    if (((r11) != (0))) goto L_82F65A9C;
L_82F65A50:
    r11 = (r9 & 0x00007FF8u);
    if (((r11) != (32752))) goto L_82F65A74;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (200))));
    r9 = (r9 & 0x7FFFFu);
    if (((r9) != (0))) goto L_82F65A9C;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    if (((r9) != (0))) goto L_82F65A9C;
L_82F65A74:
    if (((r10) == (32760))) goto L_82F65A9C;
    if (((r11) == (32760))) goto L_82F65A9C;
    r5 = ((unsigned int)stack) + (88);
    f2 = f29;
    f1 = f28;
    r3 = (unsigned int)fn_82F65450(f1, f2, r3);
    f1 = (double)(*(const double *)((stack + (88))));
    goto L_82F65AA0;
L_82F65A9C:
    f1 = (f28 + f29);
L_82F65AA0:
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_25(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
