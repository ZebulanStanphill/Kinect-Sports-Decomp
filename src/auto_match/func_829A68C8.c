#include "xdk/vectorintrinsics.h"

extern int fn_8294B7A8();
extern int fn_8294B970();
extern int fn_8294BDC8();
extern int fn_8294C648();
extern int fn_8294D3A8();
extern int fn_8294D7B0();
extern int fn_8294DE58();
extern int fn_8294DF88();
extern int fn_8294E128();
extern int fn_8294E2C8();
extern int fn_8294E558();
extern int fn_8294F070();
extern int fn_8294FA78();
extern int fn_8294FC18();
extern int fn_8294FDB8();
extern int fn_82950048();
extern int fn_829501E8();
extern int fn_82950C78();
extern int fn_82951540();
extern int fn_82957130();
extern int fn_82957790();
extern void fn_829597C8();
extern int fn_82969030();
extern int fn_8296E438();
extern int fn_8296EB38();
extern int fn_82971580();

void fn_829A68C8(unsigned int r3)
{
    unsigned int r4, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r21 = 0x11400000u;
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6964;
    r29 = 0;
L_829A68F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = 0x10400000u;
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) == (r9))) goto L_829A6928;
    if (((r10) != (r21))) goto L_829A6950;
    r3 = r31;
    r3 = (unsigned int)fn_8294E558(r3);
    goto L_829A6948;
L_829A6928:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r10 = ((r10) & 0x00020000u);
    if (((r10) == (0))) goto L_829A6944;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = 113;
    r10 = (r10 & 0x000FFFFFu) | ((((r9 << 24) | (r9 >> 8))) & 0xFFF00000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_829A6944:
    r3 = 0;
L_829A6948:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A68F0;
L_829A6964:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r19 = 0x10500000u;
    r20 = 0x70300000u;
    r11 = ((r11) & 0x00000004u);
    r24 = 0x74600000u;
    r23 = 0x74700000u;
    r25 = 0x74400000u;
    r22 = 0x74500000u;
    if (((r11) != (0))) goto L_829A6C9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    r28 = 0x20500000u;
    if (((r11) <= (0))) goto L_829A6A94;
    r29 = 0;
L_829A69A0:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r10 = 0x10100000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r10))) goto L_829A6A6C;
    if (((r11) == (r19))) goto L_829A6A4C;
    r10 = 0x10F00000u;
    if (((r11) == (r10))) goto L_829A6A40;
    if (((r11) == (r21))) goto L_829A6A34;
    r10 = 0x20100000u;
    if (((r11) == (r10))) goto L_829A6A1C;
    r10 = 0x20400000u;
    if (((r11) == (r10))) goto L_829A6A0C;
    if (((r11) != (r28))) goto L_829A6A80;
    r3 = r31;
    r3 = (unsigned int)fn_82950048(r3);
    goto L_829A6A78;
L_829A6A0C:
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82957130(r3, r4);
    goto L_829A6A78;
L_829A6A1C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6A64;
    r3 = r31;
    r3 = (unsigned int)fn_82950C78(r3);
    goto L_829A6A78;
L_829A6A34:
    r3 = r31;
    r3 = (unsigned int)fn_8294E558(r3, r4);
    goto L_829A6A78;
L_829A6A40:
    r3 = r31;
    r3 = (unsigned int)fn_8294D7B0(r3, r4);
    goto L_829A6A78;
L_829A6A4C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6A64;
    r3 = r31;
    r3 = (unsigned int)fn_8294C648(r3, r4);
    goto L_829A6A78;
L_829A6A64:
    r3 = 1;
    goto L_829A6A78;
L_829A6A6C:
    r4 = 1;
    r3 = r31;
    fn_829597C8(r3, r4);
L_829A6A78:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A69A0;
L_829A6A94:
    r3 = r31;
    r3 = (unsigned int)fn_8296E438(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    r26 = 0x73500000u;
    r27 = 0x73600000u;
    if (((r11) <= (0))) goto L_829A6B9C;
    r29 = 0;
L_829A6AC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r28))) goto L_829A6B64;
    if (((r11) == (r20))) goto L_829A6B48;
    if (((r11) == (r26))) goto L_829A6B2C;
    if (((r11) == (r27))) goto L_829A6B2C;
    if (((r11) == (r24))) goto L_829A6B10;
    if (((r11) != (r23))) goto L_829A6B88;
L_829A6B10:
    r3 = r31;
    r3 = (unsigned int)fn_8294FA78(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8294FC18(r3, r4);
    goto L_829A6B80;
L_829A6B2C:
    r3 = r31;
    r3 = (unsigned int)fn_8294DF88(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8294E128(r3, r4);
    goto L_829A6B80;
L_829A6B48:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6B7C;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82951540(r3, r4);
    goto L_829A6B80;
L_829A6B64:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6B7C;
    r3 = r31;
    r3 = (unsigned int)fn_829501E8(r3, r4);
    goto L_829A6B80;
L_829A6B7C:
    r3 = 1;
L_829A6B80:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6B88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6AC8;
L_829A6B9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    r28 = 0x73700000u;
    if (((r11) <= (0))) goto L_829A6C44;
    r29 = 0;
L_829A6BB4:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) > (r25))) goto L_829A6C08;
    if (((r11) == (r25))) goto L_829A6C20;
    if (((r11) == (r26))) goto L_829A6BFC;
    if (((r11) == (r27))) goto L_829A6BFC;
    if (((r11) == (r28))) goto L_829A6BFC;
    r10 = 0x73800000u;
    if (((r11) != (r10))) goto L_829A6C30;
L_829A6BFC:
    r3 = r31;
    r3 = (unsigned int)fn_8294E2C8(r3, r4);
    goto L_829A6C28;
L_829A6C08:
    if (((r11) == (r22))) goto L_829A6C20;
    if (((r11) == (r24))) goto L_829A6C20;
    if (((r11) != (r23))) goto L_829A6C30;
L_829A6C20:
    r3 = r31;
    r3 = (unsigned int)fn_8294FDB8(r3, r4);
L_829A6C28:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6C30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6BB4;
L_829A6C44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6C9C;
    r29 = 0;
L_829A6C58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r28))) goto L_829A6C88;
    r3 = r31;
    r3 = (unsigned int)fn_8294DE58(r3);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6C88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6C58;
L_829A6C9C:
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6D14;
    r29 = 0;
L_829A6CB8:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r24))) goto L_829A6CE0;
    if (((r11) != (r23))) goto L_829A6D00;
L_829A6CE0:
    r3 = r31;
    r3 = (unsigned int)fn_8294FA78(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8294FC18(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6D00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6CB8;
L_829A6D14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6D7C;
    r29 = 0;
L_829A6D28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r25))) goto L_829A6D60;
    if (((r11) == (r22))) goto L_829A6D60;
    if (((r11) == (r24))) goto L_829A6D60;
    if (((r11) != (r23))) goto L_829A6D68;
L_829A6D60:
    r3 = r31;
    r3 = (unsigned int)fn_8294FDB8(r3, r4);
L_829A6D68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6D28;
L_829A6D7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6DD8;
    r29 = 0;
L_829A6D90:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = 0x20900000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) != (r11))) goto L_829A6DC4;
    r3 = r31;
    r3 = (unsigned int)fn_8294F070(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6DC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6D90;
L_829A6DD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6E30;
    r29 = 0;
L_829A6DEC:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r21))) goto L_829A6E1C;
    r3 = r31;
    r3 = (unsigned int)fn_8294B970(r3);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6E1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6DEC;
L_829A6E30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6EA0;
    r29 = 0;
L_829A6E44:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r20))) goto L_829A6E8C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6E80;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82951540(r3, r4);
    goto L_829A6E84;
L_829A6E80:
    r3 = 1;
L_829A6E84:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6E8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6E44;
L_829A6EA0:
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6F58;
    r29 = 0;
L_829A6EBC:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r10 = 0x10300000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r10))) goto L_829A6F34;
    if (((r11) == (r19))) goto L_829A6F34;
    r10 = 0x10600000u;
    if (((r11) == (r10))) goto L_829A6F34;
    r10 = 0x10700000u;
    if (((r11) == (r10))) goto L_829A6F34;
    r10 = 0x50000000u;
    if (((r11) == (r10))) goto L_829A6F34;
    if (((r11) != (r20))) goto L_829A6F44;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (202))));
    if (((r11) < (512))) goto L_829A6F2C;
    r3 = r31;
    r3 = (unsigned int)fn_82957790(r3, r4);
    goto L_829A6F3C;
L_829A6F2C:
    r3 = 1;
    goto L_829A6F3C;
L_829A6F34:
    r3 = r31;
    r3 = (unsigned int)fn_8294D3A8(r3, r4);
L_829A6F3C:
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6F44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6EBC;
L_829A6F58:
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = 0;
    if (((r11) <= (0))) goto L_829A6FBC;
    r29 = 0;
L_829A6F74:
    *(unsigned int *)(((char *)(r31) + (256))) = (unsigned int)(r30);
    r11 = 0x50300000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r29))));
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) != (r11))) goto L_829A6FA8;
    r3 = r31;
    r3 = (unsigned int)fn_8294BDC8(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
L_829A6FA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((r30) < (r11))) goto L_829A6F74;
L_829A6FBC:
    r3 = r31;
    r3 = (unsigned int)fn_8296E438(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8296EB38(r3);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_82969030(r3);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_82971580(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_829A7008;
    r3 = r31;
    r3 = (unsigned int)fn_8294B7A8(r3, r4);
    r3 = 0;
L_829A7008:
    return;
}
