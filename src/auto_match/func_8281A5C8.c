#include "xdk/vectorintrinsics.h"

extern void fn_8281C448();
extern void fn_8281C4B0();

void fn_8281A5C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r24 = r4;
    r27 = r3;
    r4 = r3;
    r3 = r31 + (-652);
    fn_8281C448(r3);
    r3 = r31 + (-640);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (124))));
    fn_8281C448(r3);
    r3 = r31 + (-620);
    r4 = (unsigned int)(*(const short *)(((char *)(r27) + (128))));
    fn_8281C448(r3);
    r3 = r31 + (-600);
    r4 = (unsigned int)(*(const short *)(((char *)(r27) + (130))));
    fn_8281C448(r3);
    r3 = r31 + (-580);
    r4 = (unsigned int)(*(const short *)(((char *)(r27) + (132))));
    fn_8281C448(r3);
    r3 = r31 + (-560);
    r4 = (unsigned int)(*(const short *)(((char *)(r27) + (264))));
    fn_8281C448(r3);
    r11 = (r24 & 0x00000200u);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (124))));
    if (((r11) == (0))) goto L_8281A640;
    r25 = (unsigned int)(*(const short *)(((char *)(r27) + (128))));
    goto L_8281A648;
L_8281A640:
    r11 = (unsigned int)(*(const short *)(((char *)(r27) + (130))));
    r25 = r11 + (1);
L_8281A648:
    r26 = 0;
    if (((int)(r25) <= (int)(0))) goto L_8281A998;
    r23 = (r24 & 0x00000080u);
    r30 = r22 + (56);
L_8281A65C:
    if (((r23) == (0))) goto L_8281A670;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (-2))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8281A988;
L_8281A670:
    r11 = (r24 & 0x00000100u);
    if (((r11) == (0))) goto L_8281A684;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (-2))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_8281A988;
L_8281A684:
    r3 = r31 + (-540);
    r4 = r26;
    fn_8281C448(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-20))));
    r3 = r31 + (-528);
    r29 = r30 + (-20);
    r5 = r11 + r4;
    fn_8281C448(r3);
    r3 = r31 + (-508);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    fn_8281C448(r3);
    r3 = r31 + (-492);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-20))));
    fn_8281C448(r3);
    r3 = r31 + (-480);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (-2))));
    fn_8281C448(r3);
    r3 = r31 + (-464);
    r4 = (unsigned int)(*(const short *)(((char *)(r30) + (-12))));
    fn_8281C448(r3);
    r3 = r31 + (-448);
    r4 = (unsigned int)(*(const short *)(((char *)(r30) + (-10))));
    fn_8281C448(r3);
    r3 = r31 + (-432);
    r4 = (unsigned int)(*(const short *)(((char *)(r30) + (-8))));
    fn_8281C448(r3);
    r3 = r31 + (-416);
    r4 = (unsigned int)(*(const short *)(((char *)(r30) + (-6))));
    fn_8281C448(r3);
    r3 = r31 + (-400);
    r4 = (unsigned int)(*(const short *)(((char *)(r30) + (-4))));
    fn_8281C448(r3);
    r3 = r31 + (-388);
    fn_8281C448(r3);
    r11 = (r24 & 0x00000400u);
    if (((r11) == (0))) goto L_8281A988;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (18))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8281A988;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31 + (-384);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    r5 = r11 + r4;
    fn_8281C448(r3);
    r3 = r31 + (-360);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    fn_8281C448(r3);
    r3 = r31 + (-348);
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_8281A7E4;
    r11 = (r11 & 0xFFFFFFFFu);
    r3 = r31 + (-344);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (19))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (18))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (17))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31 + (-312);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31 + (-296);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (0))) goto L_8281A7B8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31 + (-280);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    fn_8281C448(r3);
L_8281A7B8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r31 + (-268);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r3) == (0))) goto L_8281A7DC;
    fn_8281C448(r3);
L_8281A7DC:
    r3 = r31 + (-248);
    fn_8281C448(r3);
L_8281A7E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_8281A848;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31 + (-244);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    r28 = r11 - r10;
    r4 = r28;
    fn_8281C448(r3);
    if (((r28) == (0))) goto L_8281A840;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    if (((r11) <= (0))) goto L_8281A840;
    r29 = 0;
L_8281A820:
    r3 = r31 + (-224);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r28))));
    fn_8281C448(r3);
    r11 = r29 + (1);
    r29 = (r11 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    if (((r29) < (r11))) goto L_8281A820;
L_8281A840:
    r3 = r31 + (-216);
    fn_8281C448(r3);
L_8281A848:
    r3 = r31 + (-212);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    if (((r11) <= (31))) goto L_8281A8E4;
    r29 = 0;
L_8281A864:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31 + (-192);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r29))));
    fn_8281C448(r3);
    r11 = r29 + (1);
    r29 = (r11 & 0xFFFFu);
    if (((r29) < (32))) goto L_8281A864;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    if (((r11) <= (63))) goto L_8281A914;
    r3 = r31 + (-184);
    fn_8281C448(r3);
    r3 = r31 + (-180);
    fn_8281C448(r3);
    r3 = r31 + (-156);
    fn_8281C448(r3);
    r3 = r31 + (-152);
    fn_8281C448(r3);
    r29 = 0;
L_8281A8B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31 + (-128);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    r11 = r11 + r10;
    r11 = r11 + r29;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-32))));
    fn_8281C448(r3);
    r11 = r29 + (1);
    r29 = (r11 & 0xFFFFu);
    if (((r29) < (32))) goto L_8281A8B4;
    goto L_8281A914;
L_8281A8E4:
    if (((int)(r11) <= (int)(0))) goto L_8281A914;
    r29 = 0;
L_8281A8F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31 + (-120);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r29))));
    fn_8281C448(r3);
    r11 = r29 + (1);
    r29 = (r11 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    if (((int)(r29) < (int)(r11))) goto L_8281A8F0;
L_8281A914:
    r3 = r31 + (-112);
    fn_8281C448(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_8281A980;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-16))));
    r3 = r31 + (-108);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = r11 + r10;
    r4 = r28;
    fn_8281C448(r3);
    if (((r28) == (0))) goto L_8281A978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    if (((r11) <= (0))) goto L_8281A978;
    r29 = 0;
L_8281A958:
    r3 = r31 + (-88);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r28))));
    fn_8281C448(r3);
    r11 = r29 + (1);
    r29 = (r11 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    if (((r29) < (r11))) goto L_8281A958;
L_8281A978:
    r3 = r31 + (-80);
    fn_8281C448(r3);
L_8281A980:
    r3 = r31 + (-76);
    fn_8281C448(r3);
L_8281A988:
    r26 = r26 + (1);
    r30 = r30 + (64);
    if (((int)(r26) < (int)(r25))) goto L_8281A65C;
L_8281A998:
    r11 = (r24 & 0x1u);
    if (((r11) == (0))) goto L_8281AA20;
    r3 = r31 + (-72);
    fn_8281C4B0();
    r3 = r31 + (-56);
    fn_8281C4B0();
    r30 = (unsigned int)(*(const short *)(((char *)(r27) + (264))));
    goto L_8281A9D0;
L_8281A9B8:
    r3 = r31 + (-52);
    r4 = r30;
    fn_8281C4B0();
    r11 = (r30 << 6);
    r11 = r11 + r22;
    r30 = (unsigned int)(*(const short *)(((char *)(r11) + (48))));
L_8281A9D0:
    if (((r30) != (-1))) goto L_8281A9B8;
    r3 = r31 + (-48);
    fn_8281C4B0();
    r3 = r31 + (-44);
    fn_8281C4B0();
    r3 = r31 + (-32);
    fn_8281C4B0();
    r30 = (unsigned int)(*(const short *)(((char *)(r27) + (132))));
    goto L_8281AA10;
L_8281A9F8:
    r3 = r31 + (-28);
    r4 = r30;
    fn_8281C4B0();
    r11 = (r30 << 6);
    r11 = r11 + r22;
    r30 = (unsigned int)(*(const short *)(((char *)(r11) + (48))));
L_8281AA10:
    if (((r30) != (-1))) goto L_8281A9F8;
    r3 = r31 + (-24);
    fn_8281C4B0();
L_8281AA20:
    r11 = (r24 & 0x00000800u);
    if (((r11) == (0))) goto L_8281AA80;
    r3 = r31 + (-20);
    fn_8281C4B0();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    r30 = 0;
    if (((int)(r11) <= (int)(0))) goto L_8281AA78;
L_8281AA40:
    r11 = (unsigned int)((int)r30 >> 5);
    r11 = (r11 << 5);
    r11 = r30 - r11;
    if (((r11) != (0))) goto L_8281AA5C;
    r3 = r31 + (-12);
    fn_8281C4B0();
L_8281AA5C:
    r3 = r31 + (-8);
    r4 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r27))));
    fn_8281C4B0();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    r30 = r30 + (1);
    if (((int)(r30) < (int)(r11))) goto L_8281AA40;
L_8281AA78:
    r3 = r31;
    fn_8281C4B0();
L_8281AA80:
    return;
}
