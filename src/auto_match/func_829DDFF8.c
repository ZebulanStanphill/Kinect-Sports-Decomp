#include "xdk/vectorintrinsics.h"

void fn_829DDFF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;

    r8 = (r5 & 0xFFu);
    r7 = (r6 & 0xFFu);
    r11 = r4;
    r4 = (r4 & 0xFFu);
    r10 = r5;
    if (((r8) > (r7))) goto L_829DE018;
    r10 = r6;
L_829DE018:
    r10 = (r10 & 0xFFu);
    if (((r4) <= (r10))) goto L_829DE02C;
    r10 = r11;
    goto L_829DE03C;
L_829DE02C:
    r10 = r5;
    if (((r8) > (r7))) goto L_829DE03C;
    r10 = r6;
L_829DE03C:
    r10 = (r10 & 0xFFu);
    r9 = r5;
    if (((r8) < (r7))) goto L_829DE050;
    r9 = r6;
L_829DE050:
    r9 = (r9 & 0xFFu);
    if (((r4) < (r9))) goto L_829DE06C;
    r11 = r5;
    if (((r8) < (r7))) goto L_829DE06C;
    r11 = r6;
L_829DE06C:
    r11 = (r11 & 0xFFu);
    r9 = (unsigned int)((int)r10 * (5));
    r11 = r10 - r11;
    r6 = r10 + (1);
    r5 = (unsigned int)((int)r11 * (5));
    r9 = (unsigned int)((int)r9 >> 8);
    r6 = (unsigned int)((int)r5 / (int)r6);
    if (((r11) == (0))) goto L_829DE144;
    if (((r4) != (r10))) goto L_829DE0B0;
    r10 = r8 - r7;
    r10 = (unsigned int)((int)r10 * (60));
    r11 = (unsigned int)((int)r10 / (int)r11);
    r11 = r11 + (45);
    if (((int)(r11) >= (int)(0))) goto L_829DE0DC;
    r11 = r11 + (360);
    goto L_829DE0DC;
L_829DE0B0:
    if (((r8) != (r10))) goto L_829DE0CC;
    r10 = r7 - r4;
    r10 = (unsigned int)((int)r10 * (60));
    r11 = (unsigned int)((int)r10 / (int)r11);
    r11 = r11 + (165);
    goto L_829DE0DC;
L_829DE0CC:
    r10 = r4 - r8;
    r10 = (unsigned int)((int)r10 * (60));
    r11 = (unsigned int)((int)r10 / (int)r11);
    r11 = r11 + (285);
L_829DE0DC:
    if (((int)(r11) > (int)(315))) goto L_829DE144;
    if (((int)(r11) < (int)(20))) goto L_829DE144;
    if (((int)(r11) >= (int)(50))) goto L_829DE0FC;
    r11 = 1;
    goto L_829DE148;
L_829DE0FC:
    if (((int)(r11) >= (int)(75))) goto L_829DE10C;
    r11 = 2;
    goto L_829DE148;
L_829DE10C:
    if (((int)(r11) >= (int)(155))) goto L_829DE11C;
    r11 = 3;
    goto L_829DE148;
L_829DE11C:
    if (((int)(r11) >= (int)(195))) goto L_829DE12C;
    r11 = 4;
    goto L_829DE148;
L_829DE12C:
    if (((int)(r11) >= (int)(275))) goto L_829DE13C;
    r11 = 5;
    goto L_829DE148;
L_829DE13C:
    r11 = 6;
    goto L_829DE148;
L_829DE144:
    r11 = 0;
L_829DE148:
    r10 = (unsigned int)((int)r11 * (5));
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (1400))));
    r10 = r10 + r6;
    r8 = r11 + (1);
    r11 = (unsigned int)((int)r10 * (5));
    *(unsigned __int64 *)(((char *)(r3) + (1400))) = (unsigned __int64)(r8);
    r11 = r11 + r9;
    r11 = (r11 << 3);
    r10 = r10 + (1);
    return;
}
