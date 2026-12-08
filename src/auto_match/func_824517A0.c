#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern void fn_822315A0();
extern int fn_82250A18();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82291C30();
extern void fn_82291E90();
extern void fn_8229CFB8();
extern void fn_8229D068();
extern void fn_8229D190();
extern void fn_8229F618();
extern void fn_823831D8();
extern int fn_823B65F8();
extern int fn_823B6790();
extern int fn_823B67F8();
extern void fn_823B68A8();
extern int fn_823B6A20();
extern int fn_823B6A78();
extern void fn_823B6D70();
extern void fn_823B6E70();
extern void fn_823B6FD0();
extern int fn_823B7080();
extern int fn_8242C1B8();
extern int fn_824329A8();
extern int fn_82434E38();
extern void fn_82436460();
extern int fn_82436568();
extern int fn_824365E0();
extern int fn_82436648();
extern int fn_82437130();
extern int fn_82437EC8();
extern int fn_8243D2D8();
extern int fn_82454080();
extern void fn_824547D0();
extern int fn_824CD030();
extern float fn_824E17D8();
extern void fn_824E25B0();
extern int fn_82508078();
extern int fn_82522588();
extern float fn_82539560();
extern void fn_8265C9E0();
extern int fn_82672C20();
extern int fn_8288B760();
extern int fn_8289AB78();
extern void fn_82A1E1A8();
extern unsigned int jumptable_82195200[];
extern unsigned int lbl_8218E190[];
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_821B9BC8[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8328D41C[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_824517A0(unsigned int r3, double f1)
{
    unsigned int r0;
    __declspec(align(16)) unsigned char stack[352];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r12, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f2, f3, f4, f5, f12, f13, f27, f28, f29, f30, f31;
    __vector4 v0, v1, v8, v9, v10, v12, v13, v77;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-80);
    r31 = r3;
    f27 = f1;
    r3 = (unsigned int)fn_82434E38();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r25 = r3;
    r11 = r11 + (-2);
    if (((r11) > (13))) goto L_82452C44;
    r12 = (unsigned int)&jumptable_82195200;
    r0 = (r11 << 1);
    r12 = (unsigned int)&jumptable_82195200;
    r0 = (unsigned int)(*(const unsigned short *)(r12));
    r12 = r12 + 0;
    ctr = r12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r24 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r29 = 1;
    r27 = r29;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r24);
    if (((r28) == (0))) goto L_824518CC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    if (((r30) == (0))) goto L_824518CC;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned char *)(((char *)(r30) + (2400))) = (unsigned char)(r24);
    r10 = 2416;
    *(unsigned char *)(((char *)(r30) + (2401))) = (unsigned char)(r24);
    r3 = r30;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r30) + (2432))) = (float)(f0);
    *(__vector4 *)(((const char *)(r30) + (2416))) = v77;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_824518CC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3 + (2508);
    r4 = 0;
    r3 = r26;
    fn_824E25B0(r3, r4);
    r4 = 1;
    r3 = r26;
    fn_824E25B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (252))));
    r3 = r30;
    *(unsigned int *)(((char *)(r11) + (176))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (2508);
    r3 = (unsigned int)fn_8289AB78(r3);
    r11 = (r3 & 0xFFu);
    r11 = (unsigned int)(0 - (int)r11);
    r27 = (r11 & r27);
L_824518CC:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_824518E0;
    r3 = (unsigned int)fn_82250A18(r3, r4);
L_824518E0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82451A50;
    if (((r27) == (0))) goto L_82451A50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r27 = r24;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r3 = r30;
    r3 = (unsigned int)fn_823B6790(r3);
    if (((r3) == (0))) goto L_82451A14;
    r3 = r28;
    r3 = (unsigned int)fn_824CD030(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r3) == (0))) goto L_824519EC;
    if (((r11) == (0))) goto L_82451978;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82451978;
    r3 = r30;
    fn_823B68A8(r3);
    r3 = r30;
    r3 = (unsigned int)fn_823B6A20(r3);
    if (((r3) != (0))) goto L_82451970;
    r3 = r30;
    r3 = (unsigned int)fn_823B67F8(r3);
    if (((r3) == (0))) goto L_82451A14;
    r3 = r30;
    fn_823B6D70(r3);
L_82451970:
    r27 = r29;
    goto L_82451A14;
L_82451978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_824519D4;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_824519D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = r11 + (-104);
    if (((r11) != (0))) goto L_824519A8;
    r11 = r24;
L_824519A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    if (((r11) == (2))) goto L_824519C0;
    r11 = r24;
    if (((r11) != (4))) goto L_824519C4;
L_824519C0:
    r11 = r29;
L_824519C4:
    r11 = (r11 & 0xFFu);
    r10 = r11 + (-1);
    goto L_824519D8;
L_824519D4:
    r11 = r24;
L_824519D8:
    if (((r11) != (0))) goto L_82451A14;
    r3 = r30;
    fn_823B6FD0(r3);
    goto L_82451A14;
L_824519EC:
    if (((r11) == (0))) goto L_82451A08;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82451A08;
    r3 = r30;
    fn_823B68A8(r3);
L_82451A08:
    r3 = r30;
    r3 = (unsigned int)fn_823B67F8(r3);
    r27 = r3;
L_82451A14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = r11 + (108);
    fn_824547D0(r3);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (124))));
    if (((r3) == (0))) goto L_82451A50;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (124))) = (unsigned int)(r24);
L_82451A50:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r9) != (0))) goto L_82452C44;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (460))));
    if (((r9) == (0))) goto L_82452C44;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r9) + (68))));
    if (((f0) > (f13))) goto L_82451AC0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (372))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (196))));
    if (((r10) != (0))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (328))));
    r11 = r11 + (1);
    if (((r11) <= (1))) goto L_82452C44;
L_82451AC0:
    if (((r27) == (0))) goto L_82452C44;
    r4 = 6;
    goto L_82452C3C;
    r4 = 11;
    goto L_82452C3C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r27 = (unsigned int)&lbl_821954B0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r11) + (256))));
    f0 = (double)(float)(f0 - f27);
    *(float *)(((char *)(r11) + (256))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r11) + (256))));
    if (((f0) > (f31))) goto L_82451B48;
    r11 = (r11 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r27) + (24))));
    f13 = (double)(*(const float *)(((char *)(r11) + (260))));
    f0 = (double)(float)(f13 * f0);
    f0 = (double)(int)(f0);
    *(double *)((stack + (96))) = (double)(f0);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    fn_82A1E1A8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r11) + (260))));
    *(float *)(((char *)(r11) + (256))) = (float)(f0);
L_82451B48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_82451CC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r29 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    goto L_82451B98;
L_82451B6C:
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (580))));
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r3) == (0))) goto L_82451B94;
    fn_822315A0(r3);
L_82451B94:
    r30 = r30 + (8);
L_82451B98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r30) != (r11))) goto L_82451B6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (416))));
    r24 = 0;
    r29 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82451BCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r27 = r29;
    if (((r11) != (0))) goto L_82451BD0;
L_82451BCC:
    r27 = r24;
L_82451BD0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    goto L_82451C0C;
L_82451BE0:
    r4 = r30;
    r3 = ((unsigned int)stack) + (120);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (580))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r27);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r3) == (0))) goto L_82451C08;
    fn_822315A0(r3);
L_82451C08:
    r30 = r30 + (8);
L_82451C0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (52))));
    if (((r30) != (r11))) goto L_82451BE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r3) == (0))) goto L_82451C40;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82451C44;
L_82451C40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_82451C44:
    if (((r11) == (0))) goto L_82451CBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82451C78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = r29;
    if (((r11) != (0))) goto L_82451C7C;
L_82451C78:
    r11 = r24;
L_82451C7C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = 0;
    r11 = ((r11 >> 5) & 0x00000001u);
    r5 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    fn_8229D068(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = 0;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    fn_8229CFB8(r3, r4, r5);
L_82451CBC:
    r4 = 9;
    goto L_82452C3C;
L_82451CC4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_82451CDC;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82451CE0;
L_82451CDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_82451CE0:
    if (((r11) == (0))) goto L_8245206C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r30) == (0))) goto L_8245206C;
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82451D08;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82451D08:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82451D80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (400))));
    if (((f0) <= (f13))) goto L_82451D80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r11) == (0))) goto L_82451D44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r10);
L_82451D44:
    r3 = r31;
    fn_82436460(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    if (((r3) == (0))) goto L_82451D78;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (48);
    fn_823831D8(r3);
L_82451D78:
    r4 = 20;
    goto L_82452C3C;
L_82451D80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (92))));
    if (((f0) <= (f13))) goto L_82451DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r11) == (0))) goto L_82451DB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (60))) = (unsigned int)(r10);
L_82451DB0:
    r3 = r30;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_82451DEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    if (((f0) <= (f31))) goto L_82451DEC;
    r11 = (r10 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    f13 = (double)(*(const float *)(((char *)(r11) + (32))));
    f29 = (double)(float)(f0 / f13);
    goto L_82451DF0;
L_82451DEC:
    f29 = f31;
L_82451DF0:
    r3 = r30;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) == (0))) goto L_82451E38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    f0 = (double)(*(const float *)(((char *)(r10) + (32))));
    if (((f0) <= (f31))) goto L_82451E2C;
    r11 = (r10 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r11) + (40))));
    f13 = (double)(*(const float *)(((char *)(r11) + (32))));
    f0 = (double)(float)(f0 / f13);
    goto L_82451E30;
L_82451E2C:
    f0 = f31;
L_82451E30:
    f30 = f0;
    goto L_82451E3C;
L_82451E38:
    f30 = f31;
L_82451E3C:
    r10 = (unsigned int)&lbl_821CA45C;
    f27 = (double)(*(const double *)(((char *)(r27) + (104))));
    r10 = (unsigned int)&lbl_821CA45C;
    r24 = 0;
    f28 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f29) != (f31))) goto L_82451E98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    if (((f0) == (f31))) goto L_82451E98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = 2;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    fn_8229D190(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(float *)(((char *)(r11) + (96))) = (float)(f31);
    goto L_82451F60;
L_82451E98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    if (((f29) <= (f28))) goto L_82451EB8;
    f29 = f28;
    goto L_82451ECC;
L_82451EB8:
    if (((f29) >= (f31))) goto L_82451EC4;
    f29 = f31;
L_82451EC4:
    if (((f29) <= (f31))) goto L_82451F58;
L_82451ECC:
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    if (((f29) == (f0))) goto L_82451F58;
    r10 = 3;
    r11 = ((unsigned int)stack) + (116);
    ctr = r10;
L_82451EE4:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r24);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_82451EE4;
    r4 = 3;
    r3 = ((unsigned int)stack) + (128);
    fn_82273CD8(r3, r4);
    *(double *)((stack + (136))) = (double)(f27);
    r4 = 3;
    r3 = ((unsigned int)stack) + (144);
    fn_82273CD8(r3, r4);
    *(double *)((stack + (152))) = (double)(f29);
    r4 = 3;
    r3 = ((unsigned int)stack) + (160);
    fn_82273CD8(r3, r4);
    f0 = (double)(*(const double *)(((char *)(r27) + (896))));
    *(double *)((stack + (168))) = (double)(f0);
    r4 = r28;
    *(float *)(((char *)(r30) + (4))) = (float)(f29);
    r6 = 3;
    r5 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r30 = ((unsigned int)stack) + (176);
    r29 = 2;
L_82451F44:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82273C88(r3);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_82451F44;
L_82451F58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(float *)(((char *)(r11) + (96))) = (float)(f28);
L_82451F60:
    if (((f30) != (f31))) goto L_82451FA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r11) + (100))));
    if (((f0) == (f31))) goto L_82451FA0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r5 = 1;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    fn_8229D190(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(float *)(((char *)(r11) + (100))) = (float)(f31);
    goto L_82452C44;
L_82451FA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    if (((f30) <= (f28))) goto L_82451FC0;
    f30 = f28;
    goto L_82451FD4;
L_82451FC0:
    if (((f30) >= (f31))) goto L_82451FCC;
    f30 = f31;
L_82451FCC:
    if (((f30) <= (f31))) goto L_82452060;
L_82451FD4:
    f0 = (double)(*(const float *)((r30)));
    if (((f30) == (f0))) goto L_82452060;
    r10 = 3;
    r11 = ((unsigned int)stack) + (164);
    ctr = r10;
L_82451FEC:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r24);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_82451FEC;
    r4 = 3;
    r3 = ((unsigned int)stack) + (176);
    fn_82273CD8(r3, r4);
    *(double *)((stack + (184))) = (double)(f27);
    r4 = 3;
    r3 = ((unsigned int)stack) + (192);
    fn_82273CD8(r3, r4);
    *(double *)((stack + (200))) = (double)(f30);
    r4 = 3;
    r3 = ((unsigned int)stack) + (208);
    fn_82273CD8(r3, r4);
    f0 = (double)(*(const double *)(((char *)(r27) + (120))));
    *(double *)((stack + (216))) = (double)(f0);
    r4 = r28;
    *(float *)((r30)) = (float)(f30);
    r6 = 3;
    r5 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r30 = ((unsigned int)stack) + (224);
    r29 = 2;
L_8245204C:
    r30 = r30 + (-16);
    r3 = r30;
    fn_82273C88(r3);
    r29 = r29 + (-1);
    if (((int)(r29) >= (int)(0))) goto L_8245204C;
L_82452060:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(float *)(((char *)(r11) + (100))) = (float)(f28);
    goto L_82452C44;
L_8245206C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_82452084;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82452088;
L_82452084:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_82452088:
    if (((r11) != (0))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    if (((r11) == (0))) goto L_82452C44;
    r3 = r31;
    fn_82436460(r3);
    goto L_82451D78;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r24 = 0;
    r29 = 1;
    f28 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r30) == (0))) goto L_824521D8;
    r11 = (unsigned int)&lbl_8218E190;
    r3 = r30;
    r27 = (unsigned int)&lbl_8218E190;
    f30 = (double)(*(const float *)(((char *)(r27) + (16704))));
    f1 = fn_824E17D8(r3);
    f3 = f30;
    f31 = (double)(*(const float *)(((char *)(r27) + (23396))));
    f2 = f28;
    f4 = f31;
    f5 = f30;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r3 = r30;
    f29 = f1;
    r3 = (unsigned int)fn_824CD030(r3);
    if (((r3) != (0))) goto L_82452184;
    r11 = 224;
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (96);
    f3 = (double)(*(const float *)(((char *)(r25) + (264))));
    f5 = f30;
    f4 = f31;
    v10 = __vcfsx(v0, 0x1);
    f2 = f28;
    v0 = *(const __vector4 *)(((const char *)(r25) + (224)));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f1 = (double)(*(const float *)((stack + (96))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f29 = f1;
L_82452184:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    *(float *)(((char *)(r11) + (8))) = (float)(f29);
    f1 = fn_824E17D8(r3);
    r11 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = r29;
    if (((f1) > (f0))) goto L_824521B8;
    r11 = r24;
L_824521B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r11) == (0))) goto L_824521D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = r10 | 0x100u;
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r10);
L_824521D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (44))));
    if (((r11) == (0))) goto L_824521F0;
    r4 = 14;
    goto L_82452C3C;
L_824521F0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_82452208;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_8245220C;
L_82452208:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_8245220C:
    if (((r11) == (0))) goto L_82452358;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r25;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82452244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    if (((f0) <= (f28))) goto L_82452254;
L_82452244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    f0 = (double)(float)(f0 + f27);
    *(float *)(((char *)(r11) + (64))) = (float)(f0);
L_82452254:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    f13 = (double)(*(const float *)(((char *)(r11) + (72))));
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((f0) <= (f13))) goto L_82452328;
    if (((r3) != (0))) goto L_8245227C;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_8245227C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82452320;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824522D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)&lbl_821B9BC8;
    r30 = r3;
    r10 = (unsigned int)&lbl_821B9BC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r11 = r11 + (-4);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r24);
    r11 = ((r11 >> 5) & 0x00000001u);
    r11 = r11 ^ 0x1u;
    r11 = r11 + (2);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    goto L_824522D8;
L_824522D4:
    r30 = r24;
L_824522D8:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (124))));
    if (((r30) == (r3))) goto L_82452308;
    if (((r3) == (0))) goto L_82452304;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82452304:
    *(unsigned int *)(((char *)(r29) + (124))) = (unsigned int)(r30);
L_82452308:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (124))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r3 = (unsigned int)fn_823B65F8(r3, r4, r5);
L_82452320:
    r4 = 12;
    goto L_82452C3C;
L_82452328:
    if (((r3) != (0))) goto L_82452334;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82452334:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_824523B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (400))));
    if (((f0) <= (f13))) goto L_824523B0;
    goto L_82451D44;
L_82452358:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    if (((r10) == (0))) goto L_8245238C;
    r11 = (r10 & 0xFFFFFFFFu);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) != (1))) goto L_82452384;
    r4 = 12;
    goto L_82452C40;
L_82452384:
    r4 = 14;
    goto L_82452C40;
L_8245238C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    if (((r11) == (0))) goto L_824523B0;
    r3 = r31;
    fn_82436460(r3);
    r4 = 20;
    r3 = r31;
    r3 = (unsigned int)fn_82437EC8(r3, r4, r5);
L_824523B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (56))));
    if (((r10) != (0))) goto L_82452C44;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (416))));
    f0 = (double)(*(const float *)(((char *)(r11) + (52))));
    f13 = (double)(*(const float *)((r10)));
    if (((f13) <= (f0))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r3 = (unsigned int)fn_82437130(r3, r4, r5);
    r4 = r3;
    r3 = r30;
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned char *)(((char *)(r11) + (56))) = (unsigned char)(r29);
    goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    if (((f0) <= (f13))) goto L_82452C44;
L_82452434:
    r4 = 10;
    goto L_82452C3C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_8245246C;
    r3 = (unsigned int)fn_8288B760(r3);
    r30 = (r3 & 0xFFu);
    goto L_82452470;
L_8245246C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_82452470:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r24 = 0;
    r3 = r31;
    r28 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = 1;
    r27 = 80;
    if (((r3) != (0))) goto L_82452650;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (48))));
    if (((r10) != (0))) goto L_8245265C;
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (44))));
    if (((f0) <= (f13))) goto L_8245265C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r3 = r31;
    v1 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r3 = (unsigned int)fn_82454080(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8245265C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 1;
    r4 = r31;
    r3 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const int *)((r3)));
    r11 = (unsigned int)&lbl_8218E190;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = (double)(__int64)(f0);
    r11 = (unsigned int)&lbl_8218E190;
    f12 = ((double)(float)(f0));
    f0 = (double)(*(const float *)(((char *)(r11) + (22880))));
    f13 = (double)(*(const float *)(((char *)(r11) + (13288))));
    f0 = (double)(float)(f12 * f0);
    if (((f0) <= (f13))) goto L_82452580;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (276))));
    if (((r9) != (4))) goto L_82452540;
L_82452530:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82452628;
L_82452540:
    f13 = (double)(*(const float *)(((char *)(r11) + (13296))));
    if (((f0) > (f13))) goto L_82452530;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    if (((f0) <= (f13))) goto L_82452574;
    goto L_82452630;
L_82452574:
    goto L_82452630;
L_82452580:
    f13 = (double)(*(const float *)(((char *)(r11) + (17148))));
    if (((f0) <= (f13))) goto L_82452598;
    goto L_82452620;
L_82452598:
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r10) + (2260))));
    if (((f0) <= (f13))) goto L_824525B8;
    goto L_82452620;
L_824525B8:
    f13 = (double)(*(const float *)(((char *)(r11) + (17144))));
    if (((f0) <= (f13))) goto L_824525D0;
    goto L_82452620;
L_824525D0:
    f13 = (double)(*(const float *)(((char *)(r11) + (16800))));
    if (((f0) <= (f13))) goto L_824525E8;
    goto L_82452620;
L_824525E8:
    f13 = (double)(*(const float *)(((char *)(r11) + (28))));
    if (((f0) <= (f13))) goto L_82452600;
    goto L_82452620;
L_82452600:
    f13 = (double)(*(const float *)(((char *)(r11) + (16708))));
    if (((f0) <= (f13))) goto L_82452618;
    goto L_82452620;
L_82452618:
L_82452620:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82452628:
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r3 = r31;
L_82452630:
    r3 = (unsigned int)fn_82437130(r3, r4, r5);
    r4 = r3;
    r5 = 0;
    r3 = r23;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned char *)(((char *)(r11) + (48))) = (unsigned char)(r29);
    goto L_8245265C;
L_82452650:
    if (((r30) == (0))) goto L_8245265C;
    r28 = r29;
L_8245265C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = 100;
    r9 = (unsigned int)((int)r11 / (int)r10);
    r4 = (unsigned int)((int)r11 / (int)r10);
    r10 = (unsigned int)((int)r9 * (100));
    r5 = r11 - r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_82291E90(r3, r4, r5);
    if (((r30) == (0))) goto L_82452900;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (44))));
    if (((r11) == (0))) goto L_824526C0;
    if (((r28) == (0))) goto L_82452C44;
L_824526C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r10) != (0))) goto L_824526E0;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r29);
L_824526E0:
    if (((r28) == (0))) goto L_824526F0;
    r4 = 12;
    goto L_8245282C;
L_824526F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82452708;
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r27)));
    goto L_8245270C;
L_82452708:
    v1 = v77;
L_8245270C:
    r3 = r31;
    r3 = (unsigned int)fn_82454080(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82452728;
    r4 = 15;
    r29 = r24;
    goto L_8245282C;
L_82452728:
    r30 = (unsigned int)&lbl_8328D41C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8328D41C)));
    if (((int)(r10) > (int)(r11))) goto L_82452824;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = 19;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (96);
    r3 = (unsigned int)fn_824329A8(r3, r4, r5);
    r6 = 0;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_824365E0(r3);
    if (((r3) == (0))) goto L_824527C8;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82436568(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r7 = r3 + (48);
    r8 = 0;
    r6 = 1;
    r5 = 42;
    r4 = 40;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_82291C30(r3, r4, r5, r6, r7, r8);
    goto L_82452818;
L_824527C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r7 = r3 + (48);
    r8 = 0;
    r6 = 1;
    r5 = 0;
    r4 = 40;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_82291C30(r3, r4, r5, r6, r7, r8);
    r9 = 0;
    r8 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r6 = 2;
    r5 = r25 + (48);
    r3 = r31;
    r3 = (unsigned int)fn_82436648(r3, r4, r5);
L_82452818:
    r4 = 10;
    r29 = 3;
    goto L_8245282C;
L_82452824:
    r4 = 13;
    r29 = 2;
L_8245282C:
    r3 = r31;
    r3 = (unsigned int)fn_82437EC8(r3, r4, r5);
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82452848;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82452848:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82452C44;
    if (((int)(r29) >= (int)(4))) goto L_82452C44;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824528B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)&lbl_821B9BC8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r30 = r3;
    r10 = (unsigned int)&lbl_821B9BC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r11 = r11 + (-4);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r29);
    r11 = ((r11 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r9);
    r11 = r11 ^ 0x1u;
    r11 = r11 + (2);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    goto L_824528B4;
L_824528B0:
    r30 = r24;
L_824528B4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (124))));
    if (((r30) == (r3))) goto L_824528E4;
    if (((r3) == (0))) goto L_824528E0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_824528E0:
    *(unsigned int *)(((char *)(r29) + (124))) = (unsigned int)(r30);
L_824528E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (124))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r3 = (unsigned int)fn_823B65F8(r3, r4, r5);
    goto L_82452C44;
L_82452900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    if (((r10) == (0))) goto L_82452C44;
    r11 = (r10 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) < (1))) goto L_82452A1C;
    if (((r11) == (1))) goto L_82452320;
    if (((r11) < (3))) goto L_82452A14;
    if (((r11) != (3))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r4 = 19;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (96);
    r3 = (unsigned int)fn_824329A8(r3, r4, r5);
    r6 = 0;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (8);
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
    r3 = r31;
    r3 = (unsigned int)fn_824365E0(r3);
    if (((r3) == (0))) goto L_824529BC;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82436568(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r7 = r3 + (48);
    r8 = 0;
    r6 = 1;
    r5 = 42;
    r4 = 40;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_82291C30(r3, r4, r5, r6, r7, r8);
    goto L_82452434;
L_824529BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r7 = r3 + (48);
    r8 = 0;
    r6 = 1;
    r5 = 0;
    r4 = 40;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    fn_82291C30(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)&lbl_8328D41C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r9 = 0;
    r8 = 0;
    r6 = 2;
    r5 = r25 + (48);
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((&lbl_8328D41C)));
    r3 = (unsigned int)fn_82436648(r3, r4, r5);
    goto L_82452434;
L_82452A14:
    r4 = 13;
    goto L_82452C3C;
L_82452A1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r4 = 15;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r10);
    goto L_82452C3C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_832975B0;
    r29 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_82452A6C;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_82452A6C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82452ACC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r30) == (0))) goto L_82452ACC;
    r3 = r30;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82452ACC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (1416);
    r3 = (unsigned int)fn_8289AB78(r3);
    r11 = (r3 & 0xFFu);
    r11 = (unsigned int)(0 - (int)r11);
    r29 = (r11 & r29);
L_82452ACC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = r11 + (476);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (484))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82452B08;
    if (((r11) != (3))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) <= (f13))) goto L_82452C44;
L_82452B08:
    if (((r29) == (0))) goto L_82452C44;
    goto L_82452434;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_82452B40;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_82452B40:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r29 = ((r11 >> 5) & 0x00000001u);
    if (((r29) != (0))) goto L_82452C08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82452BF4;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82452BF4;
    r3 = r30;
    r3 = (unsigned int)fn_823B6A20(r3);
    if (((r3) == (0))) goto L_82452B90;
    r3 = r30;
    fn_823B6E70(r3);
L_82452B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    if (((r11) != (0))) goto L_82452BF4;
    r3 = r30;
    r3 = (unsigned int)fn_823B6A78(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_82452BF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82452BE4;
    r3 = r11 + (-104);
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82452BE4;
    r3 = r30;
    r3 = (unsigned int)fn_823B6A78(r3, r4, r5);
    if (((r3) == (0))) goto L_82452BE4;
    r3 = r30;
    r3 = (unsigned int)fn_823B7080(r3, r4, r5);
L_82452BE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r10);
    goto L_82452BF8;
L_82452BF4:
    r29 = 1;
L_82452BF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r11) + (216))) = (unsigned int)(r10);
L_82452C08:
    r11 = (unsigned int)&lbl_821916FC;
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    if (((f13) <= (f0))) goto L_82452C44;
    if (((r29) == (0))) goto L_82452C44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_8229F618(r3);
    r4 = 16;
L_82452C3C:
    r3 = r31;
L_82452C40:
    r3 = (unsigned int)fn_82437EC8(r3, r4, r5);
L_82452C44:
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return v1;
}
