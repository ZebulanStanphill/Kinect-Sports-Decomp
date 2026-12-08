#include "xdk/vectorintrinsics.h"

extern void fn_82A2A370();
extern unsigned int lbl_8315D370[];
extern unsigned int lbl_8315D3D8[];

void fn_82A33778(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = r3;
    r10 = (~(r3 | r3));
    r3 = 0;
    r29 = (r11 & 0x1u);
    r28 = (r11 & 0x00000004u);
    if (((r4) == (0))) goto L_82A33938;
    if (((r6) == (0))) goto L_82A33938;
    if (((int)(r5) < (int)(-1))) goto L_82A33938;
    if (((int)(r7) < (int)(-1))) goto L_82A33938;
    if (((r5) == (0))) goto L_82A3391C;
    r11 = (unsigned int)&lbl_8315D3D8;
    r31 = (unsigned int)&lbl_8315D3D8;
L_82A337CC:
    if (((r7) == (0))) goto L_82A33914;
    r10 = (unsigned int)(*(const unsigned short *)((r4)));
    r11 = r10;
    if (((r11) != (0))) goto L_82A337EC;
    r9 = (unsigned int)(*(const unsigned short *)((r6)));
    if (((r9) == (0))) goto L_82A338F0;
L_82A337EC:
    if (((r11) == (0))) goto L_82A33904;
    r11 = (unsigned int)(*(const unsigned short *)((r6)));
    if (((r11) == (0))) goto L_82A3390C;
    r9 = ((r10 << 2) & 0x000003FCu);
    r27 = ((r11 << 2) & 0x000003FCu);
    r10 = (r10 & 0xFFu);
    r11 = (r11 & 0xFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r31))));
    if (((r30) == (0))) goto L_82A3387C;
    r27 = (r8 & 0x00010000u);
    if (((r27) == (0))) goto L_82A33860;
    r11 = (r9 & 0x00010000u);
    if (((r11) == (0))) goto L_82A3384C;
    if (((r8) >= (r9))) goto L_82A33840;
    r3 = 7;
    goto L_82A338D4;
L_82A33840:
    if (((r8) <= (r9))) goto L_82A338D4;
    r3 = 11;
    goto L_82A338D4;
L_82A3384C:
    if (((r3) != (0))) goto L_82A33858;
    r3 = 4;
L_82A33858:
    r3 = r3 | 0x1u;
    goto L_82A338DC;
L_82A33860:
    r27 = (r9 & 0x00010000u);
    if (((r27) == (0))) goto L_82A3387C;
    if (((r3) != (0))) goto L_82A33874;
    r3 = 8;
L_82A33874:
    r3 = r3 | 0x2u;
    goto L_82A33894;
L_82A3387C:
    if (((r28) == (0))) goto L_82A338A0;
    r27 = (r8 & 0x00020000u);
    if (((r27) != (0))) goto L_82A338DC;
    r27 = (r9 & 0x00020000u);
    if (((r27) == (0))) goto L_82A338A0;
L_82A33894:
    r6 = r6 + (2);
    r7 = r7 + (-1);
    goto L_82A338E4;
L_82A338A0:
    if (((r29) == (0))) goto L_82A338C8;
    r27 = (r8 & 0x00100000u);
    if (((r27) == (0))) goto L_82A338B8;
    r10 = r10 + (32);
    r8 = r10 | 0x80000u;
L_82A338B8:
    r10 = (r9 & 0x00100000u);
    if (((r10) == (0))) goto L_82A338C8;
    r11 = r11 + (32);
    r9 = r11 | 0x80000u;
L_82A338C8:
    if (((r8) < (r9))) goto L_82A33904;
    if (((r8) > (r9))) goto L_82A3390C;
L_82A338D4:
    r7 = r7 + (-1);
    r6 = r6 + (2);
L_82A338DC:
    r5 = r5 + (-1);
    r4 = r4 + (2);
L_82A338E4:
    if (((r5) != (0))) goto L_82A337CC;
    goto L_82A3391C;
L_82A338F0:
    r11 = (unsigned int)&lbl_8315D370;
    r10 = (r3 << 2);
    r11 = (unsigned int)&lbl_8315D370;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    goto L_82A33944;
L_82A33904:
    r3 = 1;
    goto L_82A33944;
L_82A3390C:
    r3 = 3;
    goto L_82A33944;
L_82A33914:
    if (((r5) != (0))) goto L_82A33924;
L_82A3391C:
    if (((r7) == (0))) goto L_82A338F0;
L_82A33924:
    r11 = (unsigned int)(0 - (int)r5);
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (3);
    goto L_82A33944;
L_82A33938:
    r3 = 87;
    fn_82A2A370();
    r3 = 0;
L_82A33944:
    return;
}
